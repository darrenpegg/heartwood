// Compares the characters tests/fonts.lisp wrote with the same outlines read and filled by macOS: fonts.swift FONT-FOLDER FILE
import CoreGraphics; import CoreText; import Foundation
let folder = CommandLine.arguments[1]; var fonts: [String: CGFont] = [:], given: [String: CTFontDescriptor] = [:]
var count = 0, worst = 0, off = 0, total = 0, sum = 0, wide = 0.0, wrong = 0
for line in try! String(contentsOfFile: CommandLine.arguments[2], encoding: .utf8).split(separator: "\n") {
  let p = line.split(separator: " "); let name = String(p[0]), size = Int(p[1])!, code = Int(p[2])!, left = Int(p[3])!, top = Int(p[4])!, w = Int(p[5])!, h = Int(p[6])!, advance = Double(p[7])!
  let font: CTFont
  if name.hasPrefix("/") { // a font of a page's: its file, then @axis=number,...
    if given[name] == nil { let q = name.split(separator: "@"); let d = CTFontManagerCreateFontDescriptorFromData(try! Data(contentsOf: URL(fileURLWithPath: String(q[0]))) as CFData)!; var axes: [NSNumber: NSNumber] = [:]
      if q.count > 1 { for a in q[1].split(separator: ",") { let x = a.split(separator: "="); axes[NSNumber(value: x[0].utf8.reduce(0) { $0 * 256 + Int($1) })] = NSNumber(value: Double(x[1])!) } }
      given[name] = axes.isEmpty ? d : CTFontDescriptorCreateCopyWithAttributes(d, [kCTFontVariationAttribute: axes] as CFDictionary) }
    font = CTFontCreateWithFontDescriptor(given[name]!, CGFloat(size), nil)
  } else {
    if fonts[name] == nil { fonts[name] = CGFont((CGDataProvider(filename: folder + "/" + name + ".ttf") ?? CGDataProvider(filename: folder + "/" + name + ".otf"))!)! }
    font = CTFontCreateWithGraphicsFont(fonts[name]!, CGFloat(size), nil, nil) }
  var ch = [UniChar(code)], g = [CGGlyph(0)]; CTFontGetGlyphsForCharacters(font, &ch, &g, 1)
  var a = CGSize(); CTFontGetAdvancesForGlyphs(font, .horizontal, &g, &a, 1); wide = max(wide, abs(Double(a.width) - advance)); count += 1
  let path = CTFontCreatePathForGlyph(font, g[0], nil)
  if w == 0 { if path != nil && !path!.isEmpty { print("WRONG \(name) \(code): nothing here"); wrong += 1 }; continue }
  let W = w + 4, H = h + 4; var bytes = [UInt8](repeating: 0, count: W * H)
  let c = CGContext(data: &bytes, width: W, height: H, bitsPerComponent: 8, bytesPerRow: W, space: CGColorSpaceCreateDeviceGray(), bitmapInfo: 0)!
  c.setFillColor(gray: 1, alpha: 1); c.translateBy(x: CGFloat(2 - left), y: CGFloat(H - 2 + top)); if let path { c.addPath(path); c.fillPath() }; c.flush()
  var most = 0
  for y in 0..<H { for x in 0..<W { let theirs = Int(c.data!.load(fromByteOffset: y * W + x, as: UInt8.self)); let i = x - 2, j = y - 2; let ours = (i >= 0 && j >= 0 && i < w && j < h) ? Int(p[8 + j * w + i])! : 0; let d = abs(ours - theirs); most = max(most, d); sum += d; total += 1; if d > 16 { off += 1 } } }
  worst = max(worst, most); if most > 80 { wrong += 1; if wrong < 12 { print("off \(name) \(size) \(code): by \(most)") } }
}
print("fonts: \(count) characters, \(total) pixels, on average \(Double(sum) / Double(total)) of 255 apart, at most \(worst), \(off) by more than 16; advances at most \(wide) of a pixel apart; \(wrong) wrong")

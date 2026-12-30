;;; made by tools/shaders.sh from scene.glisp
("scene"
("edge-vertex" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _22
{
    float4 _m0[10];
};

struct _85
{
    float _m0[1];
};

struct main0_out
{
    float m_320 [[user(locn0)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _22& _24 [[buffer(0)]], const device _85& _87 [[buffer(1)]], uint gl_InstanceIndex [[instance_id]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _82 = int(gl_InstanceIndex) * 6;
    float4 _342 = ((_24._m0[0] * _87._m0[_82]) + (_24._m0[1] * _87._m0[_82 + 1])) + ((_24._m0[2] * _87._m0[_82 + 2]) + _24._m0[3]);
    float4 _364 = ((_24._m0[0] * _87._m0[_82 + 3]) + (_24._m0[1] * _87._m0[_82 + 4])) + ((_24._m0[2] * _87._m0[_82 + 5]) + _24._m0[3]);
    float _125 = _342.w;
    bool _127 = _125 < 9.9999999747524270787835121154785e-07;
    bool _134;
    if (_127)
    {
        _134 = _364.w > 9.9999999747524270787835121154785e-07;
    }
    else
    {
        _134 = _127;
    }
    float4 _405;
    if (_134)
    {
        _405 = mix(_342, _364, float4((9.9999999747524270787835121154785e-07 - _125) / (_364.w - _125)));
    }
    else
    {
        _405 = _342;
    }
    float _157 = _364.w;
    bool _159 = _157 < 9.9999999747524270787835121154785e-07;
    bool _166;
    if (_159)
    {
        _166 = _125 > 9.9999999747524270787835121154785e-07;
    }
    else
    {
        _166 = _159;
    }
    float4 _406;
    if (_166)
    {
        _406 = mix(_364, _342, float4((9.9999999747524270787835121154785e-07 - _157) / (_125 - _157)));
    }
    else
    {
        _406 = _364;
    }
    float2 _218 = _24._m0[8].xy * ((_406.xy / float2(fast::max(9.9999999747524270787835121154785e-07, _406.w))) - (_405.xy / float2(fast::max(9.9999999747524270787835121154785e-07, _405.w))));
    float2 _407;
    if (length(_218) < 9.9999997473787516355514526367188e-05)
    {
        _407 = float2(1.0, 0.0);
    }
    else
    {
        _407 = fast::normalize(_218);
    }
    bool _237 = int(gl_VertexIndex) == 1;
    bool _249;
    if (!_237)
    {
        bool _242 = int(gl_VertexIndex) == 2;
        bool _248;
        if (!_242)
        {
            _248 = int(gl_VertexIndex) == 4;
        }
        else
        {
            _248 = _242;
        }
        _249 = _248;
    }
    else
    {
        _249 = _237;
    }
    bool _252 = int(gl_VertexIndex) == 2;
    bool _264;
    if (!_252)
    {
        bool _257 = int(gl_VertexIndex) == 4;
        bool _263;
        if (!_257)
        {
            _263 = int(gl_VertexIndex) == 5;
        }
        else
        {
            _263 = _257;
        }
        _264 = _263;
    }
    else
    {
        _264 = _252;
    }
    float4 _276 = select(_405, _406, bool4(_249));
    float _305 = _276.w;
    out.gl_Position = float4(_276.xy + (((((_407 * (_249 ? 0.3499999940395355224609375 : (-0.3499999940395355224609375))) + (float2(-_407.y, _407.x) * (_264 ? 1.0 : (-1.0)))) * _24._m0[8].z) / _24._m0[8].xy) * _305), _276.z * (1.0 + _24._m0[8].w), _305);
    out.m_320 = 0.0;
    return out;
}

")
("plain-fragment" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _13
{
    float4 _m0[10];
};

struct main0_out
{
    float4 m_23 [[color(0)]];
};

fragment main0_out main0(constant _13& _15 [[buffer(0)]])
{
    main0_out out = {};
    out.m_23 = float4(_15._m0[7].xyz * _15._m0[7].w, _15._m0[7].w);
    return out;
}

")
("point-vertex" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _22
{
    float4 _m0[10];
};

struct _85
{
    float _m0[1];
};

struct main0_out
{
    float m_172 [[user(locn0)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _22& _24 [[buffer(0)]], const device _85& _87 [[buffer(1)]], uint gl_InstanceIndex [[instance_id]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _82 = int(gl_InstanceIndex) * 6;
    float4 _195 = ((_24._m0[0] * _87._m0[_82]) + (_24._m0[1] * _87._m0[_82 + 1])) + ((_24._m0[2] * _87._m0[_82 + 2]) + _24._m0[3]);
    bool _106 = int(gl_VertexIndex) == 1;
    bool _119;
    if (!_106)
    {
        bool _111 = int(gl_VertexIndex) == 2;
        bool _118;
        if (!_111)
        {
            _118 = int(gl_VertexIndex) == 4;
        }
        else
        {
            _118 = _111;
        }
        _119 = _118;
    }
    else
    {
        _119 = _106;
    }
    bool _124 = int(gl_VertexIndex) == 2;
    bool _137;
    if (!_124)
    {
        bool _129 = int(gl_VertexIndex) == 4;
        bool _136;
        if (!_129)
        {
            _136 = int(gl_VertexIndex) == 5;
        }
        else
        {
            _136 = _129;
        }
        _137 = _136;
    }
    else
    {
        _137 = _124;
    }
    float _157 = _195.w;
    out.gl_Position = float4(_195.xy + (((float2(_119 ? 1.0 : (-1.0), _137 ? 1.0 : (-1.0)) * _24._m0[8].z) / _24._m0[8].xy) * _157), _195.z * (1.0 + _24._m0[8].w), _157);
    out.m_172 = 0.0;
    return out;
}

")
("surface-fragment" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _13
{
    float4 _m0[10];
};

struct main0_out
{
    float4 m_190 [[color(0)]];
};

struct main0_in
{
    float3 m_54 [[user(locn0)]];
    float3 m_65 [[user(locn1)]];
};

fragment main0_out main0(main0_in in [[stage_in]], constant _13& _15 [[buffer(0)]])
{
    main0_out out = {};
    bool _34 = _15._m0[9].x > 1.5;
    float _218;
    if (_34)
    {
        _218 = _15._m0[9].x - 2.0;
    }
    else
    {
        _218 = _15._m0[9].x;
    }
    bool _49 = _218 > 0.5;
    float3 _56 = dfdx(in.m_54);
    float3 _58 = dfdy(in.m_54);
    bool _71;
    if (!_49)
    {
        _71 = dot(in.m_65, in.m_65) < 1.0000000133514319600180897396058e-10;
    }
    else
    {
        _71 = _49;
    }
    float3 _76 = select(in.m_65, cross(_56, _58), bool3(_71));
    float3 _219;
    if (_34)
    {
        _219 = float3(0.0, 0.0, 1.0);
    }
    else
    {
        _219 = fast::normalize(-in.m_54);
    }
    float3 _97 = _76 / float3(fast::max(1.0000000133514319600180897396058e-10, length(_76)));
    float3 _220;
    if (dot(_97, _219) < 0.0)
    {
        _220 = -_97;
    }
    else
    {
        _220 = _97;
    }
    float3 _221;
    if (_15._m0[9].w > 0.5)
    {
        _221 = _15._m0[7].xyz;
    }
    else
    {
        _221 = powr(fast::min(float3(1.0), (powr(_15._m0[7].xyz, float3(2.2000000476837158203125)) * ((0.1599999964237213134765625 + (0.119999997317790985107421875 * (0.5 + (0.5 * _220.y)))) + ((0.680000007152557373046875 * fast::max(0.0, dot(_220, float3(-0.412948310375213623046875, 0.596480906009674072265625, 0.688247203826904296875)))) + (0.1599999964237213134765625 * fast::max(0.0, dot(_220, float3(0.866448581218719482421875, 0.108306072652339935302734375, 0.4873773157596588134765625))))))) + float3(_15._m0[9].y * powr(fast::max(0.0, dot(_220, fast::normalize(float3(-0.412948310375213623046875, 0.596480906009674072265625, 0.688247203826904296875) + _219))), fast::max(1.0, _15._m0[9].z)))), float3(0.4544999897480010986328125));
    }
    out.m_190 = float4(_221 * _15._m0[7].w, _15._m0[7].w);
    return out;
}

")
("surface-vertex" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _19
{
    float _m0[1];
};

struct _66
{
    float4 _m0[10];
};

struct main0_out
{
    float3 m_96 [[user(locn0)]];
    float3 m_110 [[user(locn1)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _66& _68 [[buffer(0)]], const device _19& _21 [[buffer(1)]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _13 = int(gl_VertexIndex) * 6;
    int _29 = _13 + 1;
    int _34 = _13 + 2;
    float4 _38 = float4(_21._m0[_13], _21._m0[_29], _21._m0[_34], 1.0);
    float3 _57 = float3(_21._m0[_13 + 3], _21._m0[_13 + 4], _21._m0[_13 + 5]);
    out.gl_Position = ((_68._m0[0] * _21._m0[_13]) + (_68._m0[1] * _21._m0[_29])) + ((_68._m0[2] * _21._m0[_34]) + _68._m0[3]);
    out.m_96 = float3(dot(_68._m0[4], _38), dot(_68._m0[5], _38), dot(_68._m0[6], _38));
    out.m_110 = float3(dot(_68._m0[4].xyz, _57), dot(_68._m0[5].xyz, _57), dot(_68._m0[6].xyz, _57));
    return out;
}

")
("wire-vertex" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _30
{
    float4 _m0[10];
};

struct _66
{
    float _m0[1];
};

struct main0_out
{
    float m_395 [[user(locn0)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _30& _32 [[buffer(0)]], const device _66& _68 [[buffer(1)]], uint gl_InstanceIndex [[instance_id]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _128 = (int(gl_InstanceIndex) + int(_32._m0[5].x)) * 14;
    float4 _417 = ((_32._m0[0] * _68._m0[_128]) + (_32._m0[1] * _68._m0[_128 + 1])) + ((_32._m0[2] * _68._m0[_128 + 2]) + _32._m0[3]);
    float4 _439 = ((_32._m0[0] * _68._m0[_128 + 3]) + (_32._m0[1] * _68._m0[_128 + 4])) + ((_32._m0[2] * _68._m0[_128 + 5]) + _32._m0[3]);
    bool _168 = _32._m0[5].y < 0.5;
    bool _192;
    if (!_168)
    {
        float4 _458 = float4(_68._m0[_128 + 6], _68._m0[_128 + 7], _68._m0[_128 + 8], _68._m0[_128 + 9]);
        bool _462 = dot(_458, _458) > 0.0;
        bool _469;
        if (_462)
        {
            _469 = dot(_458, _32._m0[4]) >= 0.0;
        }
        else
        {
            _469 = _462;
        }
        bool _191;
        if (!_469)
        {
            float4 _488 = float4(_68._m0[_128 + 10], _68._m0[_128 + 11], _68._m0[_128 + 12], _68._m0[_128 + 13]);
            bool _492 = dot(_488, _488) > 0.0;
            bool _499;
            if (_492)
            {
                _499 = dot(_488, _32._m0[4]) >= 0.0;
            }
            else
            {
                _499 = _492;
            }
            _191 = _499;
        }
        else
        {
            _191 = _469;
        }
        _192 = _191;
    }
    else
    {
        _192 = _168;
    }
    float _195 = _417.w;
    bool _197 = _195 < 9.9999999747524270787835121154785e-07;
    bool _204;
    if (_197)
    {
        _204 = _439.w > 9.9999999747524270787835121154785e-07;
    }
    else
    {
        _204 = _197;
    }
    float4 _540;
    if (_204)
    {
        _540 = mix(_417, _439, float4((9.9999999747524270787835121154785e-07 - _195) / (_439.w - _195)));
    }
    else
    {
        _540 = _417;
    }
    float _227 = _439.w;
    bool _229 = _227 < 9.9999999747524270787835121154785e-07;
    bool _236;
    if (_229)
    {
        _236 = _195 > 9.9999999747524270787835121154785e-07;
    }
    else
    {
        _236 = _229;
    }
    float4 _541;
    if (_236)
    {
        _541 = mix(_439, _417, float4((9.9999999747524270787835121154785e-07 - _227) / (_195 - _227)));
    }
    else
    {
        _541 = _439;
    }
    float2 _288 = _32._m0[8].xy * ((_541.xy / float2(fast::max(9.9999999747524270787835121154785e-07, _541.w))) - (_540.xy / float2(fast::max(9.9999999747524270787835121154785e-07, _540.w))));
    float2 _542;
    if (length(_288) < 9.9999997473787516355514526367188e-05)
    {
        _542 = float2(1.0, 0.0);
    }
    else
    {
        _542 = fast::normalize(_288);
    }
    bool _305 = int(gl_VertexIndex) == 1;
    bool _317;
    if (!_305)
    {
        bool _310 = int(gl_VertexIndex) == 2;
        bool _316;
        if (!_310)
        {
            _316 = int(gl_VertexIndex) == 4;
        }
        else
        {
            _316 = _310;
        }
        _317 = _316;
    }
    else
    {
        _317 = _305;
    }
    bool _320 = int(gl_VertexIndex) == 2;
    bool _332;
    if (!_320)
    {
        bool _325 = int(gl_VertexIndex) == 4;
        bool _331;
        if (!_325)
        {
            _331 = int(gl_VertexIndex) == 5;
        }
        else
        {
            _331 = _325;
        }
        _332 = _331;
    }
    else
    {
        _332 = _320;
    }
    float4 _344 = select(_540, _541, bool4(_317));
    float4 _543;
    if (_192)
    {
        float _377 = _344.w;
        _543 = float4(_344.xy + (((((_542 * (_317 ? 0.3499999940395355224609375 : (-0.3499999940395355224609375))) + (float2(-_542.y, _542.x) * (_332 ? 1.0 : (-1.0)))) * _32._m0[8].z) / _32._m0[8].xy) * _377), _344.z * (1.0 + _32._m0[8].w), _377);
    }
    else
    {
        _543 = float4(0.0, 0.0, -1.0, 1.0);
    }
    out.gl_Position = _543;
    out.m_395 = 0.0;
    return out;
}

"))

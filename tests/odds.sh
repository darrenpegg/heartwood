#!/bin/sh
# odds.sh BUILD NAME...: do Ollama's models (qwen3:8b ...) have the same odds here as with Ollama itself? It has to be running; it's asked to put each model away again. One after another: each may take half the memory
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; shift; bad=0; out=$(mktemp -d) || exit 1; out=$(here "$out"); trap 'rm -rf "${out:?}"' EXIT
for name in "$@"; do
  file=$(python3 -I - "$name" "$out/odds.json" <<'P'
import json,os,sys,urllib.request
name,out=sys.argv[1:]; base=os.environ.get("OLLAMA_MODELS",os.path.expanduser("~/.ollama/models"))
texts=["The three most important inventions of the nineteenth century were","The capital of France is","def fibonacci(n):\n    if n <","Water boils at a temperature of","The harbour was quiet that morning. Boats knocked against the quay, and gulls argued over scraps; nobody had yet opened the","SELECT name, age FROM users WHERE age >","In 1893 the town built a railway, which carried fish, coal and letters to the capital in nine hours. The railway was"]
l=[]
for t in texts:
    q={"model":name,"prompt":t,"raw":True,"stream":False,"keep_alive":0 if t==texts[-1] else "20s","logprobs":True,"top_logprobs":6,"options":{"temperature":0,"num_predict":1,"num_ctx":4096}}
    j=json.load(urllib.request.urlopen(urllib.request.Request("http://127.0.0.1:11434/api/generate",json.dumps(q).encode(),{"Content-Type":"application/json"}),timeout=90))
    l.append({"text":t,"odds":[[x["token"],x["logprob"]] for x in j["logprobs"][0]["top_logprobs"]]})
json.dump(l,open(out,"w"),ensure_ascii=False)
who,tag=name.split(":"); who=who if "/" in who else "library/"+who
m=json.load(open(f"{base}/manifests/registry.ollama.ai/{who}/{tag}")); print(base+"/blobs/"+[x["digest"] for x in m["layers"] if x["mediaType"].endswith("image.model")][0].replace(":","-"))
P
) || { echo "$name: WRONG, no odds from Ollama"; bad=1; continue; }
  said=$(echo "(progn (defvar *model* \"$file\") (defvar *odds* \"$out/odds.json\") (load \"$H/apps/llama/load.lisp\") (load \"$H/tests/odds.lisp\") (kernel::quit))" | timeout -s KILL 100 "$W/heartwood" -t "$W/heartwood.world" 2>&1 | grep -a 'PASS\|WRONG\|isn.t\|debug' | head -3 | cut -c1-240)
  echo "$name: $said"; echo "$said" | grep -q PASS || bad=1
done
exit $bad

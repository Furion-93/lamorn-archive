"""eqbatch.py <equiv.py> <addr file> <out tsv> [--opt value ...]: like run_equiv.sh (one tsv line per function:
addr, VERDICT, cov cov, notes), but the module and objects are loaded once. Per-function time limit TMO (s)."""
import sys, os, importlib.util, time, gc
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plat
plat.supervise()        # restarts this script (memory limit, a timeout stuck in native code); it resumes from OUT
RSS_LIMIT = int(os.environ.get('EQ_RSS_LIMIT', '4000'))    # MB: above this, start afresh after the function
def drop_checker():
    """the emulator of a checker that is given up is freed now, not at the next full collection"""
    if equiv._checker is not None and hasattr(equiv._checker, 'mc'):
        equiv._checker.mc.close()
    equiv._checker = None
EQ, AF, OUT = sys.argv[1:4]
opts = sys.argv[4:]
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.chdir(ROOT)
spec = importlib.util.spec_from_file_location('equiv', EQ)
equiv = importlib.util.module_from_spec(spec); sys.modules['equiv'] = equiv; spec.loader.exec_module(equiv)
budget = {'RUNS': 200, 'SECONDS': 20.0, 'SEEDS': 6, 'VARIANTS': 2}
for i in range(0, len(opts), 2):
    k = opts[i].lstrip('-').upper().replace('-', '_')
    budget[k] = type(getattr(equiv, k))(opts[i + 1])
for k, v in budget.items():
    setattr(equiv, k, v)
TMO = int(os.environ.get('TMO', '300'))
from common import open_orig, load_functions, find_function
import link, build as builder
m = open_orig(); funcs = load_functions(); mod = equiv.Module(m, funcs)
placer = equiv.Placer(link.Orig(m, funcs, *link.source_addresses()), link.load_objects(builder.objects()))
addrs = open(AF).read().split()       # also CRLF files
done = set()
if os.path.exists(OUT):
    done = {l.split('\t')[0] for l in open(OUT) if l.strip()}
out = open(OUT, 'a', newline='\n')
for a in addrs:
    if a in done: continue
    t0 = time.time()
    dl = None
    try:
        f = find_function(funcs, '0x' + a if not a.startswith('0x') else a)
        img = placer.place(f, mod.refs)
        if isinstance(img, str):
            out.write('%s\tFAIL:%s: %s\t\t\n' % (a, f.name, img[:80])); out.flush(); continue
        if equiv._checker is None or equiv._checker.mod is not mod:
            equiv._checker = equiv.Checker(mod)     # not a second Module of its own
        def hard(a=a):
            out.write('%s\tFAIL:timeout\t\t\n' % a); out.flush()
        dl = plat.Deadline(TMO, hard)
        with dl:
            r = equiv._worker((img, None))
    except plat.TIMEOUT:
        if dl is None or not dl.fired:
            raise
        drop_checker()
        out.write('%s\tFAIL:timeout\t\t\n' % a); out.flush(); continue
    except Exception as e:
        drop_checker()
        out.write('%s\tFAIL:%s\t\t\n' % (a, str(e)[:80].replace('\t', ' ').replace('\n', ' '))); out.flush(); continue
    if equiv._checker is None or equiv._checker.mod is not mod:
        equiv._checker = equiv.Checker(mod)
    seen, notes = [], []
    for kind, strong, text in r['examples']:
        if text not in seen and len(seen) < 12:
            seen.append(text)
            if len(notes) < 2:
                notes.append('  %s %s: %s' % ('!' if strong else '?', kind, text))
    out.write('%s\t%s\t%d %d\t%s\t%.0f\t%s\n' % (a, r['verdict'].upper(), 100 * r['cov'], 100 * r['ccov'],
                                             ''.join(n.replace('\t', ' ').replace('\n', ' ') + '|' for n in notes), time.time() - t0,
                                             r['why'].kind if r.get('why') else ''))
    out.flush()
    gc.collect()
    plat.trim_heap()            # give the freed heap of a big function back
    if plat.rss_mb() > RSS_LIMIT and a != addrs[-1]:
        out.close()
        sys.stderr.write('eqbatch: %d MB after %s, restarting\n' % (plat.rss_mb(), a)); sys.stderr.flush()
        plat.restart()

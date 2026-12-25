"""Where do message / state hashes occur? Over the three UI ROOMs (same set as ui_progress.py).
usage: msgstat.py [N] [hash ...]     N most frequent hashes not yet in known/msgs*.tsv (default 60), or the given ones
Per hash: uses as trigger state (on which source component types) and as message (to which target types),
with the payload (SDAP) kinds that come with it."""
import sys, os, collections, struct
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import room, ui_progress

def main():
    args = sys.argv[1:]; n = int(args.pop(0)) if args and args[0].isdigit() else 60
    k = ui_progress.known('msgs')
    st_src = collections.defaultdict(collections.Counter); msg_dst = collections.defaultdict(collections.Counter)
    msg_src = collections.defaultdict(collections.Counter); pay = collections.defaultdict(collections.Counter)
    pair = collections.defaultdict(collections.Counter); total = collections.Counter()
    for p in ui_progress.ROOMS:
        R = room.Room(os.path.join(HERE, p))
        for i in range(R.N):
            t = R.ctype(i)
            for (st, msg, tg, par), (ec, ap) in zip(R.conns(i), R.conn_args(i)):
                tt = R.ctype(tg) if tg is not None else 0
                st_src[st]['%08x' % t] += 1; total[st] += 1; total[msg] += 1
                msg_dst[msg]['%08x' % tt] += 1; msg_src[msg]['%08x' % t] += 1
                pair[st]['%08x' % msg] += 1; pair[msg]['on %08x' % st] += 1
                if ap is not None: pay[msg]['%08x' % R.sdap[ap][0]] += 1
    hs = [int(h, 16) for h in args] or [h for h, c in total.most_common() if '%08x' % h not in k][:n]
    for h in hs:
        print('%08x uses %d' % (h, total[h]))
        if st_src[h]: print('   as state on: ' + ' '.join('%s×%d' % x for x in st_src[h].most_common(5)) +
                            ' | sends: ' + ' '.join('%s×%d' % x for x in pair[h].most_common(5) if not x[0].startswith('on')))
        if msg_dst[h]: print('   as message to: ' + ' '.join('%s×%d' % x for x in msg_dst[h].most_common(5)) +
                             ' | from: ' + ' '.join('%s×%d' % x for x in msg_src[h].most_common(4)) +
                             ' | on: ' + ' '.join('%s×%d' % (x[0][3:], x[1]) for x in pair[h].most_common(8) if x[0].startswith('on'))[:120] +
                             (' | payload ' + ' '.join('%s×%d' % x for x in pay[h].most_common(3)) if pay[h] else ''))

if __name__ == '__main__':
    main()

#!/bin/bash
# batch.sh gen|eq|post <tag> [addr list]   (hex without 0x; SET=<flag set, flags.sh> or GENENV = gen_ctor flags)
# gen: write sources, drop too big / not compiling ones; eq: equiv (NPROC processes, EQOPTS budget, TMO s),
# keep by the M rule, drop the rest; post: set kept rows U -> M, build, check, regression summary.
# Work files go to $CTORBATCH_DIR (default build/ctorbatch). Runs on Linux and on Windows (Git Bash / MSYS2).
set -u
T0=$(cd "$(dirname "$0")" && pwd); ROOT=$(cd "$T0/../.." && pwd)
case "$(uname -s)" in MINGW*|MSYS*|CYGWIN*) WIN=1;; *) WIN=0;; esac
if [ $WIN = 1 ]; then
  PY=$ROOT/.venv/Scripts/python.exe
  SH=$(cygpath -w "$BASH")          # not the WSL bash.exe that Windows finds first in System32
  export PYTHONUTF8=1
else
  PY=$ROOT/.venv/bin/python; SH=$BASH
fi
NICE=${NICE-$([ $WIN = 1 ] || echo nice -n 5)}
py(){ "$PY" "$@" | tr -d '\r'; }    # Windows Python prints CRLF; grep -xFf below compares whole lines
lock(){ local f=$1; shift; "$PY" "$T0/lock.py" "$f" "$SH" -c "$*"; }   # flock replacement for both systems
GENENV=${GENENV:-$(bash $T0/flags.sh ${SET:-D})}
# GEN_CTOR_DEEP needs a 1 GB thread stack, which Windows refuses
[ $WIN = 1 ] && GENENV=$(echo " $GENENV " | sed 's/ GEN_CTOR_DEEP=[^ ]*//g; s/^ //; s/ $//')
LIMIT=${LIMIT:-65536}
JOBS=${MP4_JOBS:-3}
EQ=${EQ:-$ROOT/tools/equiv.py}
PH=$1; T=$2; S=${CTORBATCH_DIR:-$ROOT/build/ctorbatch}; P=$S; mkdir -p $S
cd $ROOT
log(){ echo "[$(date +%H:%M:%S)] $*"; }
if [ $PH = gen ]; then
A=$3
tr -d '\r' < $A > $S/${T}_addrs.txt
py $T0/defined.py $S/${T}_addrs.txt > $S/${T}_in.txt
log input $(wc -l < $S/${T}_addrs.txt) not defined $(wc -l < $S/${T}_in.txt)
sed 's/^/0x/' $S/${T}_in.txt > $S/${T}_0x.txt
py $T0/snap.py save $S/${T}_0x.txt $S/${T}_names.tsv
log gen
lock $P/csv.lock "xargs -n 200 env $GENENV '$PY' tools/gen_ctor.py --write --any-callee < $S/${T}_0x.txt 2>&1 | tr -d '\r' > $S/${T}_gen.log"
grep -oE '^[0-9A-F]{10}: src[/\\]ctor' $S/${T}_gen.log | cut -c1-10 > $S/${T}_w.txt
log written $(wc -l < $S/${T}_w.txt)
: > $S/${T}_big.txt
for a in $(cat $S/${T}_w.txt); do f=src/ctor/Ctor$(printf '%X' $((0x$a - 0x7100000000))).cpp; [ $(stat -c %s $f) -gt $LIMIT ] && echo $a >> $S/${T}_big.txt; done
log big $(wc -l < $S/${T}_big.txt)
py $T0/dropfiles.py $S/${T}_big.txt
log build
lock $P/build.lock "MP4_JOBS=$JOBS '$PY' tools/build.py > $S/${T}_build.log 2>&1"
grep -oE 'src[/\\]ctor[/\\]Ctor[0-9A-F]+\.cpp:[0-9]+:[0-9]+: error' $S/${T}_build.log | sed -E 's/.*Ctor([0-9A-F]+)\.cpp.*/\1/' | sort -u | while read o; do printf '%X\n' $((0x$o + 0x7100000000)); done > $S/${T}_cerr.txt
grep -xFf $S/${T}_w.txt $S/${T}_cerr.txt > $S/${T}_cerr2.txt; mv $S/${T}_cerr2.txt $S/${T}_cerr.txt
log compile errors $(wc -l < $S/${T}_cerr.txt)
if [ -s $S/${T}_cerr.txt ]; then py $T0/dropfiles.py $S/${T}_cerr.txt; lock $P/build.lock "MP4_JOBS=$JOBS '$PY' tools/build.py > $S/${T}_build2.log 2>&1"; fi
sort $S/${T}_big.txt $S/${T}_cerr.txt | uniq > $S/${T}_pre_drop.txt
grep -vxFf $S/${T}_pre_drop.txt $S/${T}_w.txt > $S/${T}_eqtodo.txt || true
if [ "${FRAMEFIT:-1}" = 1 ]; then
  # frame[] at the original's place on the stack (tools/framefit.py), then build again
  : > $S/${T}_framefit.log
  for a in $(cat $S/${T}_eqtodo.txt); do
    f=src/ctor/Ctor$(printf '%X' $((0x$a - 0x7100000000))).cpp
    grep -q 'u8 frame\[' $f && { echo "== $a" >> $S/${T}_framefit.log; py tools/framefit.py $f 0x$a --write >> $S/${T}_framefit.log 2>&1; }
  done
  log framefit written $(grep -c '^written' $S/${T}_framefit.log)
  lock $P/build.lock "MP4_JOBS=$JOBS '$PY' tools/build.py > $S/${T}_build3.log 2>&1"
fi
py $T0/nmcheck.py --u $S/${T}_eqtodo.txt > $S/${T}_nm.txt 2>&1; log nm $(tail -1 $S/${T}_nm.txt)
py $T0/hasstack.py $S/${T}_eqtodo.txt > $S/${T}_stack.txt
log gen done $(wc -l < $S/${T}_eqtodo.txt)
elif [ $PH = eq ]; then
n=$(wc -l < $S/${T}_eqtodo.txt); NP=${NPROC:-2}
log equiv $n in $NP
for k in $(seq 0 $((NP - 1))); do
  awk -v k=$k -v np=$NP 'NR % np == k' $S/${T}_eqtodo.txt > $S/${T}_q$k
  # eqbatch.py restarts itself (memory limit, a timeout stuck in native code) and resumes from its tsv.
  # No nice on Windows: there it means below-normal priority, which starves the process on a busy machine.
  $NICE "$PY" $T0/eqbatch.py $EQ $S/${T}_q$k $S/${T}_eq$k.tsv ${EQOPTS:-} > $S/${T}_eqb$k.log 2>&1 &
done
wait
# every function needs its row; otherwise stop here and drop nothing (rerun eq: it resumes)
miss=$(cat $S/${T}_eq[0-9]*.tsv 2>/dev/null | cut -f1 | sort -u | grep -cvxFf - $S/${T}_eqtodo.txt)
if [ "$miss" != 0 ]; then log "eq incomplete: $miss without a row, nothing dropped"; exit 1; fi
log verdict
: > $S/${T}_keep.txt; : > $S/${T}_drop.txt       # empty, so a failed verdict.py leaves no old lists behind
py $T0/verdict.py $S/$T $S/${T}_eq[0-9]*.tsv --stack $S/${T}_stack.txt
[ -s $S/${T}_keep.txt ] || [ -s $S/${T}_drop.txt ] || { log "verdict failed, nothing dropped"; exit 1; }
grep -vxFf $S/${T}_keep.txt $S/${T}_w.txt > $S/${T}_dropall.txt || true
sed 's/^/0x/' $S/${T}_dropall.txt > $S/${T}_dropall_0x.txt
lock $P/csv.lock "'$PY' $T0/dropfiles.py $S/${T}_dropall.txt; '$PY' $T0/snap.py restore $S/${T}_dropall_0x.txt $S/${T}_names.tsv" | tr -d '\r'
log eq done
elif [ $PH = post ]; then
lock $P/csv.lock "'$PY' $T0/setstatus.py $S/${T}_keep.txt" | tr -d '\r'
lock $P/build.lock "MP4_JOBS=$JOBS '$PY' tools/build.py > $S/${T}_pbuild.log 2>&1; echo build rc \$?; '$PY' tools/check.py --no-build > $S/${T}_check.txt 2>&1" | tr -d '\r'
py $T0/regr.py $S/${T}_check.txt | tail -3
py $T0/nmcheck.py $S/${T}_keep.txt | tail -1
py $T0/kept.py $S/${T}_keep.txt
cut -f2 $S/${T}_verdict.tsv | sort | uniq -c | tr '\n' ' '; echo
fi

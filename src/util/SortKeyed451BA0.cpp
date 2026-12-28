// Quicksort of two parallel arrays: 16-byte keys {a, b} (compared a first) and 0x18-byte records with a
// shared pointer that move with them (median of three, Hoare partition, both halves sorted recursively,
// insertion sort up to 20 elements), the same template as SortKeyed425A20.cpp. Moves between slots go
// through the pair proxy's assignment (RecPair, SharedPairAssign452044.cpp), swaps through iter_swap
// (Init8DDC0), and the median's store of the saved element through the record's assignment (Fn_7100452100).
// Names are guesses.
// Status M: equiv on 12 hand-made array pairs (tools/synth/SortKeyed451BA0.py, --real --no-step-in --native
// 0x710008DDC0,0x7100452100,0x7100452044 --max-insns 3000000): 0 different at 91 % / 89 %, the one note left is
// the void return (the original leaves x0 = a stack address; its direct callers ignore it); a wrong threshold,
// key compare, pivot or record copy is caught. Block layout of the original is reached; the insertion sort
// still keeps t's key and the end pointer in other registers (the original spills x2/x8/x9/x10 around the
// cold move).
#include "util/SortKeyed451BA0.h"

void SortKeyed451BA0(Key451BA0* k, Rec451BA0* v, Key451BA0* ke, Rec451BA0* ve) __asm__("fn_7100451BA0");

// 0x7100451BA0
void SortKeyed451BA0(Key451BA0* k, Rec451BA0* v, Key451BA0* ke, Rec451BA0* ve) {
    Zip451BA0 first{k, v}, last{ke, ve};
    s64 n = ke - k;
    if (n < 2)  // hot 10000
        return;
    if (n <= 20) {
        for (Zip451BA0 it = first + 1; it.k < last.k; it = it + 1) {
            Pair451BA0 t{*it.k, *it.v};
            Zip451BA0 j = it;
            if (j.k > first.k) {
                for (;;) {
                    if (!KeyLess451BA0(t.mKey, j.k[-1]))
                        break;
                    Zip451BA0 d = j, s = j - 1;  // cold
                    AssignPair451BA0(&d, &s);    // cold
                    j = j - 1;                   // cold
                    if (j.k <= first.k)          // cold
                        break;                   // cold
                }
            }
            *j.k = t.mKey;
            AssignRare451BA0(j.v->mShared, t.mRec.mShared);
            j.v->mWord = t.mRec.mWord;
            j.v->mByte = t.mRec.mByte;
        }
        return;
    }
    Zip451BA0 mid = first + (n >> 1);
    {
        // the calls get copies of the iterators; the values here stay in registers
        Zip451BA0 cFirst = first, cMid = mid, cBack = last - 1;
        if (KeyLess451BA0(*mid.k, *first.k))
            IterSwap451BA0(&cFirst, &cMid);  // cold
        if (KeyLess451BA0(last.k[-1], *mid.k)) {
            Pair451BA0 t{last.k[-1], last.v[-1]};  // cold
            AssignPair451BA0(&cBack, &cMid);  // cold
            Zip451BA0* dst = &cMid;  // cold
            if (KeyLess451BA0(t.mKey, *cFirst.k)) {  // cold
                AssignPair451BA0(&cMid, &cFirst);  // cold
                dst = &cFirst;  // cold
            }
            *dst->k = t.mKey;  // cold
            AssignRec451BA0(dst->v, &t.mRec);  // cold
        }  // cold
    }
    Pair451BA0 pivot{*mid.k, *mid.v};
    Zip451BA0 i = first;
    Zip451BA0 j = last - 2;
    for (;;) {
#pragma nounroll
        for (;;) {
            i = i + 1;  // count 200000
            if (!KeyLess451BA0(*i.k, pivot.mKey))  // count 200000
                break;
        }
#pragma nounroll
        for (;;) {
            if (!KeyLess451BA0(pivot.mKey, *j.k))  // count 200000
                break;
            j = j - 1;  // count 200000
        }
        if (i.k >= j.k)
            break;
        { Zip451BA0 a = i, b = j; IterSwap451BA0(&a, &b); }  // cold
        j = j - 1;  // cold
    }
    SortKeyed451BA0(k, v, i.k, i.v);
    SortKeyed451BA0(i.k, i.v, ke, ve);
}

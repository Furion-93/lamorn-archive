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

void SortKeyed(SortKey* k, SharedRecord* v, SortKey* ke, SharedRecord* ve) __asm__("fn_7100451BA0");

// 0x7100451BA0
void SortKeyed(SortKey* k, SharedRecord* v, SortKey* ke, SharedRecord* ve) {
    ZipIterator first{k, v}, last{ke, ve};
    s64 n = ke - k;
    if (n < 2)  // hot 10000
        return;
    if (n <= 20) {
        for (ZipIterator it = first + 1; it.k < last.k; it = it + 1) {
            KeyedRecord t{*it.k, *it.v};
            ZipIterator j = it;
            if (j.k > first.k) {
                for (;;) {
                    if (!IsKeyLess(t.mKey, j.k[-1]))
                        break;
                    ZipIterator d = j, s = j - 1;  // cold
                    AssignPair(&d, &s);    // cold
                    j = j - 1;                   // cold
                    if (j.k <= first.k)          // cold
                        break;                   // cold
                }
            }
            *j.k = t.mKey;
            AssignRare(j.v->mShared, t.mRec.mShared);
            j.v->mWord = t.mRec.mWord;
            j.v->mByte = t.mRec.mByte;
        }
        return;
    }
    ZipIterator mid = first + (n >> 1);
    {
        // the calls get copies of the iterators; the values here stay in registers
        ZipIterator cFirst = first, cMid = mid, cBack = last - 1;
        if (IsKeyLess(*mid.k, *first.k))
            IterSwap(&cFirst, &cMid);  // cold
        if (IsKeyLess(last.k[-1], *mid.k)) {
            KeyedRecord t{last.k[-1], last.v[-1]};  // cold
            AssignPair(&cBack, &cMid);  // cold
            ZipIterator* dst = &cMid;  // cold
            if (IsKeyLess(t.mKey, *cFirst.k)) {  // cold
                AssignPair(&cMid, &cFirst);  // cold
                dst = &cFirst;  // cold
            }
            *dst->k = t.mKey;  // cold
            AssignRec(dst->v, &t.mRec);  // cold
        }  // cold
    }
    KeyedRecord pivot{*mid.k, *mid.v};
    ZipIterator i = first;
    ZipIterator j = last - 2;
    for (;;) {
#pragma nounroll
        for (;;) {
            i = i + 1;  // count 200000
            if (!IsKeyLess(*i.k, pivot.mKey))  // count 200000
                break;
        }
#pragma nounroll
        for (;;) {
            if (!IsKeyLess(pivot.mKey, *j.k))  // count 200000
                break;
            j = j - 1;  // count 200000
        }
        if (i.k >= j.k)
            break;
        { ZipIterator a = i, b = j; IterSwap(&a, &b); }  // cold
        j = j - 1;  // cold
    }
    SortKeyed(k, v, i.k, i.v);
    SortKeyed(i.k, i.v, ke, ve);
}

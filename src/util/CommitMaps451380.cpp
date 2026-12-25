// Commits the sorted maps of an object (entries of 0x168 bytes at +0x38, count at +0x30): each map keeps
// parallel arrays of 16-byte keys and 0x18-byte records, sorted up to +0x38. With nothing sorted yet the whole
// map is sorted and made unique; otherwise the unsorted tail first loses the keys the sorted part already has
// (each replaced by the tail's last element), is sorted and made unique, and is merged into the sorted part
// without a buffer (fn_710008DAC0). The arrays are cut to the new count (the dropped records release their
// shared pointers) and the whole map counts as sorted. Returns true. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/CommitMaps451380.py (MP4_EQUIV_INTRET=1, --real --no-step-in --native
// 0x7100451BA0,0x710008DAC0,0x7100452044,0x710008DDC0,0x7100452100 --max-insns 3000000), 72 % / 85 %; breaks
// (mSorted, binary search order, tail shrink) come out DIFFERENT.
#include "util/SortKeyed451BA0.h"

struct Less08DAC0 {
    u8 mUnused;
};
void MergeNoBuffer451380(Key451BA0* fk, Rec451BA0* fv, Key451BA0* mk, Rec451BA0* mv, Key451BA0* lk, Rec451BA0* lv,
                         s64 len1, s64 len2, Less08DAC0 less) __asm__("fn_710008DAC0");  // 0x710008DAC0
void SortKeyed451BA0(Key451BA0* k, Rec451BA0* v, Key451BA0* ke, Rec451BA0* ve) __asm__("fn_7100451BA0");

struct Entry451380 {
    u8 _00[0x10];
    s32 mKeyCount;      // 0x10
    u8 _14[4];
    Key451BA0* mKeys;   // 0x18
    s32 mRecCount;      // 0x20
    u8 _24[4];
    Rec451BA0* mRecs;   // 0x28
    u8 _30[8];
    u64 mSorted;        // 0x38
    u8 _40[0x168 - 0x40];
};
static_assert(sizeof(Entry451380) == 0x168);

struct Self451380 {
    u8 _00[0x30];
    s32 mCount;               // 0x30
    u8 _34[4];
    Entry451380 mEntries[1];  // 0x38
};

[[gnu::always_inline]] static inline bool Equiv451380(const Key451BA0& a, const Key451BA0& b) {
    return !KeyLess451BA0(a, b) && !KeyLess451BA0(b, a);
}

// std::unique over the zip range [first, last) (an element only moves when it has to): the new end
[[gnu::always_inline]] static inline Zip451BA0 Unique451380(Zip451BA0 first, Zip451BA0 last) {
    if (first.k == last.k || first.v == last.v)
        return last;
    Zip451BA0 p = first;
    for (Zip451BA0 scan = first; scan.k + 1 != last.k && scan.v + 1 != last.v; scan = scan + 1) {
        Zip451BA0 next = scan + 1;
        if (!Equiv451380(*p.k, *next.k)) {
            bool same = p.k == scan.k || p.v == scan.v;
            p = p + 1;
            if (!same) {
                Zip451BA0 dst = p, src = next;
                AssignPair451BA0(&dst, &src);
            }
        }
    }
    return p + 1;
}

// cut both arrays at n (the cut records release their shared pointers)
[[gnu::always_inline]] static inline void Cut451380(Entry451380* e, s64 n, Key451BA0* keysEnd, Rec451BA0* recsEnd) {
    if (n != e->mKeyCount) {
        Key451BA0* to = e->mKeys + n;
        Key451BA0* end = e->mKeys + e->mKeyCount;
        s64 idx = to - e->mKeys;
#pragma nounroll
        for (Key451BA0* from = keysEnd; from != end; from++, idx++)  // cold
            *to++ = *from;  // cold
        e->mKeyCount = (s32)idx;
    }
    if (n != e->mRecCount) {
        Rec451BA0* first = e->mRecs + n;
        for (Rec451BA0* r = first; r != recsEnd; r++) {
            if (__atomic_sub_fetch(&r->mShared.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                r->mShared.mOwner->Destroy();  // cold
        }
        s64 idx = first - e->mRecs;
        Rec451BA0* end = e->mRecs + e->mRecCount;
#pragma nounroll
        for (Rec451BA0* from = recsEnd; from != end; from++, idx++) {  // cold
            Rec451BA0* to = e->mRecs + idx;  // cold
            to->mShared.mPtr = from->mShared.mPtr;  // cold
            to->mShared.mOwner = from->mShared.mOwner;  // cold
            from->mShared.mPtr = nullptr;  // cold
            from->mShared.mOwner = &gNullResource;  // cold
            gNullResource.AddRef();  // cold
            to->mWord = from->mWord;  // cold
            to->mByte = from->mByte;  // cold
            if (__atomic_sub_fetch(&from->mShared.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
                from->mShared.mOwner->Destroy();  // cold
        }
        e->mRecCount = (s32)idx;
    }
}

bool CommitMaps451380(Self451380* self) __asm__("_Z10Init451380P9Obj451380f");  // 0x7100451380

// 0x7100451380
bool CommitMaps451380(Self451380* self) {
    for (Entry451380 *e = self->mEntries, *last = e + self->mCount; e != last; e++) {
        s64 count = e->mKeyCount;
        if (count == 0 || e->mSorted == (u64)count)
            continue;
        Key451BA0* keys = e->mKeys;
        Key451BA0* keysEnd = keys + count;
        Rec451BA0* recs = e->mRecs;
        s32 recCount = e->mRecCount;
        Rec451BA0* recsEnd = recs + recCount;
        s64 sorted = e->mSorted;
        s64 n;
        if (sorted == 0) {
            SortKeyed451BA0(keys, recs, keysEnd, recsEnd);
            Zip451BA0 end = Unique451380(Zip451BA0{keys, recs}, Zip451BA0{keysEnd, recsEnd});
            n = end.k - keys;
        } else {
            // the tail without the keys the sorted part already has
            Zip451BA0 it = {keys + sorted, recs + sorted};
            Zip451BA0 end = {keysEnd, recsEnd};
            while (it.k != end.k && it.v != end.v) {
                Key451BA0* lo = keys;
                for (s64 len = sorted & 0x0FFFFFFFFFFFFFFF; len > 0;) {
                    s64 half = (u64)len >> 1;
                    if (KeyLess451BA0(lo[half], *it.k)) {
                        lo += half + 1;
                        len -= half + 1;
                    } else {
                        len = half;
                    }
                }
                Rec451BA0* lov = recs + (lo - keys);
                if (lo != keys + sorted && lov != recs + sorted && !KeyLess451BA0(*it.k, *lo)) {
                    end = end - 1;
                    if (it.k != end.k && it.v != end.v) {
                        Zip451BA0 dst = it, src = end;
                        AssignPair451BA0(&dst, &src);
                    }
                    continue;
                }
                it = it + 1;
            }
            Zip451BA0 tail = {keys + sorted, recs + sorted};
            SortKeyed451BA0(tail.k, tail.v, end.k, end.v);
            if (tail.k != end.k)
                end = Unique451380(tail, end);
            MergeNoBuffer451380(keys, recs, tail.k, tail.v, end.k, end.v, sorted, end.k - tail.k, Less08DAC0{0});
            n = end.k - keys;
        }
        Cut451380(e, n, keysEnd, recsEnd);
        e->mSorted = n;
    }
    return true;
}

// Commits the sorted maps of an object (entries of 0x168 bytes at +0x38, count at +0x30): each map keeps
// parallel arrays of 16-byte keys and 0x18-byte records, sorted up to +0x38. With nothing sorted yet the whole
// map is sorted and made unique; otherwise the unsorted tail first loses the keys the sorted part already has
// (each replaced by the tail's last element), is sorted and made unique, and is merged into the sorted part
// without a buffer (fn_710008DAC0). The arrays are cut to the new count (the dropped records release their
// shared pointers) and the whole map counts as sorted. Returns true. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/CommitMaps451380.py (MP4_EQUIV_INTRET=1, --real --no-step-in --native
// 0x7100451BA0,0x710008DAC0,0x7100452044,0x710008DDC0,0x7100452100 --max-insns 3000000), 72 % / 85 %; breaks
// (mSorted, binary search order, tail shrink) come out DIFFERENT.
#include "util/Atomic.h"
#include "util/SortKeyed451BA0.h"

struct Less {
    u8 mUnused;
};
void MergeNoBuffer(SortKey* fk, SharedRecord* fv, SortKey* mk, SharedRecord* mv, SortKey* lk, SharedRecord* lv,
                   s64 len1, s64 len2, Less less) __asm__("fn_710008DAC0");  // 0x710008DAC0
void SortKeyed(SortKey* k, SharedRecord* v, SortKey* ke, SharedRecord* ve) __asm__("fn_7100451BA0");

struct Entry {
    u8 _00[0x10];
    s32 mKeyCount;     // 0x10
    u8 _14[4];
    SortKey* mKeys;  // 0x18
    s32 mRecCount;     // 0x20
    u8 _24[4];
    SharedRecord* mRecs;  // 0x28
    u8 _30[8];
    u64 mSorted;       // 0x38
    u8 _40[0x168 - 0x40];
};
static_assert(sizeof(Entry) == 0x168);

struct Self {
    u8 _00[0x30];
    s32 mCount;         // 0x30
    u8 _34[4];
    Entry mEntries[1];  // 0x38
};

[[gnu::always_inline]] static inline bool Equiv(const SortKey& a, const SortKey& b) {
    return !IsKeyLess(a, b) && !IsKeyLess(b, a);
}

// std::unique over the zip range [first, last) (an element only moves when it has to): the new end
[[gnu::always_inline]] static inline ZipIterator Unique(ZipIterator first, ZipIterator last) {
    if (first.k == last.k || first.v == last.v)
        return last;
    ZipIterator p = first;
    for (ZipIterator scan = first; scan.k + 1 != last.k && scan.v + 1 != last.v; scan = scan + 1) {
        ZipIterator next = scan + 1;
        if (!Equiv(*p.k, *next.k)) {
            bool same = p.k == scan.k || p.v == scan.v;
            p = p + 1;
            if (!same) {
                ZipIterator dst = p, src = next;
                AssignPair(&dst, &src);
            }
        }
    }
    return p + 1;
}

// cut both arrays at n (the cut records release their shared pointers)
[[gnu::always_inline]] static inline void Cut(Entry* e, s64 n, SortKey* keysEnd, SharedRecord* recsEnd) {
    if (n != e->mKeyCount) {
        SortKey* to = e->mKeys + n;
        SortKey* end = e->mKeys + e->mKeyCount;
        s64 idx = to - e->mKeys;
#pragma nounroll
        for (SortKey* from = keysEnd; from != end; from++, idx++)  // cold
            *to++ = *from;  // cold
        e->mKeyCount = (s32)idx;
    }
    if (n != e->mRecCount) {
        SharedRecord* first = e->mRecs + n;
        for (SharedRecord* r = first; r != recsEnd; r++) {
            if (DropCount(&r->mShared.mOwner->mRefCount) <= 0)
                r->mShared.mOwner->Destroy();  // cold
        }
        s64 idx = first - e->mRecs;
        SharedRecord* end = e->mRecs + e->mRecCount;
#pragma nounroll
        for (SharedRecord* from = recsEnd; from != end; from++, idx++) {  // cold
            SharedRecord* to = e->mRecs + idx;  // cold
            to->mShared.mPtr = from->mShared.mPtr;  // cold
            to->mShared.mOwner = from->mShared.mOwner;  // cold
            from->mShared.mPtr = nullptr;  // cold
            from->mShared.mOwner = &gNullResource;  // cold
            gNullResource.AddRef();  // cold
            to->mWord = from->mWord;  // cold
            to->mByte = from->mByte;  // cold
            if (DropCount(&from->mShared.mOwner->mRefCount) <= 0)  // cold
                from->mShared.mOwner->Destroy();  // cold
        }
        e->mRecCount = (s32)idx;
    }
}

bool CommitMaps(Self* self) __asm__("_Z10Init451380P9Obj451380f");  // 0x7100451380

// 0x7100451380
bool CommitMaps(Self* self) {
    for (Entry *e = self->mEntries, *last = e + self->mCount; e != last; e++) {
        s64 count = e->mKeyCount;
        if (count == 0 || e->mSorted == (u64)count)
            continue;
        SortKey* keys = e->mKeys;
        SortKey* keysEnd = keys + count;
        SharedRecord* recs = e->mRecs;
        s32 recCount = e->mRecCount;
        SharedRecord* recsEnd = recs + recCount;
        s64 sorted = e->mSorted;
        s64 n;
        if (sorted == 0) {
            SortKeyed(keys, recs, keysEnd, recsEnd);
            ZipIterator end = Unique(ZipIterator{keys, recs}, ZipIterator{keysEnd, recsEnd});
            n = end.k - keys;
        } else {
            // the tail without the keys the sorted part already has
            ZipIterator it = {keys + sorted, recs + sorted};
            ZipIterator end = {keysEnd, recsEnd};
            while (it.k != end.k && it.v != end.v) {
                SortKey* lo = keys;
                for (s64 len = sorted & 0x0FFFFFFFFFFFFFFF; len > 0;) {
                    s64 half = (u64)len >> 1;
                    if (IsKeyLess(lo[half], *it.k)) {
                        lo += half + 1;
                        len -= half + 1;
                    } else {
                        len = half;
                    }
                }
                SharedRecord* lov = recs + (lo - keys);
                if (lo != keys + sorted && lov != recs + sorted && !IsKeyLess(*it.k, *lo)) {
                    end = end - 1;
                    if (it.k != end.k && it.v != end.v) {
                        ZipIterator dst = it, src = end;
                        AssignPair(&dst, &src);
                    }
                    continue;
                }
                it = it + 1;
            }
            ZipIterator tail = {keys + sorted, recs + sorted};
            SortKeyed(tail.k, tail.v, end.k, end.v);
            if (tail.k != end.k)
                end = Unique(tail, end);
            MergeNoBuffer(keys, recs, tail.k, tail.v, end.k, end.v, sorted, end.k - tail.k, Less{0});
            n = end.k - keys;
        }
        Cut(e, n, keysEnd, recsEnd);
        e->mSorted = n;
    }
    return true;
}

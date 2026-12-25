// std::sort's introsort loop (libc++ 17 __introsort: insertion sort below 24 elements, ninther pivot
// above 128, heap sort when the depth runs out) for 0x38-byte records ordered by the u32 at +0x34, then
// the float at +0x1C. The helpers are shared with an identical instantiation. Names are guesses.
// The original swaps through memcpy calls (and so returns memcpy's x0); here the copies are inline.
// equiv (tools/synth/Introsort584BE0.py, --real --no-step-in): INCONCLUSIVE, 100 % covered, 0 different;
// weak notes only (that leftover x0).
#include "types.h"

struct SortRecord584BE0 {
    u8 unk00[0x1C];
    f32 mMinor;  // 0x1C
    u8 unk20[0x14];
    u32 mMajor;  // 0x34
};
static_assert(sizeof(SortRecord584BE0) == 0x38);

struct PartitionResult584BE0 {
    SortRecord584BE0* mPivot;
    bool mSorted;
};

typedef SortRecord584BE0 R;
void Sort3_584BE0(R* a, R* b, R* c) __asm__("fn_7100F48790");                                  // 0x7100F48790
void Sort4_584BE0(R* a, R* b, R* c, R* d) __asm__("Fn_71005850E0");                            // 0x71005850E0
void Sort5_584BE0(R* a, R* b, R* c, R* d, R* e) __asm__("Fn_71005853A0");                      // 0x71005853A0
void InsertionSort584BE0(R* first, R* last) __asm__("_Z10Init585560P9Obj585560mf");            // 0x7100585560
void InsertionSortUnguarded584BE0(R* first, R* last) __asm__("_Z10InitF48670P9ObjF48670mf");   // 0x7100F48670
void PartialSort584BE0(R* first, R* middle, R* last) __asm__("_Z10Init9E8D00P9Obj9E8D00mm");   // 0x71009E8D00
bool InsertionSortIncomplete584BE0(R* first, R* last) __asm__("_Z10InitB486E0P9ObjB486E0Ph");  // 0x7100B486E0
R* PartitionLeft584BE0(R* first, R* last) __asm__("Fn_7100F48930");                            // 0x7100F48930
PartitionResult584BE0 PartitionRight584BE0(R* first, R* last) __asm__("_Z10InitF48B30P9ObjF48B30mf");  // 0x7100F48B30

namespace {

inline bool Less(const R* a, const R* b) {
    if (a->mMajor == b->mMajor)
        return a->mMinor < b->mMinor;
    return a->mMajor < b->mMajor;
}

inline void Swap(R* a, R* b) {
    R t = *a;
    *a = *b;
    *b = t;
}

}  // namespace

void Introsort584BE0(R* first, R* last, s64 depth, bool leftmost) __asm__("fn_7100584BE0");

// 0x7100584BE0
void Introsort584BE0(R* first, R* last, s64 depth, bool leftmost) {
    for (;;) {
        s64 len = last - first;
        switch (len) {
        case 0:
        case 1:
            return;
        case 2:
            if (Less(last - 1, first))
                Swap(first, last - 1);
            return;
        case 3: {
            R* a = first;
            R* b = first + 1;
            R* c = last - 1;
            if (!Less(b, a)) {
                if (!Less(c, b))
                    return;
                Swap(b, c);
                if (Less(b, a))
                    Swap(a, b);
                return;
            }
            if (Less(c, b)) {
                Swap(a, c);
                return;
            }
            Swap(a, b);
            if (Less(c, b))
                Swap(b, c);
            return;
        }
        case 4:
            Sort4_584BE0(first, first + 1, first + 2, last - 1);
            return;
        case 5:
            Sort5_584BE0(first, first + 1, first + 2, first + 3, last - 1);
            return;
        }
        if (len < 24) {
            if (leftmost)
                InsertionSort584BE0(first, last);
            else
                InsertionSortUnguarded584BE0(first, last);
            return;
        }
        if (depth == 0) {
            if (first != last)
                PartialSort584BE0(first, last, last);
            return;
        }
        --depth;
        s64 half = len / 2;
        if (len > 128) {
            Sort3_584BE0(first, first + half, last - 1);
            Sort3_584BE0(first + 1, first + (half - 1), last - 2);
            Sort3_584BE0(first + 2, first + (half + 1), last - 3);
            Sort3_584BE0(first + (half - 1), first + half, first + (half + 1));
            Swap(first, first + half);
        } else {
            Sort3_584BE0(first + half, first, last - 1);
        }
        if (!leftmost && !Less(first - 1, first)) {
            first = PartitionLeft584BE0(first, last);
            continue;
        }
        PartitionResult584BE0 ret = PartitionRight584BE0(first, last);
        R* i = ret.mPivot;
        if (ret.mSorted) {
            bool fs = InsertionSortIncomplete584BE0(first, i);
            if (InsertionSortIncomplete584BE0(i + 1, last)) {
                if (fs)
                    return;
                last = i;
                continue;
            }
            if (fs) {
                first = ++i;
                continue;
            }
        }
        Introsort584BE0(first, i, depth, leftmost);
        leftmost = false;
        first = ++i;
    }
}

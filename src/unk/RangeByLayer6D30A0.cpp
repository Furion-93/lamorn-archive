// Index range of the entry with a given layer (byte at +0x1598 of each entry) in a list sorted by
// layer: 0xFF selects the whole list, a missing layer gives an empty range. Names are guesses.
#include "types.h"

struct Item6D30A0 {
    u8 _0000[0x1598];
    u8 mLayer;  // 0x1598
};

struct Range6D30A0 {
    s64 mBegin;
    s64 mEnd;
};

struct List6D30A0 {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    u8 _14[4];
    Item6D30A0** mItems;   // 0x18

    Range6D30A0 RangeOf(u8 layer);  // 0x71006D30A0
};

// M: lower_bound eor form (len + ~half via eor with -1) and the empty-list block placement
// 0x71006D30A0
Range6D30A0 List6D30A0::RangeOf(u8 layer) {
    if (layer == 0xFF)
        return {0, mCount};  // cold
    Item6D30A0** begin = mItems;
    Item6D30A0** end = begin + mCount;
    Item6D30A0** it = begin;
    if (mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Item6D30A0*);
        do {
            s64 half = (u64)len >> 1;
            Item6D30A0** mid = it + half;
            bool lt = (*mid)->mLayer < layer;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    if (it != end && !(layer < (*it)->mLayer)) {
        s64 i = it - begin;
        return {i, i + 1};
    }
    return {0, 0};
}

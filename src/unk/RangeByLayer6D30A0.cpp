// Index range of the entry with a given layer (byte at +0x1598 of each entry) in a list sorted by
// layer: 0xFF selects the whole list, a missing layer gives an empty range. Names are guesses.
#include "types.h"
#include "util/SortedSearch.h"

struct Item {
    u8 _0000[0x1598];
    u8 mLayer;  // 0x1598
};

struct Range {
    s64 mBegin;
    s64 mEnd;
};

struct List {
    u8 _00[0x10];
    s32 mCount;     // 0x10
    u8 _14[4];
    Item** mItems;  // 0x18

    Range RangeOf(u8 layer) __asm__("_ZN10List6D30A07RangeOfEh");  // 0x71006D30A0
};

// M: lower_bound eor form (len + ~half via eor with -1) and the empty-list block placement
// 0x71006D30A0
Range List::RangeOf(u8 layer) {
    if (layer == 0xFF)
        return {0, mCount};  // cold
    Item** begin = mItems;
    Item** end = begin + mCount;
    Item** it = LowerBoundIf(begin, end, [&](const Item* item) { return item->mLayer < layer; });
    if (it != end && !(layer < (*it)->mLayer)) {
        s64 i = it - begin;
        return {i, i + 1};
    }
    return {0, 0};
}

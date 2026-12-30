// Resizes the three float arrays of an object for a grid of a given width and height. Names are
// guesses.
#include "math/MinMax.h"
#include "unk/PodArrayReserve547A6C.h"

struct Grid {
    u8 _00[0x80];
    RareReserveArray<f32> mInner;   // 0x80, (width - 2) entries
    RareReserveArray<f32> mInner2;  // 0x90, (width - 2) entries
    RareReserveArray<f32> mCells;   // 0xA0, width * height entries

    void Resize(s32 width, s32 height) __asm__("_ZN10Grid547A6C6ResizeEii");  // 0x7100547A6C
};

// 0x7100547A6C
[[gnu::cold]] void Grid::Resize(s32 width, s32 height) {  // hot 10000
    u64 inner = (u64)(u32)(LargerOf(width, 2) - 2);
    if ((u64)mInner.mCapacity < inner)
        GrowRareReserveArray(&mInner, inner);  // cold
    mInner.mCount = (s32)inner;
    if ((u64)mInner2.mCapacity < inner)
        GrowRareReserveArray(&mInner2, inner);  // cold
    mInner2.mCount = (s32)inner;
    s32 cells = height * width;
    if ((u32)mCells.mCapacity < (u32)cells)
        GrowRareReserveArray(&mCells, (u64)cells);  // cold
    mCells.mCount = cells;
}

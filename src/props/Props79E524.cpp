// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written after Props79D584. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054CDB4(CInputStream& in) __asm__("Fn_710054CDB4");
AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps79E524(CInputStream& in) __asm__("Fn_710079E524");

// 0x710079E524
AllocSize MeasureProps79E524(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB0085D6B:
            r = Fn_710054CDB4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xB0A77532:
            r = Fn_710054C6A4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x5AC12713:
            r = Fn_7100545BF8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x6992F172:
            r = MeasureSkipArrays3A6A28(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

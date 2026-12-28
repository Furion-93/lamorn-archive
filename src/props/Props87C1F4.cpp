// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100477480(CInputStream& in) __asm__("Fn_7100477480");
AllocSize Fn_710062B0FC(CInputStream& in) __asm__("Fn_710062B0FC");

AllocSize MeasureProps87C1F4(CInputStream& in) __asm__("Fn_710087C1F4");

// 0x710087C1F4
AllocSize MeasureProps87C1F4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9FF0FBC6:
            r = Fn_7100477480(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x6F544801:
            r = Fn_710062B0FC(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

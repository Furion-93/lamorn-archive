// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_710066E570(AllocSize* acc, CInputStream& in) __asm__("Fn_710066E570");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps8F1FF4(CInputStream& in) __asm__("Fn_71008F1FF4");

// 0x71008F1FF4
AllocSize MeasureProps8F1FF4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xAEBD4F9D:
            r = MeasureSkipArrays3A6A28(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x949F310D:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);
            break;
        case 0xCDB97A5D:
            Fn_710066E570(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

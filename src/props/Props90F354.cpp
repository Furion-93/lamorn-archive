// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray79F040(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710079F040");

AllocSize MeasureProps90F354(CInputStream& in) __asm__("Fn_710090F354");

// 0x710090F354
[[gnu::cold]] AllocSize MeasureProps90F354(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5D839C0C:
            r = MeasureTypedObject(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xFE18F76C:
            acc = MeasureArray79F040(&acc, in, size);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray9C3F30(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C3F30");
NOCAPTURE AllocSize MeasureArray9C3FF0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C3FF0");

AllocSize MeasureProps9C3E14(CInputStream& in) __asm__("Fn_71009C3E14");

// 0x71009C3E14
[[gnu::cold]] AllocSize MeasureProps9C3E14(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 5000000
        switch (id) {
        case 0x8D25A4EE:
            acc = MeasureArray9C3F30(&acc, in);
            break;
        case 0xF9DC357B:
            r = MeasureTypedObject(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 2
            }
            acc = sum;
            break;
        case 0xE679365C:
            acc = MeasureArray9C3FF0(&acc, in);
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray9C3F30(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C3F30");
NOCAPTURE AllocSize MeasureArray9C3FF0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C3FF0");

AllocSize MeasureProps9C3E14(CInputStream& in) __asm__("Fn_71009C3E14");

// 0x71009C3E14
AllocSize MeasureProps9C3E14(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xE679365C:  // cold
            acc = MeasureArray9C3FF0(&acc, in);  // cold
            break;  // cold
        case 0xF9DC357B:  // cold
            r = MeasureTypedObject(in);  // cold
            if (r.mSize != 0) {  // cold
                acc.Add(r);  // fold  // warm 1
            }
            break;  // cold
        case 0x8D25A4EE:  // cold
            acc = MeasureArray9C3F30(&acc, in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

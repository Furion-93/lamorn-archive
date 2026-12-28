// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsADD874(CInputStream& in) __asm__("Fn_7100ADD874");

// 0x7100ADD874
AllocSize MeasurePropsADD874(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x59D7C270:
            r = MeasureTypedObject(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0xFBBC8E32:
            r = MeasureTypedObject(in);  // count 500
            if (r.mSize != 0) {  // count 500
                acc.Add(r);  // fold  // cold
            }
            break;  // count 500
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100568890(CInputStream& in) __asm__("Fn_7100568890");
AllocSize MeasureProps6E08C0(CInputStream& in) __asm__("_Z18MeasureProps6E08C0R12CInputStream");

AllocSize MeasureProps96E364(CInputStream& in) __asm__("Fn_710096E364");

// 0x710096E364
[[gnu::cold]] AllocSize MeasureProps96E364(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE7A1F7FA:
            r = MeasureProps6E08C0(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0xC504E4FB:
            r = Fn_7100568890(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0xEF5E499A:
            r = MeasureTypedObject(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 500
            break;  // count 500
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");

AllocSize MeasureProps1146414(CInputStream& in) __asm__("Fn_7101146414");

// 0x7101146414
[[gnu::cold]] AllocSize MeasureProps1146414(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1FCF0C6:
            r = Fn_71006A70A8(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x8CC8DA65:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0xCCD1E5D0:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x41EF4565:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

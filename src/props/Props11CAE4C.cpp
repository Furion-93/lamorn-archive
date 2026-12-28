// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps11CAE4C(CInputStream& in) __asm__("Fn_71011CAE4C");

// 0x71011CAE4C
AllocSize MeasureProps11CAE4C(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF9A18B91:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x5C97A8B2:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x73C696DE:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x7E46C684:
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

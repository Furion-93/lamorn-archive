// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps7D5EE8(CInputStream& in);

// 0x71007D5EE8
AllocSize MeasureProps7D5EE8(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3F1DB264:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x7E6EB0B3:
            r = MeasureCurve(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.Add(r);  // fold  // cold
            }
            break;  // count 1
        case 0x8CD159F5:
            r = MeasureCurve(in);  // cold
            if (r.mSize != 0) {  // cold
                acc.Add(r);  // fold  // cold
            }
            break;  // cold
        default:
            in.Skip(size);  // count 500
            break;  // count 500
        }
    }
    return acc;
}

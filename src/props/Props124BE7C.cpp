// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps124BE7C(CInputStream& in) __asm__("Fn_710124BE7C");

// 0x710124BE7C
AllocSize MeasureProps124BE7C(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5297374B:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x291C4539:
            r = MeasureCurve(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0xD86FA697:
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

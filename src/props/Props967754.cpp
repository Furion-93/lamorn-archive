// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6EF32C(CInputStream& in) __asm__("Fn_71006EF32C");

AllocSize MeasureProps967754(CInputStream& in) __asm__("Fn_7100967754");

// 0x7100967754
[[gnu::cold]] AllocSize MeasureProps967754(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEE5E5D03:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x4B3ACEA2:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x20D0F3A2:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x78A47787:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x6E095108:
            r = MeasureProps6EF32C(in);  // count 9999
            if (r.mSize != 0) {  // count 9999
                acc.Add(r);  // fold  // cold
            }
            break;  // count 9999
        case 0x4149411E:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0x5D54EC0D:
            r = MeasureProps6EF32C(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.Add(r);  // fold  // cold
            }
            break;  // count 10000
        case 0xFD3595C9:
            r = MeasureProps6EF32C(in);  // count 10000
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

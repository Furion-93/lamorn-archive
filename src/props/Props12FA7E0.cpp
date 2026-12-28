// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps12FA7E0(CInputStream& in) __asm__("Fn_71012FA7E0");

// 0x71012FA7E0
[[gnu::cold]] AllocSize MeasureProps12FA7E0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEB1AF152:
            r = MeasureNothing41DBE0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0xF7E9EF6A:
            r = MeasureNothing41DBE0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

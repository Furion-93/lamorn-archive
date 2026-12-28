// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006FA698(CInputStream& in) __asm__("Fn_71006FA698");

AllocSize MeasureProps12C6590(CInputStream& in) __asm__("Fn_71012C6590");

// 0x71012C6590
[[gnu::cold]] AllocSize MeasureProps12C6590(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 1000
        switch (id) {
        case 0xC934AB89:
            acc.AddPartRarer(Fn_71006FA698(in));  // count 1
            break;
        case 0x495B6033:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 1
            break;
        case 0xBC0CFA04:
            acc.AddPartRarer(MeasureNothing41DBE0(in));
            break;
        case 0x73D47E1F:
            acc.AddPartRarer(MeasureCurve(in));  // count 1
            break;
        case 0xF413C993:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 1
            break;
        case 0x00B30974:
            acc.AddPartRarer(MeasureNothing41DBE0(in));
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710081DE00");

AllocSize MeasureProps81DD64(CInputStream& in) __asm__("Fn_710081DD64");

// 0x710081DD64
AllocSize MeasureProps81DD64(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x722BE25B:
            acc = Fn_710081DE00(&acc, in, size);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

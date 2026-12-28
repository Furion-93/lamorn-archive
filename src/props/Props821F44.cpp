// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71005A0D10(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71005A0D10");

AllocSize MeasureProps821F44(CInputStream& in) __asm__("Fn_7100821F44");

// 0x7100821F44
AllocSize MeasureProps821F44(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x72774014:
            acc = Fn_71005A0D10(&acc, in, size);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

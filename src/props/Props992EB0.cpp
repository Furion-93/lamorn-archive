// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE void Fn_7100992F50(AllocSize* acc, CInputStream& in) __asm__("Fn_7100992F50");

AllocSize MeasureProps992EB0(CInputStream& in) __asm__("Fn_7100992EB0");

// 0x7100992EB0
AllocSize MeasureProps992EB0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7DC0E4CC:
            Fn_7100992F50(&acc, in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

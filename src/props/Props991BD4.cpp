// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray991C90(AllocSize* acc, CInputStream& in) __asm__("Fn_7100991C90");

AllocSize MeasureProps991BD4(CInputStream& in) __asm__("Fn_7100991BD4");

// 0x7100991BD4
AllocSize MeasureProps991BD4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB3EDB674:
            acc = MeasureArray991C90(&acc, in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

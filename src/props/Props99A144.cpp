// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray931140(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100931140");

AllocSize MeasureProps99A144(CInputStream& in) __asm__("Fn_710099A144");

// 0x710099A144
AllocSize MeasureProps99A144(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBBFFC01B:
            acc = MeasureArray931140(&acc, in, size);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

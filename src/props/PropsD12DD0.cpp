// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710081DE00");

AllocSize MeasurePropsD12DD0(CInputStream& in) __asm__("Fn_7100D12DD0");

// 0x7100D12DD0
AllocSize MeasurePropsD12DD0(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x84405DB9:
            acc = Fn_710081DE00(&acc, in, size);  // count 1000
            break;  // count 1000
        case 0xFC34BD86:
            acc = Fn_710081DE00(&acc, in, size);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

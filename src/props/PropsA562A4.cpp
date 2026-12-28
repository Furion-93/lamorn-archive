// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_710066E570(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710066E570");

AllocSize MeasurePropsA562A4(CInputStream& in) __asm__("Fn_7100A562A4");

// 0x7100A562A4
AllocSize MeasurePropsA562A4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF649AD2D:
            Fn_710066E570(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0x29F82993:
            Fn_710066E570(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0x4EE91A9E:
            Fn_710066E570(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100832AD0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100832AD0");

AllocSize MeasurePropsA89E44(CInputStream& in) __asm__("Fn_7100A89E44");

// 0x7100A89E44
AllocSize MeasurePropsA89E44(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC8346826:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0x5739F017:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0xF7E2D54B:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0x09EB2B46:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0xB5A1B392:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0xDF50EAA4:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0xF32AFFEF:
            Fn_7100832AD0(&acc, in, size);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

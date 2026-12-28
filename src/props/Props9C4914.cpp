// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray9C49F0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C49F0");
NOCAPTURE AllocSize MeasureArray9C4AB0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009C4AB0");

AllocSize MeasureProps9C4914(CInputStream& in) __asm__("Fn_71009C4914");

// 0x71009C4914
[[gnu::cold]] AllocSize MeasureProps9C4914(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x2C4AA508:
                acc = MeasureArray9C49F0(&acc, in);  // count 1
                break;
            case 0x23402262:
                acc = MeasureArray9C4AB0(&acc, in);  // count 1
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

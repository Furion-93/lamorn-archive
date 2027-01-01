// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_71007222E0(AllocSize* acc, CInputStream& in, u64 size) __asm__("Fn_71007222E0");

AllocSize MeasureProps7221A4(CInputStream& in) __asm__("Fn_71007221A4");

// 0x71007221A4
[[gnu::cold]] AllocSize MeasureProps7221A4(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll  // count 500000
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xB02835FF:
                Fn_71007222E0(&acc, in, size);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

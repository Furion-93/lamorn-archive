// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100FE4320(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100FE4320");
void MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasurePropsFE36DC(CInputStream& in) __asm__("Fn_7100FE36DC");

// 0x7100FE36DC
[[gnu::cold]] AllocSize MeasurePropsFE36DC(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x17414923:
            Fn_7100FE4320(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0xCF90CA29:
            MeasureElemArrayInline(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

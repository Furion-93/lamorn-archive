// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71005A0D10(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71005A0D10");
AllocSize MeasureArray9ECEE0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009ECEE0");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps9ECDF4(CInputStream& in) __asm__("Fn_71009ECDF4");

// 0x71009ECDF4
[[gnu::cold]] AllocSize MeasureProps9ECDF4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8FB5A6FB:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0xD7D555B0:
            acc = MeasureArray9ECEE0(&acc, in);  // count 10000
            break;  // count 10000
        case 0x9A7B18F3:
            acc = Fn_71005A0D10(&acc, in, size);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

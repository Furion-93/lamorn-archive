// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003ED934(CInputStream& in) __asm__("Fn_71003ED934");
AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");
AllocSize Fn_710073C570(CInputStream& in) __asm__("Fn_710073C570");

AllocSize MeasureProps73C324(CInputStream& in) __asm__("Fn_710073C324");

// 0x710073C324
[[gnu::cold]] AllocSize MeasureProps73C324(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 1000000
        switch (id) {
        case 0x3AF9A7F1:
            acc.AddPartRarer(Fn_71006A70A8(in));  // count 200000000
            break;
        case 0x2B80206C:
            acc.AddPartRarer(Fn_710073C570(in));  // count 200000000
            break;
        case 0x2012E8E6:
        case 0x47709623:
            acc.AddPartRarer(MeasureTypedObject(in));  // count 200000000
            break;
        case 0x4F67BAEE:
            acc.AddPartRarer(Fn_71003ED934(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);  // count 2000000000
            break;
        }
    }
    return acc;
}

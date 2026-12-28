// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
NOCAPTURE AllocSize MeasureArray746380(AllocSize* acc, CInputStream& in) __asm__("Fn_7100746380");

AllocSize MeasureProps7461E4(CInputStream& in) __asm__("Fn_71007461E4");

// 0x71007461E4
AllocSize MeasureProps7461E4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x93C331DE:
            acc = MeasureArray746380(&acc, in);
            break;
        case 0xC57140A2:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray7E3600(AllocSize* acc, CInputStream& in) __asm__("Fn_71007E3600");

AllocSize MeasureProps7E33C0(CInputStream& in);

// 0x71007E33C0
AllocSize MeasureProps7E33C0(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA15D92B7:
            acc = MeasureArray7E3600(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0x78};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x78 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}

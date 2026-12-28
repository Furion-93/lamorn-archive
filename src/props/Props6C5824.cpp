// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006C5A40(AllocSize* acc, CInputStream& in) __asm__("Fn_71006C5A40");
AllocSize Fn_71007EEDE0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007EEDE0");

AllocSize MeasureProps6C5824(CInputStream& in) __asm__("Fn_71006C5824");

// 0x71006C5824
AllocSize MeasureProps6C5824(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x5798F885:
            acc = Fn_71006C5A40(&acc, in);
            break;
        case 0x4D6FB17A:
            acc = Fn_71007EEDE0(&acc, in, size);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

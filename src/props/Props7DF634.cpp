// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710053F264(CInputStream& in) __asm__("Fn_710053F264");
AllocSize Fn_710053F314(CInputStream& in) __asm__("Fn_710053F314");
NOCAPTURE AllocSize Fn_71007DF800(AllocSize* acc, CInputStream& in) __asm__("Fn_71007DF800");

AllocSize Fn_71007DF634(CInputStream& in) __asm__("Fn_71007DF634");

// 0x71007DF634
AllocSize Fn_71007DF634(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7FD90DE2:
            r = Fn_710053F314(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x5EEF8FFC:
            r = Fn_710053F264(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x80611203:
            acc = Fn_71007DF800(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

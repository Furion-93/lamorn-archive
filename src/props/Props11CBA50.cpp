// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");

AllocSize Fn_71011CBA50(CInputStream& in) __asm__("Fn_71011CBA50");

// 0x71011CBA50
[[gnu::cold]] AllocSize Fn_71011CBA50(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x45BB99B9:
            r = Fn_7100545BF8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0xDB5F0B7C:
            r = Fn_7100545BF8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

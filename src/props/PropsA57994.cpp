// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
AllocSize Fn_7100A57AB0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100A57AB0");
AllocSize Fn_7100A57CE0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100A57CE0");

AllocSize MeasurePropsA57994(CInputStream& in);

// 0x7100A57994
[[gnu::cold]] AllocSize MeasurePropsA57994(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x841A5E2C:
            acc = Fn_7100A57AB0(&acc, in, size);  // count 500
            break;  // count 500
        case 0xC5964139:
            r = Fn_710041DBE0(in);  // count 500
            sum.mAlign = acc.mAlign;  // count 500
            if (r.mSize != 0) {  // count 500
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 500
                sum.mSize = acc.mSize;  // count 500
            }
            acc = sum;  // count 500
            break;  // count 500
        case 0xA10D1A1C:
            acc = Fn_7100A57CE0(&acc, in, size);  // cold
            break;  // cold
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
void Fn_7100A57460(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A57460");

AllocSize Fn_7100A57364(CInputStream& in) __asm__("Fn_7100A57364");

// 0x7100A57364
AllocSize Fn_7100A57364(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3001
        u16 size = in.ReadShort();  // count 3001
        switch (id) {  // count 3001
        case 0x3099A646:
            r = Fn_7100154340(in);  // count 2000
            sum.mAlign = acc.mAlign;  // count 2000
            if (r.mSize != 0) {  // count 2000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 2000
                sum.mSize = acc.mSize;  // count 2000
            }
            acc = sum;  // count 2000
            break;  // count 2000
        case 0x38CB4A37:
            Fn_7100A57460(&acc, in);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

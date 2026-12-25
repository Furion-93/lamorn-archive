// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71009C9D1C(CInputStream& in) __asm__("Fn_71009C9D1C");

AllocSize Fn_71009C9C44(CInputStream& in) __asm__("Fn_71009C9C44");

// 0x71009C9C44
[[gnu::cold]] AllocSize Fn_71009C9C44(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3010
        u16 size = in.ReadShort();  // count 3010
        switch (id) {  // count 3010
        case 0x54C1D6D0:
            r = Fn_71009C9D1C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0x5083C2CA:
            r = Fn_71009C9D1C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0xCC42E12B:
            r = Fn_71009C9D1C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 10
            break;  // count 10
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_SkipAllPropertiesHot(CInputStream& in) __asm__("_Z20SkipAllPropertiesHotR12CInputStream");

AllocSize Fn_71009D1FB4(CInputStream& in) __asm__("Fn_71009D1FB4");

// 0x71009D1FB4
[[gnu::cold]] AllocSize Fn_71009D1FB4(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 160
        u16 size = in.ReadShort();  // count 160
        switch (id) {  // count 160
        case 0xF81269D4:
            r = Fn_SkipAllPropertiesHot(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 30
        case 0xD233BA98:
            r = Fn_7100154340(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 30
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 30
            }
            break;  // count 30
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

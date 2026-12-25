// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_71006597B0(CInputStream& in) __asm__("Fn_71006597B0");
AllocSize Fn_710065C9D8(CInputStream& in) __asm__("Fn_710065C9D8");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_71008C5B54(CInputStream& in) __asm__("Fn_71008C5B54");

// 0x71008C5B54
[[gnu::cold]] AllocSize Fn_71008C5B54(CInputStream& in) {  // hot 10
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x0B005577:
            r = Fn_MeasureValueDescs(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
            }
            break;  // count 1
        case 0xEDCCD8C2:
            r = Fn_710065C9D8(in);  // count 32
            if (r.mSize != 0) {  // count 32
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 32
        case 0x9E26E6E4:
            r = Fn_7100154340(in);  // count 32
            if (r.mSize != 0) {  // count 32
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 32
        case 0x30E63713:
            r = Fn_71006597B0(in);  // count 32
            if (r.mSize != 0) {  // count 32
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

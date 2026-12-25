// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_71004B8840(CInputStream& in) __asm__("Fn_71004B8840");
AllocSize Fn_71005C172C(CInputStream& in) __asm__("Fn_71005C172C");
AllocSize Fn_71011CBE8C(CInputStream& in) __asm__("Fn_71011CBE8C");

AllocSize Fn_7100F9BB40(CInputStream& in) __asm__("Fn_7100F9BB40");

// 0x7100F9BB40
[[gnu::cold]] AllocSize Fn_7100F9BB40(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x315B5DAE:
            r = Fn_71011CBE8C(in);  // count 897
            if (r.mSize != 0) {  // count 897
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 897
        case 0xBE99480F:
            r = Fn_71005C172C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0x65F35AF6:
            r = Fn_7100154340(in);  // count 897
            if (r.mSize != 0) {  // count 897
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 897
        case 0x83A24D83:
            r = Fn_71004B8840(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 1001
            break;  // count 1001
        }
    }
    return acc;
}

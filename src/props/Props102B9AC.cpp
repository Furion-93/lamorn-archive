// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71011DBC5C(CInputStream& in) __asm__("Fn_71011DBC5C");
AllocSize Fn_71011DBFB8(CInputStream& in) __asm__("Fn_71011DBFB8");
AllocSize Fn_71011DCDD0(CInputStream& in) __asm__("Fn_71011DCDD0");

AllocSize Fn_710102B9AC(CInputStream& in) __asm__("Fn_710102B9AC");

// 0x710102B9AC
[[gnu::cold]] AllocSize Fn_710102B9AC(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 5201
        u16 size = in.ReadShort();  // count 5201
        switch (id) {  // count 5201
        case 0x0951BF3E:
            r = Fn_71011DCDD0(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0x54F39685:
            r = Fn_71011DBC5C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0xD1E9D29D:
            r = Fn_71011DBFB8(in);  // count 1100
            if (r.mSize != 0) {  // count 1100
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1100
        case 0x30FBB790:
            r = Fn_71011DCDD0(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 1101
            break;  // count 1101
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003EDAE8(CInputStream& in) __asm__("Fn_71003EDAE8");
AllocSize Fn_710079E988(CInputStream& in) __asm__("Fn_710079E988");

AllocSize MeasureProps79E7C4(CInputStream& in) __asm__("Fn_710079E7C4");

// 0x710079E7C4
[[gnu::cold]] AllocSize MeasureProps79E7C4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x40DB1DCD:
                r = Fn_710079E988(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                }
                break;
            case 0xACEF340C:
                r = Fn_71003EDAE8(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                }
                break;
            case 0x65F9D4FD:
                r = Fn_710079E988(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                }
                break;
            case 0x25CF54DD:
                r = Fn_710079E988(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                }
                break;
            default:
                in.Skip(size);  // count 100000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

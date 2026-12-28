// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71011D6BE4(CInputStream& in) __asm__("Fn_71011D6BE4");

AllocSize MeasurePropsFFBCA4(CInputStream& in) __asm__("Fn_7100FFBCA4");

// 0x7100FFBCA4
[[gnu::cold]] AllocSize MeasurePropsFFBCA4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x521999C3:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x03DA1AC2:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xA2924A95:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xAD78DD76:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x7CC000A3:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xBE259D7B:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                    acc.mAlign = align;
                }
                break;
            case 0xE24ABD90:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                    acc.mAlign = align;
                }
                break;
            case 0x6CEC03C2:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                    acc.mAlign = align;
                }
                break;
            case 0x8F5F033A:
                r = Fn_71011D6BE4(in);
                if (r.mSize != 0) {  // count 100000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 100000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

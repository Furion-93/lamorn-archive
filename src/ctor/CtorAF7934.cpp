// Measuring pass of a property block: the three sub-blocks 0x73C4E0BA / 0x3B2BB976 (their own measures) and
// 0x6751620C (grows the accumulator in place) are added up as {alignment, size}; every other property is
// skipped. Names are guesses.
// M: equiv 0 different, 89/91 % (the result is AllocSize in x0/x1); only x2 = what ReadShort left at Fn_71005A3014
// (one parameter). Break in the aligned size caught. Block order still differs.
#include "game/PropertySize.h"

AllocSize MeasureProps154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize MeasureProps5A3014(CInputStream& in) __asm__("Fn_71005A3014");
void MeasureInto81E5C0(AllocSize* acc, CInputStream& in) __asm__("fn_710081E5C0");

AllocSize Fn_7100AF7934(CInputStream& in) __asm__("Fn_7100AF7934");

// 0x7100AF7934
AllocSize Fn_7100AF7934(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 count = in.ReadShort();
    if (count != 0) {
        do {
            u32 tag = in.ReadLong();
            u16 len = in.ReadShort();
            AllocSize e;
            if (tag == 0x73C4E0BA) {
                e = MeasureProps154340(in);
            } else if (tag == 0x6751620C) {
                MeasureInto81E5C0(&acc, in);
                continue;
            } else if (tag == 0x3B2BB976) {
                e = MeasureProps5A3014(in);
            } else {
                in.Skip(len);
                continue;
            }
            u64 align = acc.mAlign;
            u64 size;
            if (e.mSize != 0) {
                align = align > e.mAlign ? align : e.mAlign;  // cold
                size = ((e.mAlign + acc.mSize - 1) & -e.mAlign) + e.mSize;  // cold
            } else {
                size = acc.mSize;
            }
            acc.mAlign = align;
            acc.mSize = size;
        } while (--count != 0);
    }
    return acc;
}

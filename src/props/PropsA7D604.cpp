// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006BE0B0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71006BE0B0");
AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
AllocSize Fn_71007EEDE0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007EEDE0");
AllocSize Fn_71008EC974(CInputStream& in) __asm__("Fn_71008EC974");

AllocSize Fn_7100A7D604(CInputStream& in) __asm__("Fn_7100A7D604");

// 0x7100A7D604
AllocSize Fn_7100A7D604(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDAA8F5A0:
            acc = Fn_71007C5680(&acc, in, size);
            break;
        case 0xCF106513:
            acc = Fn_71006BE0B0(&acc, in, size);
            break;
        case 0xD6B4C38C:
            acc = Fn_71006BE0B0(&acc, in, size);
            break;
        case 0x5C55DBC1:
            acc = Fn_71006BE0B0(&acc, in, size);
            break;
        case 0x2A9CFD60:
            acc = Fn_71006BE0B0(&acc, in, size);
            break;
        case 0x62567520:
            acc = Fn_71007EEDE0(&acc, in, size);
            break;
        case 0xC4048EC4:
            acc = Fn_71007EEDE0(&acc, in, size);
            break;
        case 0x6451128F:
            acc = Fn_71007EEDE0(&acc, in, size);
            break;
        case 0x1DD8CA5E:
            acc = Fn_71007EEDE0(&acc, in, size);
            break;
        case 0xAF453CF0:
            r = Fn_71008EC974(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

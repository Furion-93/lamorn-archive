// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds, one property being a counted list of 0x34-byte elements
// with their own measure. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize SkipAllPropertiesHot(CInputStream& in);                                  // 0x71003C1B74
AllocSize Measure40D6C4(CInputStream& in) __asm__("fn_710040D6C4");               // same code as Fn_71003A5260
AllocSize MeasureElem369F88(CInputStream& in) __asm__("_Z18MeasureProps369F88R12CInputStream");  // 0x7100369F88

AllocSize MeasureProps40D3B4(CInputStream& in) __asm__("Fn_710040D3B4");

// 0x710040D3B4
AllocSize MeasureProps40D3B4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD24C340F:
            r = SkipAllPropertiesHot(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        case 0x39C37015:
            r = Measure40D6C4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        case 0x6ED1E567: {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 4 ? acc.mAlign : 4;
                acc.mSize = ((acc.mSize + 3) & ~(u64)3) + (u64)count * 0x34;
                do {
                    AllocSize e = MeasureElem369F88(in);
                    u64 align = acc.mAlign > e.mAlign ? acc.mAlign : e.mAlign;
                    u64 grown = ((acc.mSize + e.mAlign - 1) & -e.mAlign) + e.mSize;
                    acc.mAlign = e.mSize != 0 ? align : acc.mAlign;
                    acc.mSize = e.mSize != 0 ? grown : acc.mSize;
                } while (--count != 0);
            }
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x78-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC9AEA0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");
AllocSize MeasureValueDescs(CInputStream& in);

AllocSize MeasurePropsC9AEA0(CInputStream& in) __asm__("fn_7100C9AEA0");

// 0x7100C9AEA0
AllocSize MeasurePropsC9AEA0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1EB6E23F:
            r = MeasureValueDescs(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        case 0xF90B2FF0:
        {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                r = PartC9AEA0(in, count);
                if (r.mSize != 0) {
                    u64 align = r.mAlign > 1 ? r.mAlign : 1;
                    acc.mAlign = acc.mAlign > align ? acc.mAlign : align;
                    acc.mSize = ((acc.mSize + align - 1) & -align) + r.mSize;
                }
            }
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0x78};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x78 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}

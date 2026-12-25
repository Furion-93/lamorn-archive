// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x48-byte head followed by what the block holds. Names are guesses.
// Status U: equiv no difference, but only 92 % covered (slow read and byte swap of the count stay unreached).
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC8C760(CInputStream& in, u32 count) __asm__("Fn_71001543E0");

AllocSize MeasurePropsC8C760(CInputStream& in) __asm__("fn_7100C8C760");

// 0x7100C8C760
AllocSize MeasurePropsC8C760(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7D740F21:
        {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                r = PartC8C760(in, count);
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
        return {0x8, 0x48};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x48 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}

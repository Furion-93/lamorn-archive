// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureInto6A3730(AllocSize* total, CInputStream& in, u16 size)
    __asm__("_Z17MeasureList6A3730P9AllocSizeR12CInputStream");
AllocSize MeasurePart6A384C(CInputStream& in) __asm__("_Z18MeasureProps6A384CR12CInputStream");
AllocSize MeasurePart3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
AllocSize MeasurePartValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");
AllocSize MeasurePart71006A357C(CInputStream& in) __asm__("Fn_71006A357C");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71006A32C4");

// 0x71006A32C4
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRareLast(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRareLast(in);
        switch (id) {  // count 3000000000
        case 0xDB11C44D: {
            acc = MeasureInto6A3730(&acc, in, size);  // count 10000000
            break;
        }
        case 0xB0DD8C6D: {
            {
                AllocSize part = MeasurePart6A384C(in);  // count 10000000
                u64 align = acc.mAlign;  // count 10000000
                u64 total;
                if (part.mSize != 0) {  // count 10000000
                    align = LargerOf(align, part.mAlign);  // count 3999
                    total = ((acc.mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 3999
                } else {
                    total = acc.mSize;
                }
                acc.mAlign = align;  // count 10000000
                acc.mSize = total;  // count 10000000
            }
            break;
        }
        case 0xF495E4E7: {
            {
                AllocSize part = MeasurePart3A6A28(in);  // count 600000000
                u64 align = acc.mAlign;  // count 600000000
                u64 total;
                if (part.mSize != 0) {  // count 600000000
                    align = LargerOf(align, part.mAlign);  // count 5999
                    total = ((acc.mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 5999
                } else {
                    total = acc.mSize;  // count 600000000
                }
                acc.mAlign = align;  // count 600000000
                acc.mSize = total;  // count 600000000
            }
            break;
        }
        case 0x7AFCADFB: {
            {
                AllocSize part = MeasurePartValueDescs(in);  // count 10000000
                u64 align = acc.mAlign;  // count 10000000
                u64 total;
                if (part.mSize != 0) {  // count 10000000
                    align = LargerOf(align, part.mAlign);  // count 1
                    total = ((acc.mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 1
                } else {
                    total = acc.mSize;
                }
                acc.mAlign = align;  // count 10000000
                acc.mSize = total;  // count 10000000
            }
            break;
        }
        case 0x02A01944: {
            {
                AllocSize part = MeasurePart71006A357C(in);  // count 600000000
                u64 align = acc.mAlign;  // count 600000000
                u64 total;
                if (part.mSize != 0) {  // count 600000000
                    align = LargerOf(align, part.mAlign);  // count 1
                    total = ((acc.mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 1
                } else {
                    total = acc.mSize;
                }
                acc.mAlign = align;  // count 600000000
                acc.mSize = total;  // count 600000000
            }
            break;
        }
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}

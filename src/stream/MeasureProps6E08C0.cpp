// Measuring pass (game/PropertySize.h) over a property block with one array property, whose
// count is peeked (MeasurePeekedArray.cpp). Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 len);  // 0x71006E0A00

AllocSize MeasureProps(CInputStream& in) __asm__("_Z18MeasureProps6E08C0R12CInputStream");  // 0x71006E08C0

// m: clang sinks the count mask into the loop preheader (tst + and instead of ands) and places
// the skip arm after the loop
// 0x71006E08C0
AllocSize MeasureProps(CInputStream& in) {  // hot 10000
    AllocSize total = {1, 0};
#pragma nounroll
    for (u32 left = in.ReadShort(); left != 0; left--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x83272FEB)
            total = MeasurePeekedArray6E0A00(&total, in, size);
        else
            in.Skip(size);
    }
    return total;
}

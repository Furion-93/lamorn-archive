// Measuring pass (game/PropertySize.h) over a property block with one peeked array property.
// Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 len);  // 0x71006E0A00

AllocSize MeasureProps6E08C0(CInputStream& in);  // 0x71006E08C0

// m: clang sinks the count mask into the loop preheader (tst + and instead of ands) and places
// the skip arm after the loop
// 0x71006E08C0
AllocSize MeasureProps6E08C0(CInputStream& in) {  // hot 10000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x83272FEB)
            acc = MeasurePeekedArray6E0A00(&acc, in, size);
        else
            in.Skip(size);
    }
    return acc;
}

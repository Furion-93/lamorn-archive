// Measuring pass (game/PropertySize.h) over a property block with one array property, whose
// count is peeked (MeasurePeekedArray.cpp). Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 len);  // 0x71006E0A00

AllocSize MeasureProps(CInputStream& in) __asm__("_Z18MeasureProps6E08C0R12CInputStream");  // 0x71006E08C0

// 0x71006E08C0
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll  // count 500000
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x83272FEB:
                acc = MeasurePeekedArray6E0A00(&acc, in, size);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

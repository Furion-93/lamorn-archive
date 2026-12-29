// Measuring pass of one array property (game/PropertySize.h): the number of its elements is peeked, room for them
// is added to what was measured so far and the property (`size` bytes) is skipped. The skip loop never ran in the
// original's profile (the size was always 0). Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 size);  // 0x71006E0A00
AllocSize MeasurePeekedArray612FD0(AllocSize* total, CInputStream& in, u16 size);  // 0x7100612FD0

// 0x71006E0A00
AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 size) {  // hot 1000000
    return MeasureRarePeekedArray<0x14, 4>(total, in, size);  // inline MeasureRarePeekedArray
}

// 0x7100612FD0
AllocSize MeasurePeekedArray612FD0(AllocSize* total, CInputStream& in, u16 size) {  // hot 1000000
    return MeasureRarePeekedArray<4, 4>(total, in, size);  // inline MeasureRarePeekedArray
}

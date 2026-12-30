// Measuring pass of one array property (game/PropertySize.h): the number of its elements is peeked, room for them
// is added to what was measured so far and the property (`size` bytes) is skipped. The skip loop never ran in the
// original's profile (the size was always 0). Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasurePeekedArray6BE0B0(AllocSize* total, CInputStream& in, u16 size) __asm__("Fn_71006BE0B0");

// 0x71006BE0B0
AllocSize MeasurePeekedArray6BE0B0(AllocSize* total, CInputStream& in, u16 size) {  // hot 1000000
    return MeasureRarePeekedArray<16, 4>(total, in, size);  // inline MeasureRarePeekedArray
}

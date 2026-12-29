// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x34 bytes. Names are guesses.
// Status M (all of these, see also MeasureElemArrayInline in src/stream/MeasureElemArray.cpp): the original keeps every
// value in caller-saved registers and spills around the calls; this build uses x19..x21.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("_Z18MeasureProps369F88R12CInputStream");  // 0x7100369F88

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z17MeasureList6A3730P9AllocSizeR12CInputStream");

// 0x71006A3730
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0x34, 4>(total, in);  // inline MeasureRareList
}

// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x760 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_710057DAF0");  // 0x710057DAF0

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z17MeasureList90C390P9AllocSizeR12CInputStream");

// 0x710090C390
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0x760, 8>(total, in);  // inline MeasureRareList
}

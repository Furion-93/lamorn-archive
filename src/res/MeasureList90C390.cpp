// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x760 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_710057DAF0");  // 0x710057DAF0

AllocSize MeasureList90C390(AllocSize* total, CInputStream& in);

// 0x710090C390
AllocSize MeasureList90C390(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0x760, 8>(total, in);
}

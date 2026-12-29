// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x8 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_71011D0A80");  // 0x71011D0A80

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z17MeasureListA8E490P9AllocSizeR12CInputStream");

// 0x7100A8E490
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0x8, 4>(total, in);  // inline MeasureRareList
}

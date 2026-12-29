// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0xC bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_71011D4924");  // 0x71011D4924

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z17MeasureList6FAA60P9AllocSizeR12CInputStream");

// 0x71006FAA60
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0xC, 4>(total, in);  // inline MeasureRareList
}

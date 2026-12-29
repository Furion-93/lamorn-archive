// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x14 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("fn_71011D7EA4");  // 0x71011D7EA4

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z18MeasureList11D83E0P9AllocSizeR12CInputStream");

// 0x71011D83E0
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0x14, 4>(total, in);  // inline MeasureRareList
}

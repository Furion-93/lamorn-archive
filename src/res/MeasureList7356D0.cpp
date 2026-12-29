// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x30 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("_Z18MeasurePropsCA2A80R12CInputStream");  // 0x7100CA2A80

AllocSize MeasureList(AllocSize* total, CInputStream& in) __asm__("_Z17MeasureList7356D0P9AllocSizeR12CInputStream");

// 0x71007356D0
AllocSize MeasureList(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElement, 0x30, 8>(total, in);  // inline MeasureRareList
}

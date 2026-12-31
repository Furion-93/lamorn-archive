#pragma once
// What the functions that measure the memory of a list in a stream have in common. Names are guesses.
#include "stream/ReadRare.h"

// the alignment and the size a block needs
struct BlockMeasure {
    u64 mAlign;
    u64 mSize;
};
BlockMeasure MeasureItem(CInputStream& in) __asm__("Fn_7100154340");

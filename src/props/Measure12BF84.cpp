// Measuring pass of a block: 0x3B bytes it does not need, then a u32 count of 16-byte entries.
// Names are guesses.
#include "game/InputStream.h"
#include "game/PropertySize.h"

AllocSize Measure12BF84(CInputStream& in) __asm__("Fn_710012BF84");
// 0x710012BF84
AllocSize Measure12BF84(CInputStream& in) {
    in.SkipInline(0x3B);
    u64 size = u64(in.ReadLongInline()) * 16;
    in.SkipInline(size);
    return {4, size};
}

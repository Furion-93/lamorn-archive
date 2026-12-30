// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

// the value, unknown to the compiler: comparisons with it stay in the order they are written
template <typename T>
[[gnu::always_inline]] static inline T Held(T value) {
    __asm__("" : "+r"(value));
    return value;
}

AllocSize MeasureProps508238(CInputStream& in) __asm__("_Z18MeasureProps508238R12CInputStream");

AllocSize MeasureProps507FF8(CInputStream& in) __asm__("Fn_7100507FF8");

// 0x7100507FF8
[[gnu::cold]] AllocSize MeasureProps507FF8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 1000000000
        if (id == 0x555A858C)
            acc.AddPartRarer(MeasureProps508238(in));  // count 336000000
        else if (id == 0x29ECE1E2)
            acc.AddPartRarer(MeasureProps508238(in));  // count 150000000
        else if (Held(id) == 0xC4D9F861)
            acc.AddPartRarer(MeasureProps508238(in));
        else
            SkipRare(in, size);  // count 900000000
    }
    return acc;
}

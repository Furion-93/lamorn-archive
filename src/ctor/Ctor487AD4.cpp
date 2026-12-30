// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

// the value, unknown to the compiler: comparisons with it stay in the order they are written
template <typename T>
[[gnu::always_inline]] static inline T Held(T value) {
    __asm__("" : "+r"(value));
    return value;
}

AllocSize Fn_71003ED934(CInputStream& in) __asm__("Fn_71003ED934");
AllocSize Fn_71003EDAE8(CInputStream& in) __asm__("Fn_71003EDAE8");

AllocSize MeasureProps487AD4(CInputStream& in) __asm__("Fn_7100487AD4");

// 0x7100487AD4
[[gnu::cold]] AllocSize MeasureProps487AD4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        if (id == 0xDC700C1E)
            acc.AddPartRarest(Fn_71003ED934(in));  // count 300000000
        else if (Held(id) == 0x3BF26570)
            acc.AddPartRarest(Fn_71003EDAE8(in));  // count 450000000
        else
            SkipRare(in, size);
    }
    return acc;
}

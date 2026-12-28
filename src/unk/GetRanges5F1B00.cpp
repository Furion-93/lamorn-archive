// Returns a default range set (RangeSet5DAC34.cpp) filled in from an object (0x71005F2210). Names are
// guesses.
#include "types.h"

// declared only; layout in RangeSet5DAC34.cpp
struct RangeSet5DAC34 {
    RangeSet5DAC34();  // 0x71005DAC34
    u8 _000[0x238];
};

struct Source;
void FillRanges(const Source* src, RangeSet5DAC34* out) __asm__("Fn_71005F2210");  // 0x71005F2210

RangeSet5DAC34 GetRanges(const Source* src) __asm__("_Z15GetRanges5F1B00PK12Source5F1B00");  // 0x71005F1B00

// 0x71005F1B00
RangeSet5DAC34 GetRanges(const Source* src) {
    RangeSet5DAC34 r;
    FillRanges(src, &r);
    return r;
}

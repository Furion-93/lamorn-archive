// Returns a default range set (RangeSet5DAC34.cpp) filled in from an object (0x71005F2210). Names are
// guesses.
#include "types.h"

// declared only; layout in RangeSet5DAC34.cpp
struct RangeSet5DAC34 {
    RangeSet5DAC34();  // 0x71005DAC34
    u8 _000[0x238];
};

struct Source5F1B00;
void FillRanges5F2210(const Source5F1B00* src, RangeSet5DAC34* out) __asm__("Fn_71005F2210");  // 0x71005F2210

RangeSet5DAC34 GetRanges5F1B00(const Source5F1B00* src);  // 0x71005F1B00

// 0x71005F1B00
RangeSet5DAC34 GetRanges5F1B00(const Source5F1B00* src) {
    RangeSet5DAC34 r;
    FillRanges5F2210(src, &r);
    return r;
}

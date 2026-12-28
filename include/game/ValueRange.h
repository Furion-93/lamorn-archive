#pragma once
// The lowest and highest value that a property has had so far. Names are guesses.
#include "types.h"

struct ValueRange {
    void* _00;
    void* _08;
    void* _10;
    void* _18;
    f32 max;  // 0x20, -FLT_MAX at the start
    f32 min;  // 0x24, FLT_MAX at the start
    bool _28;
    bool _29;
    bool _2A;
};
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

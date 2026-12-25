// Member destructor used by hundreds of classes (the MemberDtor shape in src/shapes): resets a value
// range to empty. Names are guesses.
#include "types.h"

struct ValueRange {
    void* _00;
    void* _08;
    void* _10;
    void* _18;
    f32 max;   // 0x20, -FLT_MAX
    f32 min;   // 0x24, FLT_MAX
    bool _28;
    bool _29;
    bool _2A;
};

// 0x7100226710 (callers use the placeholder name)
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");
void ResetValueRange(ValueRange* r) {
    r->_10 = nullptr;
    r->_18 = nullptr;
    r->max = -3.40282347e+38f;
    r->min = 3.40282347e+38f;
    r->_28 = false;
    r->_29 = false;
    r->_2A = false;
    r->_00 = nullptr;
    r->_08 = nullptr;
}

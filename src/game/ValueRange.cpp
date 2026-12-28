// Member destructor used by hundreds of classes (the MemberDtor shape in src/shapes): resets a value
// range to empty. Names are guesses.
#include "game/ValueRange.h"
#include "types.h"

// 0x7100226710 (callers use the placeholder name)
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

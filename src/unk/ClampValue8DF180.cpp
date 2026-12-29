// Stores a non-negative value at +0x9D8, limited (when +0x9DC is set) to the room left above the current
// value. Names are guesses.
#include "math/MinMax.h"
#include "types.h"

struct Object {
    u8 _000[0x9D4];
    f32 mBase;     // 0x9D4
    f32 mValue;    // 0x9D8
    u8 mLimited;   // 0x9DC
    u8 _9DD[3];
    f32 mRange;    // 0x9E0

    void SetValue(f32 value) __asm__("_ZN9Obj8DF1808SetValueEf");  // 0x71008DF180
};

// 0x71008DF180
void Object::SetValue(f32 value) {  // hot
    if (mLimited) {
        f32 cur = mValue;
        f32 hi = (cur + mRange) - Max(0.0f, cur - mBase);
        mValue = Clamp(value, 0.0f, hi);
    } else {
        mValue = Max(0.0f, value);  // warm 10
    }
}

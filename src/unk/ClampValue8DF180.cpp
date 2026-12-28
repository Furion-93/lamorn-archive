// Stores a non-negative value at +0x9D8, limited (when +0x9DC is set) to the room left above the current
// value. Names are guesses.
#include "types.h"

namespace {

inline f32 Max(f32 a, f32 b) {
    return b - a >= 0.0f ? b : a;
}

inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

}  // namespace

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
        f32 hi = (cur + mRange) - Max(cur - mBase, 0.0f);
        mValue = Min(Max(value, 0.0f), hi);
    } else {
        mValue = Max(value, 0.0f);  // warm 10
    }
}

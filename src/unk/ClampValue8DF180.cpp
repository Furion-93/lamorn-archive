// Stores a non-negative value at +0x9D8, limited (when +0x9DC is set) to the room left above the current
// value. Names are guesses.
#include "types.h"

namespace {

inline f32 Max8DF180(f32 a, f32 b) {
    return b - a >= 0.0f ? b : a;
}

inline f32 Min8DF180(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

}  // namespace

struct Obj8DF180 {
    u8 _000[0x9D4];
    f32 mBase;     // 0x9D4
    f32 mValue;    // 0x9D8
    u8 mLimited;   // 0x9DC
    u8 _9DD[3];
    f32 mRange;    // 0x9E0

    void SetValue(f32 value);  // 0x71008DF180
};

// 0x71008DF180
void Obj8DF180::SetValue(f32 value) {  // hot
    if (mLimited) {
        f32 cur = mValue;
        f32 hi = (cur + mRange) - Max8DF180(cur - mBase, 0.0f);
        mValue = Min8DF180(Max8DF180(value, 0.0f), hi);
    } else {
        mValue = Max8DF180(value, 0.0f);  // warm 10
    }
}

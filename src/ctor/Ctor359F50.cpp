// Names are guesses.
#include "types.h"

struct Vec2f {
    f32 x, y;
};
struct Vec3f {
    f32 x, y, z;
};
struct OptVec2f {
    Vec2f mValue;  // 0x00
    bool mHas;     // 0x08

    OptVec2f(const OptVec2f& other);
};
struct OptVec3f {
    Vec3f mValue;  // 0x00
    bool mHas;     // 0x0C

    OptVec3f() : mHas(false) {}
    OptVec3f(const Vec3f& value) : mHas(true) { mValue = value; }
    OptVec3f(const OptVec3f& other);
};

OptVec2f Correct(void* self, u64 a1, const Vec2f& position, f32 f0) __asm__("Fn_7100359FEC");
OptVec3f Fn_7100359F50(void* self, u64 a1, const Vec3f& position, f32 f0) __asm__("Fn_7100359F50");

// 0x7100359F50
[[gnu::cold]] OptVec3f Fn_7100359F50(void* self, u64 a1, const Vec3f& position, f32 f0) {
    Vec2f flat = {position.x, position.z};
    OptVec2f corrected = Correct(self, a1, flat, f0);
    if (!corrected.mHas)
        return OptVec3f();  // count 2000
    if (__builtin_fabsf(flat.x - corrected.mValue.x) < 9.99999975e-05f &&
        __builtin_fabsf(flat.y - corrected.mValue.y) < 9.99999975e-05f)
        return OptVec3f();
    return OptVec3f(Vec3f{corrected.mValue.x, position.y, corrected.mValue.y});
}

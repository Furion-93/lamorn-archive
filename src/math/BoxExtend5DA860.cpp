// Grows an axis-aligned box (min at +0, max at +0xC) to contain a point. Names are guesses.
#include <arm_neon.h>

#include "math/BoxSimd.h"
#include "math/Types.h"

struct Box {
    Vec3 mMin;  // 0x0
    Vec3 mMax;  // 0xC

    void Extend(const Vec3* p) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");  // 0x71005DA860
};

// 0x71005DA860
void Box::Extend(const Vec3* p) {
    float32x4_t max = Load(&mMax);
    float32x4_t pt = Load(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store(&mMin, lo);
    Store(&mMax, hi);
}

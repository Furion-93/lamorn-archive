// port/compat/arm_neon.h against the real AArch64 instructions (NeonRef.inc from
// port/tools/gen_neon_ref.py): bit-exact results, NaNs included.
#include "../compat/arm_neon.h"

#include <cstring>

#include "Check.h"

struct Case {
    const char* op;
    uint32_t a, b, c, r;
};
static const Case kCases[] = {
#include "NeonRef.inc"
};

static float F(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static uint32_t U(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }

static float Run(const Case& k) {
    if (!strcmp(k.op, "fcvtzs")) return F((uint32_t)vcvtq_s32_f32(vdupq_n_f32(F(k.a)))[0]);
    float32x4_t a = vdupq_n_f32(F(k.a)), b = vdupq_n_f32(F(k.b)), c = vdupq_n_f32(F(k.c));
    float32x4_t r;
    if (!strcmp(k.op, "frecpe")) r = vrecpeq_f32(a);
    else if (!strcmp(k.op, "frsqrte")) r = vrsqrteq_f32(a);
    else if (!strcmp(k.op, "frecps")) r = vrecpsq_f32(a, b);
    else if (!strcmp(k.op, "frsqrts")) r = vrsqrtsq_f32(a, b);
    else if (!strcmp(k.op, "fmulx")) r = vmulxq_f32(a, b);
    else if (!strcmp(k.op, "fmax")) r = vmaxq_f32(a, b);
    else if (!strcmp(k.op, "fmin")) r = vminq_f32(a, b);
    else if (!strcmp(k.op, "fmla")) r = vfmaq_f32(c, a, b);
    else if (!strcmp(k.op, "fabd")) r = vabdq_f32(a, b);
    else { CHECK(!"unknown op"); return 0; }
    return vgetq_lane_f32(r, 0);
}

// a NaN produced from non-NaN inputs has the x86 sign (header comment); everything else is exact
static bool Same(const Case& k, uint32_t got) {
    if (got == k.r) return true;
    auto nan = [](uint32_t u) { return (u & 0x7FFFFFFFu) > 0x7F800000u; };
    bool inNan = nan(k.a) || (k.b && nan(k.b)) || (k.c && nan(k.c));
    return !inNan && nan(got) && nan(k.r) && (got & 0x7FFFFFFFu) == (k.r & 0x7FFFFFFFu);
}

int main() {
    int shown = 0;
    for (const Case& k : kCases) {
        uint32_t got = U(Run(k));
        bool exact = Same(k, got);
        CHECK(exact);
        if (!exact && shown++ < 20)
            printf("  %s(%08X, %08X, %08X) = %08X, expected %08X\n", k.op, k.a, k.b, k.c, got, k.r);
    }
    // the other lanes and the permutes
    float32x4_t x = {1, 2, 3, 4}, y = {5, 6, 7, 8};
    CHECK(vgetq_lane_f32(vextq_f32(x, y, 1), 3) == 5);
    CHECK(vgetq_lane_f32(vzip2q_f32(x, y), 1) == 7);
    CHECK(vgetq_lane_f32(vuzp1q_f32(x, y), 2) == 5);
    CHECK(vget_lane_f32(vpadd_f32(vget_low_f32(x), vget_high_f32(y)), 1) == 15);
    CHECK(vgetq_lane_u64(vcombine_u64(vcreate_u64(7), vcreate_u64(9)), 1) == 9);
    CHECK(vgetq_lane_f32(vsetq_lane_f32(9.0f, x, 2), 2) == 9);
    CHECK(vgetq_lane_u32(vcgtq_f32(x, vdupq_n_f32(2.5f)), 3) == 0xFFFFFFFFu);
    return Done();
}

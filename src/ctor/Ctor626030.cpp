// Direction from one actor to another (normalized), with fallbacks to an actor's or the player's
// facing. Names are guesses.
#include "types.h"
#include <arm_neon.h>

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Vec3_626030 {
    f32 x, y, z;
};

[[gnu::always_inline]] inline bool NonFinite626030(f32 v) {
    return (0x7F800000u & ~__builtin_bit_cast(u32, v)) == 0;
}

Vec3_626030 Fn_7100626030(u8* world, u8* a, u8* b) __asm__("Fn_7100626030");

// 0x7100626030
Vec3_626030 Fn_7100626030(u8* world, u8* a, u8* b) {
    u8* m;
    if (a == nullptr) {
        if (b == nullptr)  // cold
            goto fallback;  // cold
        m = At<u8*>(b, 0x38);  // cold
        return {-At<f32>(m, 0x8), -At<f32>(m, 0x18), -At<f32>(m, 0x28)};  // cold
    }
    if (b == nullptr) {
        m = At<u8*>(a, 0x38);  // cold
        goto facing;  // cold
    }
    {
        u8* mb = At<u8*>(b, 0x38);
        u8* ma = At<u8*>(a, 0x38);
        f32 dx = At<f32>(mb, 0x3C) - At<f32>(ma, 0x3C);
        f32 dy = At<f32>(mb, 0x40) - At<f32>(ma, 0x40);
        f32 dz = At<f32>(mb, 0x44) - At<f32>(ma, 0x44);
        if (NonFinite626030(dx) || NonFinite626030(dy) || NonFinite626030(dz))
            goto fallback;  // cold
        if (!(dx * dx + dy * dy + dz * dz >= At<f32>(G_71013BE960, 0)))
            goto fallback;  // cold
        float32x2_t lo = {dx, dy};
        float32x2_t hi = {dz, 0.0f};
        float32x4_t v = vcombine_f32(lo, hi);
        float32x2_t sum = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
        sum = vpadd_f32(sum, sum);
        float32x2_t e = vrsqrte_f32(sum);
        e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
        v = vmulxq_lane_f32(v, e, 0);
        return {vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), vgetq_lane_f32(v, 2)};
    }
fallback: {
    u8* p = At<u8*>(At<u8*>(world, 0x6F0298), 0x8);
    u8* h;
    if (At<u8*>(p, 0x188) != nullptr) {
        h = At<u8*>(p, 0x188) + 0x18;  // cold
    } else {
        u8* q = At<u8*>(p, 0x190);
        h = q == nullptr ? p + 0x8 : q + 0x18;
    }
    u32 handle = At<u32>(h, 0);
    u8* ent = At<u8*>(world + ((u64)(handle & 0x1FFFF) << 4), 0x570160);
    m = At<u8*>(ent, 0x38);
}
facing:
    return {At<f32>(m, 0x8), At<f32>(m, 0x18), At<f32>(m, 0x28)};
}

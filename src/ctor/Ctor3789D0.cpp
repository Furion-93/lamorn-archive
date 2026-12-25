// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_StartAudioStream(u64, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3789D0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x50];
    u64 mUnk90;  // 0x90
};

struct Ret3789D0 {
    u8 mPad0[0x18];
};

Ret3789D0 Fn_71003789D0(Obj3789D0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003789D0");

// 0x71003789D0
Ret3789D0 Fn_71003789D0(Obj3789D0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    Ret3789D0 ret;
    At<u16>(frame, 0x1E) = 0x0;
    At<u64>(frame, 0x2C) = 0x3F800000;
    At<u64>(frame, 0x54) = 0xBF800000BF800000;
    At<u64>(frame, 0x90) = 0x3F8000003F800000;
    At<u64>(frame, 0x98) = 0x3F8000003F800000;
    u64 v0 = self->mUnk38;
    At<u8>(frame, 0x1C) = 0x3;
    At<u64>(frame, 0x14) = 0xBF800000FF000107;
    u64 v1 = self->mUnk90;
    At<u64>(frame, 0x3C) = 0xBF8000003F800000;
    At<u64>(frame, 0x44) = 0x3F80000000000000;
    At<u8>(frame, 0x24) = 0x0;
    At<u64>(frame, 0x34) = 0x0;
    At<u32>(frame, 0x4C) = 0xBF800000;
    At<u32>(frame, 0x5C) = 0xBF800000;
    At<u64>(frame, 0xA0) = 0x0;
    At<u64>(frame, 0xA8) = 0x0;
    u64 v2 = At<u64>((void*)v1, 0x10);
    u64 v3 = At<u64>((void*)v1, 0x18);
    At<u8>(frame, 0x1D) = (u8)(u32)a2;
    At<f32>(frame, 0x28) = f0;
    At<u64>(frame, 0x0) = v2;
    At<u64>(frame, 0x8) = v3;
    u32 v4 = self->mUnk18;
    At<u32>(frame, 0x10) = v4;
    Fn_memcpy((frame + 0x60), v0, 0x30);
    f32 v5 = At<f32>((void*)v0, 0x30);
    f32 v6 = At<f32>((void*)v0, 0x34);
    f32 t0 = v5 * v5;
    f32 t1 = __builtin_elementwise_fma(v6, v6, t0);
    f32 v7 = At<f32>((void*)v0, 0x38);
    f32 t2 = __builtin_elementwise_fma(v7, v7, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = G_71013BF2E0;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    At<f32>(frame, 0x50) = m0;
    new (&ret) Result(Fn_StartAudioStream(a1, (frame + 0x0)));
    u64 v9 = At<u64>(frame, 0xA8);
    if (v9 != 0) {
        u64 v10 = At<u64>(G_710182C348, 0x10);
        u64 v11 = At<u64>(G_710182C348, 0);
        u64 t14 = (u64)(v9 - v11);
        u64 t15 = (u64)(t14 >> 17);
        u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
        u64 t17 = (u64)((u8*)v10) + t16;
        u64 v12 = At<u64>((void*)t17, 0x0);
        u64 v13 = G_710182C368;
        u64 t18 = (u64)((v12 == 0x0ull) ? v13 : v12);
        if (!(t18 == 0)) {
            u64 v14 = At<u64>((void*)t18, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x30);
            ((void (*)(u64, u64))v15)(t18, v9);
        }
    }
    return ret;
}

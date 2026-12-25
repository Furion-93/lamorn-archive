// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
void Fn_7100D5622C(void*, u64, u64, u32) __asm__("Fn_7100D5622C");
void Fn_7100D56254(void*) __asm__("Fn_7100D56254");
u64 Fn_7100D61C04(u64, u32) __asm__("Fn_7100D61C04");
u64 Fn_7100FD7330(void*, void*, void*, f32) __asm__("Fn_7100FD7330");

struct ObjFD63C8 {
    u8 mPad0[0x150];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u64 mUnk178;  // 0x178
};

void Fn_7100FD63C8(ObjFD63C8* self, u64 a1, u8* a2) __asm__("Fn_7100FD63C8");

// 0x7100FD63C8
void Fn_7100FD63C8(ObjFD63C8* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk178;
    Fn_7100D5622C((loc10 + 0x0), a1, v0, 0x1);
    u64 v1 = At<u64>(loc10, 0x10);
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk178;
        f32 v3 = At<f32>(a2, 0x60);
        u32 v4 = At<u32>((void*)v2, 0x14);
        At<u64>(loc0, 0x0) = v1;
        At<u64>(loc0, 0x8) = (u64)v4;
        u64 r1 = Fn_7100FD7330((loc0 + 0x0), a2, (u8*)a2 + 0x30, v3);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            u32 v5 = At<u32>(a2, 0x10);
            f32 m0;
            if (v5 == 0) {
                m0 = 0.0f;
            } else {
                u32 t0 = (u32)(v5 - 0x1u);
                u64 v6 = At<u64>(a2, 0x18);
                u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
                u64 t2 = (u64)((u8*)v6) + t1;
                f32 v7 = At<f32>((void*)t2, 0x0);
                m0 = v7;
            }
            u32 v8 = At<u32>(a2, 0x40);
            f32 m2;
            if (v8 == 0) {
                m2 = 0.0f;
            } else {
                u32 t3 = (u32)(v8 - 0x1u);
                u64 v9 = At<u64>(a2, 0x48);
                u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x1Cu);
                u64 t5 = (u64)((u8*)v9) + t4;
                f32 v10 = At<f32>((void*)t5, 0x0);
                m2 = v10;
            }
            f32 v11 = At<f32>(a2, 0x60);
            u64 v12 = self->mUnk150;
            u64 r2 = Fn_7100D61C04(v12, 0x4E);
            u64 v13 = self->mUnk158;
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x20);
            u64 r3 = ((u64 (*)(u64, u32))v15)(v13, 0x62);
            u64 v16 = self->mUnk160;
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x20);
            u64 r4 = ((u64 (*)(u64, u32))v18)(v16, 0x62);
            if (!(r2 == 0)) {
                if (!(r3 == 0)) {
                    if (!(r4 == 0)) {
                        f32 t6 = m2 - m0;
                        f32 v19 = G_71013BEF18;
                        f32 t7 = __builtin_elementwise_fma(t6, v11, m0);
                        f32 t8 = (t7 < v19) ? v19 : t7;
                        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                        v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
                        At<f32>((void*)r2, 0x0) = vgetq_lane_f32(t15, 0);
                        At<f32>((void*)r3, 0x10) = vgetq_lane_f32(t15, 0);
                        At<f32>((void*)r4, 0x10) = vgetq_lane_f32(t15, 0);
                    }
                }
            }
        }
    }
    Fn_7100D56254((loc10 + 0x0));
}

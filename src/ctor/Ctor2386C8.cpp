// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF578 __asm__("g_71013BF578");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u32 G_7101850DC8 __asm__("g_7101850DC8");
u64 Fn_7100238BC0(void*, u64, u64, f32) __asm__("Fn_7100238BC0");
void Fn_DelegateListUUP_Invoke(void*, u32, u32, void*) __asm__("_ZN15DelegateListUUP6InvokeEjjPv");
u64 Fn_InitDDA848(void*, u64) __asm__("_Z10InitDDA848P9ObjDDA848m");

struct Obj2386C8 {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

u64 Fn_71002386C8(Obj2386C8* self, f32 f0, f32 f1, u64 a1, u64 a2) __asm__("Fn_71002386C8");

// 0x71002386C8
u64 Fn_71002386C8(Obj2386C8* self, f32 f0, f32 f1, u64 a1, u64 a2) {
    u32 v0 = self->mUnk2C;
    u32 v1 = self->mUnk30;
    f32 v2 = self->mUnk28;
    f32 v3 = self->mUnk34;
    u32 t0 = (u32)(((v2 > 0.0f) ? v0 == 0x0u : 1) ? 1 : 0);
    u64 r0 = Fn_7100238BC0(self, a1, a2, f1);
    u64 m79;
    if ((u32)a2 != 0) {
        m79 = r0;  // cold
        goto tail0;  // cold
    } else {
        if (!(v2 > 1.1920928955078125e-07f)) {
            m79 = r0;  // warm 1
            goto tail0;  // warm 1
        } else {
            f64 v4 = G_71013BF578;
            f32 t1 = v2 * 8.0f;
            v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
            v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
            f32 t7 = t1 * vgetq_lane_f32(t6, 0);
            f32 t8 = f0 - v3;
            f32 t9 = t8 * t7;
            u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
            f32 t11 = f1 - v3;
            f32 t12 = t11 * t7;
            u32 t13 = (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12);
            u32 t14 = (u32)(t10 + 0x7u);
            u32 t15 = (u32)(((s32)t10 < (s32)0x0u) ? t14 : t10);
            u32 t16 = (u32)(t13 + 0x7u);
            u32 t17 = (u32)(((s32)t13 < (s32)0x0u) ? t16 : t13);
            u32 t18 = (u32)((s32)t17 >> 3);
            u64 m54;
            if ((s32)t18 <= (s32)(u32)((s32)t15 >> 3)) {
                m54 = r0;
            } else {
                if (!(((t0 >> 0) & 1) != 0)) {
                    u32 t19 = (u32)(v0 == 0 ? 0 : t18 / v0);
                    u32 t20 = (u32)(t18 - t19 * v0);
                    if (t20 == 0) {
                        if (!(v1 == 0)) {  // warm 1
                            u32 t21 = (u32)(v1 == 0 ? 0 : t19 / v1);  // warm 1
                            u32 t22 = (u32)(t19 - t21 * v1);  // warm 1
                            if (t22 == 0) {  // warm 1
                                u32 v5 = G_7101850DC8;  // warm 1
                                u32 v6 = self->mUnk48;  // warm 1
                                u32 t23 = (u32)(v5 - v6);  // warm 1
                                if (!(t23 < 0x5u)) {  // warm 1
                                    self->mUnk48 = v5;  // warm 1
                                    Fn_DelegateListUUP_Invoke(self, 0x3, 0x0, (u8*)self + 0x28);  // warm 1
                                }
                            }
                        }
                        u32 v7 = G_7101850DC8;  // warm 1
                        u32 v8 = self->mUnk44;  // warm 1
                        u32 t24 = (u32)(v7 - v8);  // warm 1
                        if (!(t24 < 0x5u)) {  // warm 1
                            self->mUnk44 = v7;  // warm 1
                            Fn_DelegateListUUP_Invoke(self, 0x2, 0x0, (u8*)self + 0x28);  // warm 1
                        }
                    }
                }
                u64 r3 = Fn_InitDDA848(self, 0x1);
                m54 = r3;
            }
            if ((s32)t10 >= (s32)t13) {
                m79 = m54;  // warm 1
                goto tail0;  // warm 1
            } else {
                if (!(((t13 >> 0) & 1) != 0)) {
                    if (!((u32)(t13 & 0x3u) != 0)) {
                        Fn_InitDDA848(self, 0xD);
                    }
                    Fn_InitDDA848(self, 0xE);
                }
                return Fn_InitDDA848(self, 0xF);
            }
        }
    }
    tail0:;
    {
        return m79;
    }
}

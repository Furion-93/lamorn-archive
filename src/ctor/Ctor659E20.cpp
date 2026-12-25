// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, u64, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj659E20 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    f32 mUnk8C;  // 0x8C
};

void Fn_7100659E20(Obj659E20* self, u64 a1, f32 f0) __asm__("Fn_7100659E20");

// 0x7100659E20
void Fn_7100659E20(Obj659E20* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)self->mUnk88;
    f32 t0 = 0.0f - f0;
    f32 v2 = self->mUnk8C;
    u64 t1 = (u64)((v1 == 0x0u) ? (u64)((u64)v0 + 0x8) : (u64)((u64)self + 0x84));
    f32 v3 = At<f32>((void*)t1, 0x0);
    f32 t2 = (t0 >= 0.0f) ? 0.0f : f0;
    f32 t3 = t2 - v3;
    f32 t4 = (t3 >= 0.0f) ? v3 : t2;
    self->mUnk8C = t4;
    f32 t5 = __builtin_fabsf(t4 - v2);
    f32 v4 = At<f32>(G_71013BEEAC, 0);
    if (t5 < v4) {
    } else {
        u32 v5 = (u32)self->mUnk1C;
        u32 t6 = (u32)(v5 & 0xF8u);
        if (t6 != 0xD8u) {
        } else {
            u32 v6 = self->mUnk80;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v6, 0xC04D4753u);
            if (!ent0) {
            } else {
                u64 v7 = (u64)ent0;
                u64 v12 = self->mUnk30;
                u32 v13 = (u32)self->mUnk88;
                u64 t11 = (u64)((v13 == 0x0u) ? (u64)((u64)v12 + 0x8) : (u64)((u64)self + 0x84));
                f32 v14 = At<f32>((void*)t11, 0x0);
                f32 m4;
                if (!(v14 > 0.0f)) {
                    m4 = 1.0f;  // cold
                } else {
                    v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v15 = self->mUnk8C;
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), t12, 0);
                    v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
                    f32 t19 = v15 * vgetq_lane_f32(t18, 0);
                    m4 = t19;
                }
                u64 v16 = self->mUnk20;
                u32 v17 = self->mUnk18;
                At<u32>(loc8, 0x0) = v17;
                u64 v18 = At<u64>((void*)v16, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats3f r1 = Fn_memcpy((loc8 + 0x4), v18, 0x30);
                Fn_7100065CA0(v7, a1, (loc8 + 0x0), G_71013CB294, m4, r1.f1, r1.f2);
            }
        }
    }
}

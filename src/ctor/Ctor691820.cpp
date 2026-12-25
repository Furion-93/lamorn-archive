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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, u64, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj691820 {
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

void Fn_7100691820(Obj691820* self, u64 a1) __asm__("Fn_7100691820");

// 0x7100691820
void Fn_7100691820(Obj691820* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
    } else {
        u32 v1 = self->mUnk80;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0xC04D4753u);
        if (!ent0) {
        } else {
            u64 v2 = (u64)ent0;
            u64 v7 = self->mUnk30;
            u32 v8 = (u32)self->mUnk88;
            u64 t5 = (u64)((v8 == 0x0u) ? (u64)(u64)((u8*)v7 + 0x8) : (u64)(u64)((u8*)self + 0x84));
            f32 v9 = At<f32>((void*)t5, 0x0);
            f32 m4;
            if (!(v9 > 0.0f)) {
                m4 = 1.0f;  // cold
            } else {
                v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v10 = self->mUnk8C;
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t6, 0);
                v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
                f32 t13 = v10 * vgetq_lane_f32(t12, 0);
                m4 = t13;
            }
            u64 v11 = self->mUnk20;
            u32 v12 = self->mUnk18;
            At<u32>(loc8, 0x0) = v12;
            u64 v13 = At<u64>((void*)v11, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats3f r1 = Fn_memcpy((loc8 + 0x4), v13, 0x30);
            Fn_7100065CA0(v2, a1, (loc8 + 0x0), G_71013CB294, m4, r1.f1, r1.f2);
        }
    }
}

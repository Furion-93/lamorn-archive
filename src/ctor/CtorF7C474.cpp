// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013D0D3C[] __asm__("g_71013D0D3C");
u64 Fn_71001B487C(u64) __asm__("Fn_71001B487C");
f32 Fn_71001B4908(u64, u32) __asm__("Fn_71001B4908");
u64 Fn_7100C83F44(u64, u32, void*) __asm__("_ZN17CharacterRenderer8SetParamEjPK10ImageColor");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Lerp4(void*, u64, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjF7C474 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1F8];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x16E8];
    f32 mUnk191C;  // 0x191C
};

u64 Fn_7100F7C474(ObjF7C474* self, u8* a1) __asm__("Fn_7100F7C474");

// 0x7100F7C474
u64 Fn_7100F7C474(ObjF7C474* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk191C;
    u64 m11;
    if (!(v0 > 0.0f)) {
        m11 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk230;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
        u64 v2 = At<u64>((void*)r0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r1 = ((u64 (*)(u64))v3)(r0);
        u64 v4 = At<u64>((void*)r0, 0x260);
        u64 m4;
        if (v4 == 0) {
            m4 = r1;
        } else {
            u64 v5 = At<u64>(a1, 0x6F02E0);
            u64 v6 = At<u64>(a1, 0x6F0280);
            f32 v7 = At<f32>((void*)v5, 0x4);
            u64 r2 = Fn_71001B487C(v6);
            f32 r3 = Fn_71001B4908(r2, 0x0);
            u64 v8 = self->mUnk30;
            f32 v9 = At<f32>((void*)v8, 0x1D0);
            f32 v10 = G_71013BEF18;
            u64 t0 = (u64)((u64)(u64)self + 0x190Cull);
            f32 t1 = (v9 < v10) ? v10 : v9;
            f32 v11 = self->mUnk191C;
            f32 t2 = v11 - v7;
            f32 t3 = 0.0f - t2;
            f32 t4 = (t3 >= 0.0f) ? 0.0f : t2;
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t5, 0);
            self->mUnk191C = t4;
            v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
            f32 t12 = t4 * vgetq_lane_f32(t11, 0);
            f32 t13 = t12 + -1.0f;
            f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
            Floats3f r4 = Fn_Lerp4(G_71013D0D3C, t0, t14);
            f32 t15 = r3 * r4.f0;
            f32 t16 = r3 * r4.f1;
            u32 v12 = self->mUnk230;
            f32 t17 = r3 * r4.f2;
            At<u32>(frame, 0xC) = 0x3F800000;
            At<f32>(frame, 0x0) = t15;
            At<f32>(frame, 0x4) = t16;
            At<f32>(frame, 0x8) = t17;
            u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v12);
            u64 v13 = At<u64>((void*)r5, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            Floats4f r6 = ((Floats4f (*)(u64))v14)(r5);
            u64 v15 = At<u64>((void*)r5, 0x260);
            u64 r7 = Fn_7100C83F44(v15, 0x2, (frame + 0x0));
            m4 = r7;
        }
        m11 = m4;
    }
    return m11;
}

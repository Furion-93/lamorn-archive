// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1560[] __asm__("g_71013D1560");
extern u8 G_71013D1564[] __asm__("g_71013D1564");
extern u8 G_71013D1568[] __asm__("g_71013D1568");
extern u8 G_71013D156C[] __asm__("g_71013D156C");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj8F98B8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x64];
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    f32 mUnkB0;  // 0xB0
};

u64 Fn_71008F98B8(Obj8F98B8* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71008F98B8");

// 0x71008F98B8
u64 Fn_71008F98B8(Obj8F98B8* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk30;
    self->mUnk9C = f0;
    self->mUnkA0 = f1;
    self->mUnkA4 = f2;
    u32 v1 = (u32)At<u8>((void*)v0, 0x5D);
    f32 t0 = (v1 == 0x0u) ? f1 : f2;
    f32 m3;
    if (!(t0 > 0.0f)) {
        m3 = 0.0f;
    } else {
        v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t1, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        f32 t8 = f0 * vgetq_lane_f32(t7, 0);
        m3 = t8;
    }
    f32 v2 = self->mUnkB0;
    self->mUnkA8 = m3;
    u64 m40;
    if (!(v2 == m3)) {
        u64 m34;
        if ((((u32)a2 >> 0) & 1) == 0) {
            m34 = (u64)(u64)self;
        } else {
            u64 m17;
            u64 m15;
            if (m3 == 1.0f) {
                u32 v3 = At<u32>(G_71013D1560, 0);
                At<u64>(frame, 0x8) = a1;
                u64 r0 = Fn_CEntityComponent_SendState(self, (u64)v3, a1);
                u64 v4 = At<u64>(frame, 0x8);
                m17 = v4;
                m15 = r0;
            } else {
                u64 m10;
                u64 m8;
                if (v2 == 1.0f) {
                    u32 v5 = At<u32>(G_71013D1564, 0);
                    At<u64>(frame, 0x8) = a1;
                    u64 r1 = Fn_CEntityComponent_SendState(self, (u64)v5, a1);
                    u64 v6 = At<u64>(frame, 0x8);
                    m10 = v6;
                    m8 = r1;
                } else {
                    m10 = a1;
                    m8 = (u64)(u64)self;
                }
                m17 = m10;
                m15 = m8;
            }
            u64 m28;
            if (m3 == 0.0f) {
                u32 v7 = At<u32>(G_71013D1568, 0);
                u64 r2 = Fn_CEntityComponent_SendState(self, (u64)v7, m17);
                m28 = r2;
            } else {
                f32 v8 = self->mUnkB0;
                u64 m22;
                if (v8 == 0.0f) {
                    u32 v9 = At<u32>(G_71013D156C, 0);
                    u64 r3 = Fn_CEntityComponent_SendState(self, (u64)v9, m17);
                    m22 = r3;
                } else {
                    m22 = m15;
                }
                m28 = m22;
            }
            m34 = m28;
        }
        self->mUnkB0 = m3;
        m40 = m34;
    } else {
        m40 = (u64)(u64)self;
    }
    return m40;
}

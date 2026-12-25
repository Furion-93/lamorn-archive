// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ChainNode6BF1A0_Reset(void*, u64, u64) __asm__("_ZN15ChainNode6BF1A05ResetEPvPS_");

struct Obj6BF094 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x1F];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x1F];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x1F];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x7];
    u64 mUnk80;  // 0x80
};

f32 Fn_71006BF094(Obj6BF094* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71006BF094");

// 0x71006BF094
f32 Fn_71006BF094(Obj6BF094* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk18;
    u64 m37;
    u64 m49;
    f32 m38;
    u64 m46;
    if (v0 == 0) {
        m37 = 0x0;
        goto tail0;
    }
    {
        u32 v1 = (u32)self->mUnk38;
        if (v1 == 0) {
            m37 = 0x1;  // cold
            goto tail0;  // cold
        }
        u32 v2 = (u32)self->mUnk58;
        if (v2 == 0) {
            m37 = 0x2;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)self->mUnk78;
        if (v3 == 0) {
            m37 = 0x3;  // cold
            goto tail0;  // cold
        }
        u64 v4 = self->mUnk80;
        u64 m30;
        f32 m19;
        u64 m27;
        if (v4 == 0) {
            m30 = v4;
            m19 = f0;
            m27 = (u64)(u64)self;
        } else {
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 m12;
            f32 m1;
            u64 m9;
            if (v5 == 0) {
                m12 = 0x0;  // cold
                m1 = f0;  // cold
                m9 = (u64)(u64)self;  // cold
            } else {
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, f0);
                At<u64>(frame, 0x8) = 0x0;
                u64 l0 = v4;
                u64 l1 = v5;
                for (;;) {
                    u64 v6 = At<u64>((void*)l1, 0x8);
                    if (v6 != 0) {
                        u64 nl0 = l1;
                        u64 nl1 = v6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>((void*)l0, 0x8) = 0x0;
                u32 v7 = At<u32>((void*)l1, 0x0);
                At<u32>((void*)l0, 0x4) = v7;
                u64 r0 = Fn_ChainNode6BF1A0_Reset(self, l1, a2);
                u64 v8 = At<u64>(frame, 0x0);
                u64 v9 = At<u64>(frame, 0x8);
                m12 = l1;
                m1 = __builtin_bit_cast(f32, (u32)v8);
                m9 = r0;
            }
            m30 = m12;
            m19 = m1;
            m27 = m9;
        }
        m49 = m30;
        m38 = m19;
        m46 = m27;
        goto tail1;
    }
    tail0:;
    {
        u64 t0 = (u64)((u64)(u64)self + (m37 << 5));
        m49 = t0;
        m38 = f0;
        m46 = (u64)(u64)self;
    }
    tail1:;
    u64 v10 = self->mUnk80;
    if (v10 != 0) {
        At<u32>((void*)m49, 0x0) = (u32)a1;  // cold
        u64 v11 = self->mUnk80;  // cold
        At<u64>((void*)m49, 0x8) = v11;  // cold
    } else {
        At<u32>((void*)m49, 0x0) = (u32)a1;
        At<u32>((void*)m49, 0x4) = (u32)a2;
    }
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<f32>((void*)m49, 0x10) = m38;
    At<u8>((void*)m49, 0x18) = 0x1;
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m38, vdupq_n_f32(0), 0), 0), t1, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    At<f32>((void*)m49, 0x14) = vgetq_lane_f32(t7, 0);
    self->mUnk80 = m49;
    return vgetq_lane_f32(t7, 0);
}

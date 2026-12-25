// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008E4190(void*, void*) __asm__("Fn_71008E4190");
void Fn_7100F01DA0(void*, void*) __asm__("Fn_7100F01DA0");
void Fn_7100F01E48(void*, void*, void*, void*) __asm__("Fn_7100F01E48");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_GetE664C8(u64, u32, u32) __asm__("_Z9GetE664C8P9ObjE664C8mm");

struct ObjF01C00 {
    u32 mUnk00;  // 0x00
};

void Fn_7100F01C00(ObjF01C00* self, u64 a1) __asm__("Fn_7100F01C00");

// 0x7100F01C00
void Fn_7100F01C00(ObjF01C00* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    At<u32>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x6C) = 0x8600404;
    Pair2 p0 = Fn_GetE664C8(a1, 0x0, 0x0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    f32 m7;
    if (y0 == 0) {
        m7 = 0.5f;  // cold
    } else {
        u32 v0 = At<u32>(frame, 0x6C);
        u64 t0 = (u64)(y0 + (y0 << 2));
        u64 t1 = (u64)(t0 << 2);
        u64 m5;
        f32 m3;
        f32 l0 = 0.5f;
        u64 l1 = (u64)((u64)r0 + 0x8);
        u64 l2 = (u64)v0;
        u64 l3 = t1;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l1, -0x8);
            f32 m1;
            u64 m2;
            if (v1 == 0x1u) {
                u32 v2 = At<u32>((void*)l1, 0x6);
                m1 = l0;
                m2 = (u64)v2;
            } else {
                f32 m0;
                if (v1 != 0) {
                    m0 = l0;
                } else {
                    f32 v3 = At<f32>((void*)l1, 0x0);
                    m0 = v3;
                }
                m1 = m0;
                m2 = l2;
            }
            u64 t2 = (u64)(l3 - 0x14ull);
            if (l3 != 0x14ull) {
                f32 nl0 = m1;
                u64 nl1 = (u64)((u64)l1 + 0x14);
                u64 nl2 = m2;
                u64 nl3 = t2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m5 = m2;
                m3 = m1;
                break;
            }
        }
        At<u32>(frame, 0x6C) = (u32)m5;
        m7 = m3;
    }
    At<u32>(frame, 0x18) = 0x0;
    At<u8>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m7);
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x20) = 0x0;
    At<void*>(frame, 0x48) = (frame + 0x24);
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    Fn_7100F01DA0(self, (frame + 0x18));
    u64 v4 = At<u64>(frame, 0x40);
    Fn_Free(v4);
    u64 v5 = (u64)(s32)self->mUnk00;
    Fn_71008E4190(self, (u8*)v5 + 0x1);
    u64 v6 = At<u64>(frame, 0x0);
    u64 v7 = At<u64>(frame, 0x8);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0), t3, 0);
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    At<f32>(frame, 0x18) = vgetq_lane_f32(t9, 0);
    Fn_7100F01E48(self, (frame + 0x68), (frame + 0x18), (frame + 0x6C));
}

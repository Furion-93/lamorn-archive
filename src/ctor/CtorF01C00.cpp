// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

void Fn_71008E4190(void*, void*) __asm__("Fn_71008E4190");
void Fn_7100F01DA0(void*, void*) __asm__("Fn_7100F01DA0");
void Fn_7100F01E48(void*, void*, void*, void*) __asm__("Fn_7100F01E48");
void Free(u64) __asm__("_Z4FreePv");
Pair2 GetE664C8(u64, u32, u32) __asm__("_Z9GetE664C8P9ObjE664C8mm");

struct ObjF01C00 {
    u32 mUnk00;  // 0x00
};

void Fn_7100F01C00(ObjF01C00* self, u64 a1) __asm__("Fn_7100F01C00");

// 0x7100F01C00
void Fn_7100F01C00(ObjF01C00* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    At<u32>(frame, 0x68) = 0;
    At<u32>(frame, 0x6C) = 0x8600404;
    Pair2 p0 = GetE664C8(a1, 0, 0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    f32 m7;
    if (y0 == 0) {
        m7 = 0.5f;  // cold
    } else {
        u32 v0 = At<u32>(frame, 0x6C);
        u64 t0 = (u64)(y0 + (y0 << 2));
        u64 m5;
        f32 m3;
        f32 l0 = 0.5f;
        u64 l1 = (u64)((u64)r0 + 0x8);
        u64 l2 = (u64)v0;
        u64 l3 = t0 << 2;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l1, -8);
            f32 m1;
            u64 m2;
            if (v1 == 1) {
                u32 v2 = At<u32>((void*)l1, 0x6);
                m1 = l0;
                m2 = (u64)v2;
            } else {
                f32 m0;
                if (v1 != 0) {
                    m0 = l0;
                } else {
                    m0 = At<f32>((void*)l1, 0);
                }
                m1 = m0;
                m2 = l2;
            }
            u64 t2 = l3 - 0x14ull;
            if (l3 == 0x14ull) {
                m5 = m2;
                m3 = m1;
                break;
            }
            l0 = m1;
            l1 = (u64)((u64)l1 + 0x14);
            l2 = m2;
            l3 = t2;
        }
        At<u32>(frame, 0x6C) = (u32)m5;
        m7 = m3;
    }
    At<u32>(frame, 0x18) = 0;
    At<u8>(frame, 0x1C) = 0;
    At<u64>(frame, 0) = (u64)__builtin_bit_cast(u32, m7);
    At<u64>(frame, 0x8) = 0;
    At<u32>(frame, 0x20) = 0;
    At<void*>(frame, 0x48) = (frame + 0x24);
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x40) = 0;
    Fn_7100F01DA0(self, (frame + 0x18));
    Free(At<u64>(frame, 0x40));
    u8* v5 = (u8*)((u64)(s32)self->mUnk00);
    Fn_71008E4190(self, v5 + 0x1);
    u64 v6 = At<u64>(frame, 0);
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

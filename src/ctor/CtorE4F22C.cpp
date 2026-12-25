// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B2D00[] __asm__("g_71017B2D00");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE4F22C {
    u8 mData[1];
};

u64 InitE4F22C(ObjE4F22C* self, u64 a1);

// 0x7100E4F22C
u64 InitE4F22C(ObjE4F22C* self, u64 a1) {
    alignas(16) u8 frame[0xA0];
    u64 t0 = (u64)(((u64)(u64)self == 0x0ull) ? 0x0ull : (u64)((u64)self - 0x8));
    u64 v0 = At<u64>((void*)t0, 0x28);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x40);
    ((void (*)(u64))v2)(v0);
    u64 v3 = At<u64>((void*)t0, 0x28);
    u64 v4 = At<u64>((void*)v3, 0xA0);
    u32 v5 = (u32)At<u8>((void*)v3, 0x49);
    u32 v6 = (u32)At<u8>((void*)v3, 0x48);
    u64 t1 = (u64)((u8*)v4) + ((u64)v5 << 3);
    u64 v7 = At<u64>((void*)t1, 0x0);
    u32 v8 = At<u32>((void*)v7, 0x4);
    u64 t2 = (u64)(v7 + (u64)v8);
    u64 v9 = At<u64>((void*)t0, 0x8);
    u64 t3 = (u64)(v9 & ~ (u64)a1);
    u64 m67;
    if (v6 == 0x1u) {
        if (!(t3 == 0)) {  // cold
            u64 v10 = At<u64>((void*)t0, 0x10);  // cold
            u64 l0 = t3;  // cold
            for (;;) {  // cold
                u64 t4 = (u64)(u64)(l0 == 0 ? 64 : __builtin_clzll(l0));  // cold
                u64 t5 = (u64)(t4 ^ 0x3Full);  // cold
                u64 t6 = (u64)(0x1ull << (t5 & 63));  // cold
                u64 t7 = (u64)((u8*)v10) + (t5 << 3);  // cold
                u64 v11 = At<u64>((void*)t7, 0x0);  // cold
                u64 t8 = (u64)(l0 & ~ t6);  // cold
                u64 t9 = (u64)((u8*)t2) + (t5 << 3);  // cold
                u64 v12 = At<u64>((void*)t9, 0x0);  // cold
                u32 v13 = (u32)At<u16>((void*)v11, 0x2);  // cold
                Fn_memcpy((u8*)v11 + 0x4, (u8*)v12 + 0x4, (u64)v13);  // cold
                if (t8 != 0) {  // cold
                    l0 = t8;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
        m67 = t3;  // cold
    } else {
        u64 m48;
        if ((v6 != 0x0u) ? t3 == 0x0ull : 1) {
            m48 = t3;
        } else {
            f32 v14 = At<f32>((void*)v3, 0x4C);
            v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 v15 = At<u64>((void*)t0, 0x10);
            At<u64>(frame, 0x38) = t3;
            At<u64>(frame, 0x18) = v4;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
            u64 m36;
            v4f l1 = t10;
            f32 l2 = v14;
            u64 l3 = v4;
            u64 l4 = t2;
            u64 l5 = t3;
            u64 l6 = v15;
            u64 l7 = 0x1;
            for (;;) {
                u64 v16 = At<u64>(frame, 0x0);
                u64 v17 = At<u64>(frame, 0x8);
                u64 t11 = (u64)((u64)((u64)v3 + 0x48) + l7);
                u64 t12 = (u64)((u64)((u64)v3 + 0x48) + (l7 << 2));
                u32 v18 = (u32)At<u8>((void*)t11, 0x1);
                f32 v19 = At<f32>((void*)t12, 0x4);
                u64 t13 = (u64)((u8*)l3) + ((u64)v18 << 3);
                u64 v20 = At<u64>((void*)t13, 0x0);
                f32 t14 = l2 + v19;
                u32 v21 = At<u32>((void*)v20, 0x4);
                u64 t15 = (u64)(v20 + (u64)v21);
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t14);
                At<u64>(frame, 0x28) = 0x0;
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                f32 t22 = v19 * vgetq_lane_f32(t21, 0);
                f32 l8 = v19;
                v4f l9 = t21;
                v4f l10 = t19;
                v4f l11 = t18;
                u64 l12 = l5;
                for (;;) {
                    u64 t23 = (u64)(u64)(l12 == 0 ? 64 : __builtin_clzll(l12));
                    u64 t24 = (u64)(t23 ^ 0x3Full);
                    u64 t25 = (u64)((u8*)l6) + (t24 << 3);
                    u64 v22 = At<u64>((void*)t25, 0x0);
                    u64 t26 = (u64)(0x1ull << (t24 & 63));
                    u64 t27 = (u64)((u8*)l4) + (t24 << 3);
                    u64 v23 = At<u64>((void*)t27, 0x0);
                    u64 t28 = (u64)(l12 & ~ t26);
                    u64 t29 = (u64)((u8*)t15) + (t24 << 3);
                    u64 v24 = At<u64>((void*)t29, 0x0);
                    u32 v25 = (u32)At<u16>((void*)v22, 0x0);
                    u64 t30 = (u64)((u64)v25 & 0x1Full);
                    u64 t31 = (u64)(G_71017B2D00) + (t30 << 3);
                    u64 v26 = At<u64>((void*)t31, 0x0);
                    f32 r2 = ((f32 (*)(u64, u64, u64, f32, f32, f32, f32))v26)(v22, v23, v24, t22, vgetq_lane_f32(l9, 0), vgetq_lane_f32(l10, 0), vgetq_lane_f32(l11, 0));
                    if (t28 != 0) {
                        f32 nl8 = r2;
                        v4f nl9 = vsetq_lane_f32(r2, vdupq_n_f32(0), 0);
                        v4f nl10 = vsetq_lane_f32(r2, vdupq_n_f32(0), 0);
                        v4f nl11 = vsetq_lane_f32(r2, vdupq_n_f32(0), 0);
                        u64 nl12 = t28;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = At<u64>((void*)t0, 0x10);
                u64 v28 = At<u64>(frame, 0x20);
                u64 v29 = At<u64>(frame, 0x28);
                u64 v30 = At<u64>(frame, 0x38);
                u64 v31 = At<u64>(frame, 0x18);
                if ((u64)((u64)l7 + 0x1) != (u64)v6) {
                    f32 nl2 = __builtin_bit_cast(f32, (u32)v28);
                    u64 nl3 = v31;
                    u64 nl4 = v27;
                    u64 nl5 = v30;
                    u64 nl6 = v27;
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m36 = v30;
                    break;
                }
            }
            m48 = m36;
        }
        m67 = m48;
    }
    return m67;
}

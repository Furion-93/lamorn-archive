// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000AD748(void*, void*, u64) __asm__("Fn_71000AD748");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD09980 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x22];
    f64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u32 mUnk6C;  // 0x6C
    f64 mUnk70;  // 0x70
    f32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    f32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x23];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

void InitD09980(ObjD09980* self, u8* a1);

// 0x7100D09980
void InitD09980(ObjD09980* self, u8* a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    u64 m33;
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);  // cold
        u32 t2 = (u32)(t1 | v2);  // cold
        self->mUnk35 = (u8)t2;  // cold
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);  // cold
        u32 m14;  // cold
        u64 m12;  // cold
        if (v3 == 0) {  // cold
            u64 v4 = (u64)(s16)self->mUnk32;  // cold
            if (!((u64)(v4 + 0x1ull) == 0)) {  // cold
                u64 v5 = At<u64>(a1, 0x38);  // cold
                u64 t3 = (u64)(v5 + (v4 << 4));  // cold
                u64 v6 = At<u64>((void*)t3, 0x8);  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                if (!(v7 != (u64)(u64)self)) {  // cold
                    u64 v8 = self->mUnk10;  // cold
                    At<u64>((void*)v6, 0x0) = v8;  // cold
                }
                u64 v9 = At<u64>((void*)v6, 0x8);  // cold
                if (v9 == (u64)(u64)self) {  // cold
                    u64 v10 = self->mUnk08;  // cold
                    At<u64>((void*)v6, 0x8) = v10;  // cold
                }
                u64 v11 = At<u64>((void*)v6, 0x10);  // cold
                At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;  // cold
                u64 v12 = self->mUnk08;  // cold
                if (!(v12 == 0)) {  // cold
                    u64 v13 = self->mUnk10;  // cold
                    At<u64>((void*)v12, 0x10) = v13;  // cold
                }
                u64 v14 = self->mUnk10;  // cold
                if (!(v14 == 0)) {  // cold
                    u64 v15 = self->mUnk08;  // cold
                    At<u64>((void*)v14, 0x8) = v15;  // cold
                }
                self->mUnk08 = 0x0;  // cold
                self->mUnk10 = 0x0;  // cold
                self->mUnk32 = 0xFFFF;  // cold
            }
            m14 = 0xFFFF;  // cold
            m12 = (u64)(u64)self;  // cold
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);  // cold
            u64 r0 = Fn_71000AD748(a1, self, (u64)v16);  // cold
            u32 v17 = (u32)self->mUnk35;  // cold
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);  // cold
            self->mUnk35 = (u8)t4;  // cold
            u32 v18 = (u32)At<u16>((void*)v0, 0x3C);  // cold
            m14 = v18;  // cold
            m12 = r0;  // cold
        }
        self->mUnk30 = (u16)m14;  // cold
        m33 = m12;  // cold
    } else {
        u64 m26;
        if (t0 == 0) {
            m26 = (u64)(u64)self;
        } else {
            u32 v19 = (u32)self->mUnk30;
            u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
            u64 m19;
            if (v19 != v20) {
                u64 r1 = Fn_71000AD748(a1, self, (u64)v20);  // cold
                u32 v21 = (u32)At<u16>((void*)v0, 0x3C);  // cold
                self->mUnk30 = (u16)v21;  // cold
                m19 = r1;  // cold
            } else {
                m19 = (u64)(u64)self;
            }
            m26 = m19;
        }
        m33 = m26;
    }
    u32 v22 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v22;
    u32 v23 = (u32)self->mUnk35;
    u32 t5 = (u32)(v23 & 0xFFFFFFF7u);
    u32 v24 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v24;
    u32 v25 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v25 << 3));
    self->mUnk35 = (u8)t6;
    u64 m45;
    if (((v23 >> 0) & 1) == 0) {
        m45 = m33;
    } else {
        u64 v26 = self->mUnk18;
        u64 r2 = Fn_memcpy((u8*)self + 0x88, (u8*)v26 + 0x8, 0x30);
        u32 v27 = self->mUnk60;
        u64 t7 = (u64)((u64)v27 | 0x3F80000000000000ull);
        f64 v28 = self->mUnk58;
        f64 t8 = __builtin_bit_cast(f64, t7);
        u32 v29 = self->mUnk6C;
        u64 t9 = (u64)((u64)v29 | 0x3F80000000000000ull);
        v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
        f64 v30 = At<f64>(self, 0x64);
        f64 t11 = __builtin_bit_cast(f64, t9);
        v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
        u64 v31 = self->mUnk88;
        u64 v32 = self->mUnk90;
        v4f t13 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t10);
        v4f t14 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t12);
        v4f t15 = vminq_f32(t13, t14);
        v4f t16 = vmaxq_f32(t13, t14);
        v4f t17 = vextq_f32(t15, t15, 2);
        v4f t18 = vextq_f32(t16, t16, 2);
        v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
        u64 v33 = self->mUnk98;
        u64 v34 = self->mUnkA0;
        v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
        v4f t21 = vmulq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
        v4f t22 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
        v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t25 = vminq_f32(t21, t22);
        v4f t26 = vmaxq_f32(t21, t22);
        v4f t27 = vextq_f32(t25, t25, 2);
        v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t25)), vdup_n_f32(0));
        u64 v35 = self->mUnkA8;
        u64 v36 = self->mUnkB0;
        v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vmulq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));
        v4f t31 = vcombine_f32(vzip1_f32(vget_low_f32(t23), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t32 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));
        v4f t33 = vextq_f32(t26, t26, 2);
        v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t26)), vdup_n_f32(0));
        v4f t35 = vminq_f32(t30, t32);
        v4f t36 = vmaxq_f32(t30, t32);
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        self->mUnk70 = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
        v4f t38 = vextq_f32(t35, t35, 2);
        v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
        v4f t40 = vextq_f32(t36, t36, 2);
        v4f t41 = vcombine_f32(vzip1_f32(vget_low_f32(t24), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t36)), vdup_n_f32(0));
        At<f64>(self, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
        v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
        self->mUnk78 = vgetq_lane_f32(t43, 0);
        self->mUnk84 = vgetq_lane_f32(t44, 0);
        u32 v37 = (u32)At<u8>((void*)v26, 0x3E);
        self->mUnkB8 = (u8)v37;
        u32 v38 = (u32)At<u8>((void*)v26, 0x42);
        if (v38 != 0) {
            u32 m36;  // cold
            if (((v38 >> 0) & 1) != 0) {  // cold
                u64 v39 = At<u64>((void*)v26, 0x44);  // cold
                u64 v40 = At<u64>((void*)v26, 0x4C);  // cold
                __builtin_memcpy((u8*)self + 0xCC, (u8*)v26 + 0x54, 0xE);
                At<u64>(self, 0xC4) = v40;  // cold
                At<u64>(self, 0xBC) = v39;  // cold
                u32 v43 = (u32)At<u8>((void*)v26, 0x42);  // cold
                u32 t45 = (u32)(v43 & 0xFEu);  // cold
                At<u8>((void*)v26, 0x42) = (u8)t45;  // cold
                m36 = t45;  // cold
            } else {
                m36 = v38;  // cold
            }
            if (!(((m36 >> 1) & 1) == 0)) {  // warm 1
                f32 v44 = At<f32>((void*)v26, 0x64);  // warm 1
                self->mUnkDC = v44;  // warm 1
                f32 v45 = At<f32>((void*)v26, 0x68);  // warm 1
                self->mUnkE0 = v45;  // warm 1
                u32 v46 = (u32)At<u8>((void*)v26, 0x42);  // warm 1
                u32 t46 = (u32)(v46 & 0xFFFFFFFDu);  // warm 1
                At<u8>((void*)v26, 0x42) = (u8)t46;  // warm 1
            }
        }
        m45 = r2;
    }

}

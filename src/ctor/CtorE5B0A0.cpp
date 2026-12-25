// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100DFF970(void*, u64, u64, f32) __asm__("Fn_7100DFF970");

struct ObjE5B0A0 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
};

void InitE5B0A0(ObjE5B0A0* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100E5B0A0
void InitE5B0A0(ObjE5B0A0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 m25;
    if ((u64)(u64)self == 0) {
        m25 = (u64)(u64)self;
    } else {
        u64 m24;
        if ((u32)a1 == 0) {
            m24 = (u64)(u64)self;
        } else {
            u64 m23;
            if ((u64)a2 == 0) {
                m23 = (u64)(u64)self;
            } else {
                u64 m22;
                if ((u32)a3 == 0) {
                    m22 = (u64)(u64)self;
                } else {
                    u32 t0 = (u32)((u32)a1 - 0x1u);
                    u64 m20;
                    u64 m17;
                    if (((u32)a1 == 0x1u) || ((u32)a3 == 0x1u)) {
                        f32 l0 = f0;
                        u64 l1 = (u64)(u32)a3;
                        u64 l2 = (u64)(u64)(u8*)a2 + 0x10;
                        for (;;) {  // warm
                            f64 v0 = self->mUnk00;  // warm 10
                            u64 t1 = (u64)(l1 - 0x1ull);  // warm 10
                            At<f64>((void*)l2, -0x10) = v0;  // warm 10
                            f64 v1 = self->mUnk08;  // warm 10
                            At<f64>((void*)l2, -0x8) = v1;  // warm 10
                            f64 v2 = self->mUnk10;  // warm 10
                            At<f64>((void*)l2, 0x0) = v2;  // warm 10
                            f64 v3 = self->mUnk18;  // warm 10
                            At<f64>((void*)l2, 0x8) = v3;  // warm 10
                            f64 v4 = self->mUnk20;  // warm 10
                            At<f64>((void*)l2, 0x10) = v4;  // warm 10
                            if (l1 != 0x1ull) {  // warm 10
                                f32 nl0 = (f32)v4;  // warm 10
                                u64 nl1 = t1;  // warm 10
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;  // warm 10
                                l0 = nl0;  // warm 10
                                l1 = nl1;  // warm 10
                                l2 = nl2;  // warm 10
                                continue;  // warm 10
                            } else {
                                break;  // warm 10
                            }
                        }
                        m20 = (u64)(u64)self;
                    } else {
                        f32 t3 = (f32)(u32)t0;
                        f32 t4 = (f32)(u32)(u32)a3;
                        u64 t5 = (u64)((u64)(u64)self + (u64)(u64)(u32)t0 * (u64)(u64)(u32)0x28u);
                        f32 t6 = t3 / t4;
                        u64 m15;
                        f32 l6 = t3;
                        u64 l7 = (u64)(u64)self;
                        u64 l8 = 0x0;
                        u64 l9 = (u64)(u64)(u8*)a2 + 0x10;
                        for (;;) {
                            f32 t7 = (f32)(u32)(u32)l8;
                            f32 t8 = t6 * t7;
                            u32 t9 = (u32)(__builtin_floorf(t8) != __builtin_floorf(t8) ? 0 : __builtin_floorf(t8) <= 0.0 ? (u32)0 : __builtin_floorf(t8) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t8));
                            u32 t10 = (u32)(t9 + 0x1u);
                            f64 m4;
                            f64 m6;
                            f64 m8;
                            f64 m5;
                            f64 m7;
                            u64 m9;
                            if (t10 >= (u32)a1) {
                                f64 v10 = At<f64>((void*)t5, 0x0);
                                f64 v11 = At<f64>((void*)t5, 0x8);
                                f64 v12 = At<f64>((void*)t5, 0x20);
                                At<f64>(loc8, 0x8) = v11;
                                At<f64>(loc8, 0x20) = v12;
                                At<f64>(loc8, 0x0) = v10;
                                f64 v13 = At<f64>((void*)t5, 0x10);
                                f64 v14 = At<f64>((void*)t5, 0x18);
                                At<f64>(loc8, 0x10) = v13;
                                At<f64>(loc8, 0x18) = v14;
                                m4 = v10;
                                m6 = v11;
                                m8 = v12;
                                m5 = v13;
                                m7 = v14;
                                m9 = l7;
                            } else {
                                f32 t11 = __builtin_floorf(t8);
                                u64 t12 = (u64)((u64)(u64)self + (u64)(u64)(u32)t9 * (u64)(u64)(u32)0x28u);
                                u64 t13 = (u64)((u64)(u64)self + (u64)(u64)(u32)t10 * (u64)(u64)(u32)0x28u);
                                f32 t14 = t8 - t11;
                                u64 r0 = Fn_7100DFF970((loc8 + 0x0), t12, t13, t14);
                                f64 v15 = At<f64>(loc8, 0x0);
                                f64 v16 = At<f64>(loc8, 0x8);
                                f64 v17 = At<f64>(loc8, 0x20);
                                f64 v18 = At<f64>(loc8, 0x10);
                                f64 v19 = At<f64>(loc8, 0x18);
                                m4 = v15;
                                m6 = v16;
                                m8 = v17;
                                m5 = v18;
                                m7 = v19;
                                m9 = r0;
                            }
                            At<f64>((void*)l9, -0x10) = m4;
                            At<f64>((void*)l9, -0x8) = m6;
                            At<f64>((void*)l9, 0x8) = m7;
                            At<f64>((void*)l9, 0x10) = m8;
                            At<f64>((void*)l9, 0x0) = m5;
                            if ((u64)(u32)a3 != (u64)(u64)((u8*)l8 + 0x1)) {
                                f32 nl6 = (f32)m4;
                                u64 nl7 = m9;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x28;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m15 = m9;
                                break;
                            }
                        }
                        m17 = m15;
                        m20 = m17;
                    }
                    m22 = m20;
                }
                m23 = m22;
            }
            m24 = m23;
        }
        m25 = m24;
    }

}

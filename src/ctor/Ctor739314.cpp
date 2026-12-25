// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
void Fn_7100739454(void*, u64, u64, void*, u64) __asm__("Fn_7100739454");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj739314 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x1C];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    f32 mUnk54;  // 0x54
    u8 mPad58[0x14];
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

u32 Init739314(Obj739314* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x7100739314
u32 Init739314(Obj739314* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x20];
    Fn_7100739454(self, a1, a2, a3, a4);
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, (u64)(u32)a2, (frame + 0x10));
    f32 v3 = At<f32>(a3, 0x0);
    f32 v4 = At<f32>(a3, 0x4);
    f32 v5 = self->mUnk70;
    f32 v6 = At<f32>(frame, 0x10);
    f32 v7 = At<f32>(frame, 0x14);
    f32 t0 = v4 - v7;
    f32 v8 = At<f32>(a3, 0x8);
    f32 t1 = v3 - v6;
    f32 v9 = At<f32>(frame, 0x18);
    f32 t2 = v8 - v9;
    f32 t3 = t0 * t0;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    At<f32>(frame, 0x4) = t1;
    At<f32>(frame, 0x8) = t0;
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    At<f32>(frame, 0xC) = t2;
    f32 m32;
    f32 m33;
    f32 m34;
    f32 m35;
    if (t5 < v5) {
        u32 t6 = __builtin_bit_cast(u32, t1);
        f32 m24;
        f32 m28;
        f32 m27;
        f32 m25;
        f32 m26;
        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
            f32 v10 = self->mUnk3C;
            f32 v11 = self->mUnk6C;
            f32 t7 = v10 * v11;
            f32 v12 = self->mUnk48;
            f32 v13 = self->mUnk54;
            f32 t8 = v12 * v11;
            f32 t9 = v13 * v11;
            f32 t10 = v6 + t7;
            m24 = v7;
            m28 = t8;
            m27 = t9;
            m25 = v9;
            m26 = t10;
        } else {
            u32 t11 = __builtin_bit_cast(u32, t0);
            u32 t12 = (u32)(t11 & 0x7F800000u);
            f32 m16;
            f32 m20;
            f32 m19;
            f32 m17;
            f32 m18;
            if (t12 == 0x7F800000u) {
                f32 v14 = self->mUnk3C;
                f32 v15 = self->mUnk6C;
                f32 t13 = v14 * v15;
                f32 v16 = self->mUnk48;
                f32 v17 = self->mUnk54;
                f32 t14 = v16 * v15;
                f32 t15 = v17 * v15;
                f32 t16 = v6 + t13;
                m16 = v7;
                m20 = t14;
                m19 = t15;
                m17 = v9;
                m18 = t16;
            } else {
                u32 t17 = __builtin_bit_cast(u32, t2);
                u32 t18 = (u32)(t17 & 0x7F800000u);
                f32 m8;
                f32 m12;
                f32 m11;
                f32 m9;
                f32 m10;
                if (t18 == 0x7F800000u) {
                    f32 v18 = self->mUnk3C;
                    f32 v19 = self->mUnk6C;
                    f32 t19 = v18 * v19;
                    f32 v20 = self->mUnk48;
                    f32 v21 = self->mUnk54;
                    f32 t20 = v20 * v19;
                    f32 t21 = v21 * v19;
                    f32 t22 = v6 + t19;
                    m8 = v7;
                    m12 = t20;
                    m11 = t21;
                    m9 = v9;
                    m10 = t22;
                } else {
                    f32 v22 = At<f32>(G_71013BE960, 0);
                    f32 m0;
                    f32 m4;
                    f32 m3;
                    f32 m1;
                    f32 m2;
                    if (!(t5 >= v22)) {
                        f32 v23 = self->mUnk3C;
                        f32 v24 = self->mUnk6C;
                        f32 t23 = v23 * v24;
                        f32 v25 = self->mUnk48;
                        f32 v26 = self->mUnk54;
                        f32 t24 = v25 * v24;
                        f32 t25 = v26 * v24;
                        f32 t26 = v6 + t23;
                        m0 = v7;
                        m4 = t24;
                        m3 = t25;
                        m1 = v9;
                        m2 = t26;
                    } else {
                        Floats3f r2 = Fn_Normalized((frame + 0x4));
                        f32 v27 = self->mUnk6C;
                        f32 t27 = v27 * r2.f0;
                        f32 t28 = v27 * r2.f1;
                        f32 v28 = At<f32>(frame, 0x10);
                        f32 v29 = At<f32>(frame, 0x14);
                        f32 t29 = v27 * r2.f2;
                        f32 t30 = v28 + t27;
                        f32 v30 = At<f32>(frame, 0x18);
                        m0 = t28;
                        m4 = v29;
                        m3 = t29;
                        m1 = v30;
                        m2 = t30;
                    }
                    m8 = m0;
                    m12 = m4;
                    m11 = m3;
                    m9 = m1;
                    m10 = m2;
                }
                m16 = m8;
                m20 = m12;
                m19 = m11;
                m17 = m9;
                m18 = m10;
            }
            m24 = m16;
            m28 = m20;
            m27 = m19;
            m25 = m17;
            m26 = m18;
        }
        f32 t31 = m24 + m28;
        f32 t32 = m27 + m25;
        At<f32>(a3, 0x0) = m26;
        At<f32>(a3, 0x4) = t31;
        At<f32>(a3, 0x8) = t32;
        m32 = t31;
        m33 = t32;
        m34 = m26;
        m35 = m27;
    } else {
        m32 = v7;
        m33 = v9;
        m34 = v6;
        m35 = t5;
    }
    return 0x1;
}

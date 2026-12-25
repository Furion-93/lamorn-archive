// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_7100257CA8(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100257CA8");
Floats3f Fn_710025815C(void*) __asm__("Fn_710025815C");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj254EE4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Get254EE4(Obj254EE4* self, u64 a1);

// 0x7100254EE4
Floats3f Get254EE4(Obj254EE4* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x7C0C8199u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m60;
    f32 m51;
    f32 m54;
    u64 m34;
    u64 m62;
    if ((u32)(v5 + 0x1u) == 0) {
        m34 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m34 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m34 = (u64)(u64)self;
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m34 = (u64)(u64)self;
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x7C0C8199u) {
            m34 = r0;
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x7C0C8199u) {
            m34 = r1;
            goto tail2;
        }
        u64 t9 = (u64)(v6 + 0x11B4ull);
        u32 v13 = (u32)At<u8>((void*)t9, 0x2D);
        if (!(v13 != 0)) {
            m34 = r1;
            goto tail2;
        }
        u64 v14 = At<u64>((void*)v6, 0x30);
        u32 v15 = (u32)At<u8>((void*)t9, 0x2C);
        u32 v16 = At<u32>((void*)v6, 0x11DC);
        f32 v17 = At<f32>((void*)v6, 0x11C4);
        u64 t10 = (u64)((v15 == 0x0u) ? (u64)((u64)v14 + 0x38) : (u64)((u64)v14 + 0x58));
        u64 v18 = At<u64>((void*)t10, 0x0);
        u64 t11 = (u64)(v18 + (u64)(u64)(u32)v16 * (u64)(u64)(u32)0x78u);
        f32 v19 = At<f32>((void*)t11, 0x60);
        if (!(v17 <= v19)) {
            m34 = r1;
            goto tail2;
        }
        u32 v20 = (u32)At<u8>((void*)t9, 0x0);
        if (v20 == 0) {
            m34 = r1;
            goto tail2;
        }
        Floats3f r2 = Fn_7100257CA8(v6, a1, v17, v19, JUNK_S(2), JUNK_S(3));
        f32 v21 = At<f32>((void*)v6, 0x11A8);
        f32 t12 = v21 - r2.f0;
        f32 v22 = At<f32>((void*)v6, 0x11AC);
        f32 v23 = At<f32>((void*)v6, 0x11B0);
        f32 t13 = v22 - r2.f1;
        At<f32>(loc4, 0x0) = t12;
        At<f32>(loc4, 0x4) = t13;
        f32 t14 = v23 - r2.f2;
        At<f32>(loc4, 0x8) = t14;
        Floats3f r3 = Fn_SafeNormalized((loc4 + 0x0));
        u64 xj3_0 = JUNK_X(0);
        u32 t15 = __builtin_bit_cast(u32, r3.f0);
        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
            m34 = xj3_0;
            goto tail2;
        }
        u32 t16 = __builtin_bit_cast(u32, r3.f1);
        if ((u32)(0x7F800000u & (u32)~t16) == 0) {
            m34 = xj3_0;
            goto tail2;
        }
        u32 t17 = __builtin_bit_cast(u32, r3.f2);
        if ((u32)(0x7F800000u & (u32)~t17) == 0) {
            m34 = xj3_0;
            goto tail2;
        }
        f32 t18 = r3.f1 * r3.f1;
        f32 t19 = __builtin_elementwise_fma(r3.f0, r3.f0, t18);
        f32 v24 = At<f32>(G_71013BE960, 0);
        f32 t20 = __builtin_elementwise_fma(r3.f2, r3.f2, t19);
        f32 m21;
        f32 m17;
        f32 m19;
        u64 m23;
        if (!(t20 >= v24)) {
            m21 = 0.0f;
            m17 = 0.0f;
            m19 = 0.0f;
            m23 = xj3_0;
        } else {
            f32 r4 = Fn_Vec3Length((u8*)self + 0x370);
            f32 t21 = r3.f0 * r4;
            f32 t22 = r3.f1 * r4;
            f32 t23 = r3.f2 * r4;
            Floats3f r5 = Fn_710025815C(self);
            u64 xj5_0 = JUNK_X(0);
            f32 t24 = t21 - r5.f0;
            f32 t25 = t22 - r5.f1;
            f32 t26 = t23 - r5.f2;
            m21 = t24;
            m17 = t25;
            m19 = t26;
            m23 = xj5_0;
        }
        m60 = m21;
        m51 = m17;
        m54 = m19;
        m62 = m23;
        goto tail4;
    }
    tail2:;
    {
        m60 = 0.0f;
        m51 = 0.0f;
        m54 = 0.0f;
        m62 = m34;
    }
    tail4:;
    return {m60, m51, m54};
}

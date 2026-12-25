// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710008307C");
Floats4f Fn_7100224400(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100224400");
void Fn_710053718C(void*, u64, void*) __asm__("Fn_710053718C");
Floats4f Fn_Init224458(void*, void*, void*, void*, void*, void*, f32, f32) __asm__("_Z10Init224458P9Obj224458mPhmS1_S1_ff");
u64 Fn_InitDEC3C(void*, u64, void*) __asm__("_Z9InitDEC3CP8ObjDEC3Cmm");

struct Obj224160 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x9E4];
    u32 mUnkA00;  // 0xA00
    u8 mPadA04[0x9C];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x11C];
    u64 mUnkBC8;  // 0xBC8
    f32 mUnkBD0;  // 0xBD0
    u8 mPadBD4[0x64];
    u8 mUnkC38;  // 0xC38
    u8 mPadC39[0x377];
    u32 mUnkFB0;  // 0xFB0
    u8 mPadFB4[0x44];
    f32 mUnkFF8;  // 0xFF8
    f32 mUnkFFC;  // 0xFFC
    u32 mUnk1000;  // 0x1000
};

u64 Get224160(Obj224160* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100224160
u64 Get224160(Obj224160* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkFB0;
    u32 m47;
    f32 m24;
    f32 m25;
    f32 m27;
    f32 m28;
    f32 m7;
    f32 m29;
    f32 m8;
    f32 m30;
    f32 m9;
    f32 m31;
    f32 m10;
    f32 m32;
    u64 m11;
    u64 m34;
    if ((u32)(v0 + 0x1u) == 0) {
        m7 = f4;  // cold
        m8 = f5;  // cold
        m9 = f6;  // cold
        m10 = f7;  // cold
        m11 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m7 = f4;  // cold
            m8 = f5;  // cold
            m9 = f6;  // cold
            m10 = f7;  // cold
            m11 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m7 = f4;  // cold
            m8 = f5;  // cold
            m9 = f6;  // cold
            m10 = f7;  // cold
            m11 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m7 = f4;  // cold
            m8 = f5;  // cold
            m9 = f6;  // cold
            m10 = f7;  // cold
            m11 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xF0240D23u) {
            m7 = JUNK_S(4);  // cold
            m8 = JUNK_S(5);  // cold
            m9 = JUNK_S(6);  // cold
            m10 = JUNK_S(7);  // cold
            m11 = r0;  // cold
            goto tail0;  // cold
        }
        f32 v6 = self->mUnkFFC;
        u32 v7 = self->mUnk1000;
        f32 t4 = v6 * f0;
        f32 t5 = -(v6 * f0);
        At<void*>(loc8, 0x20) = G_7101809EB8;
        f32 t6 = (v7 == 0x1u) ? t4 : t5;
        f32 v8 = self->mUnkFF8;
        f32 v9 = At<f32>((void*)v1, 0x168);
        f32 t7 = v8 + t6;
        f32 t8 = 0.0f - t7;
        f32 t9 = (t8 >= 0.0f) ? 0.0f : t7;
        f32 t10 = t9 - v9;
        f32 t11 = (t10 >= 0.0f) ? v9 : t9;
        u64 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x29A2873D, (loc8 + 0x20), t9, v9, t10, t8);
        f32 v10 = self->mUnkFF8;
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_7100C2866C;
        u32 v11 = self->mUnk18;
        u32 t12 = (u32)(((u32)((u32)r1 + 0x1u) == 0) ? v11 : (u32)r1);
        At<u32>(loc8, 0x44) = t12;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710046BF6C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Floats4f r2 = Fn_Init224458((u8*)self + 0x88, a1, (loc8 + 0x44), (u8*)v1 + 0xC0, (loc8 + 0x20), (loc8 + 0x0), v10, t11);
        u64 xj2_0 = JUNK_X(0);
        f32 v12 = self->mUnkFF8;
        f32 t13 = t6 + v12;
        self->mUnkFF8 = t13;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        u64 m5;
        if (t13 <= 0.0f) {
            m0 = r2.f1;
            goto tail2;
        }
        {
            f32 v13 = At<f32>((void*)v1, 0x168);
            if (!(!(t13 >= v13))) {
                m0 = v13;
                goto tail2;
            }
            m1 = t13;
            m2 = v13;
            m3 = r2.f2;
            m4 = r2.f3;
            m5 = xj2_0;
            goto tail3;
        }
        tail2:;
        {
            self->mUnk1000 = 0xFFFFFFFF;
            Floats4f r3 = Fn_7100224400(self, t13, m0, r2.f2, r2.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 xj3_0 = JUNK_X(0);
            m1 = r3.f0;
            m2 = r3.f1;
            m3 = r3.f2;
            m4 = r3.f3;
            m5 = xj3_0;
        }
        tail3:;
        m47 = 0x0;
        m24 = m1;
        m25 = m2;
        m27 = m3;
        m28 = m4;
        m29 = JUNK_S(4);
        m30 = JUNK_S(5);
        m31 = JUNK_S(6);
        m32 = JUNK_S(7);
        m34 = m5;
        goto tail4;
    }
    tail0:;
    {
        m47 = 0x1;
        m24 = JUNK_S(0);
        m25 = JUNK_S(1);
        m27 = JUNK_S(2);
        m28 = JUNK_S(3);
        m29 = m7;
        m30 = m8;
        m31 = m9;
        m32 = m10;
        m34 = m11;
    }
    tail4:;
    u32 v14 = (u32)self->mUnkC38;
    f32 m107;
    u64 m138;
    if (v14 == 0) {
        m107 = m24;  // cold
        goto tail5;  // cold
    }
    {
        f32 v15 = self->mUnkBD0;
        f32 t14 = __builtin_fabsf(v15);
        f32 v16 = At<f32>(G_71013BEEAC, 0);
        if (t14 < v16) {
            m107 = t14;  // cold
            goto tail5;  // cold
        }
        u32 v17 = self->mUnkAA8;
        u64 m92;
        if (v17 != 0) {
            u64 v18 = self->mUnkBC8;  // cold
            u64 m78;  // cold
            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // cold
            u64 l1 = v18;  // cold
            u64 l2 = 0x0;  // cold
            for (;;) {  // cold
                f32 v19 = At<f32>((void*)l1, 0x4);  // cold
                f32 t15 = v19 - f0;  // cold
                At<f32>((void*)l1, 0x4) = t15;  // cold
                u64 m72;  // cold
                v4f m70;  // cold
                u64 m74;  // cold
                if (t15 <= 0.0f) {  // cold
                    goto tail6;  // cold
                }
                {
                    f32 t16 = __builtin_fabsf(vgetq_lane_f32(l0, 0) - t15);  // cold
                    if (t16 < v16) {  // cold
                        goto tail6;  // cold
                    }
                    m72 = (u64)((u64)l1 + 0x8);  // cold
                    m70 = l0;  // cold
                    m74 = l2;  // cold
                    goto tail7;  // cold
                }
                tail6:;
                {
                    u64 v20 = self->mUnkAA0;  // cold
                    u64 v21 = (u64)(s32)self->mUnkA00;  // cold
                    u64 m52;  // cold
                    if ((u32)v21 == 0) {  // cold
                        m52 = v20;  // cold
                        goto tail8;  // cold
                    }
                    {
                        u32 v22 = At<u32>((void*)l1, 0x0);  // cold
                        u64 t17 = (u64)(v21 << 2);  // cold
                        u64 l3 = v20;  // cold
                        u64 l4 = t17;  // cold
                        for (;;) {  // cold
                            u32 v23 = At<u32>((void*)l3, 0x0);  // cold
                            if (v23 == v22) {  // cold
                                m52 = l3;  // cold
                                goto tail8;  // cold
                            } else {
                                u64 t18 = (u64)(l4 - 0x4ull);  // cold
                                if (l4 != 0x4ull) {  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x4);  // cold
                                    u64 nl4 = t18;  // cold
                                    l3 = nl3;  // cold
                                    l4 = nl4;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        goto tail9;  // cold
                    }
                    tail8:;
                    {
                        u64 t19 = (u64)&((f32*)(v20))[v21];  // cold
                        if (!(m52 == t19)) {  // cold
                            Fn_710053718C((u8*)self + 0xA00, m52, (u8*)m52 + 0x4);  // cold
                        }
                    }
                    tail9:;
                    u64 r5 = Fn_InitDEC3C((u8*)self + 0xAA8, l1, (u8*)l1 + 0x8);  // cold
                    m72 = r5;  // cold
                    m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m74 = 0x0;  // cold
                }
                tail7:;
                u64 v24 = self->mUnkBC8;  // cold
                u64 v25 = (u64)(s32)self->mUnkAA8;  // cold
                u64 t20 = (u64)&((u64*)(v24))[v25];  // cold
                if (m72 == t20) {  // cold
                    m78 = m72;  // cold
                    break;
                } else {
                    v4f nl0 = m70;  // cold
                    u64 nl1 = m72;  // cold
                    u64 nl2 = m74;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                }
            }
            m92 = m78;  // cold
        } else {
            m92 = m34;
        }
        m138 = m92;
        goto tail10;
    }
    tail5:;
    {
        u64 m118;
        if (m47 == 0) {
            m118 = m34;
        } else {
            self->mUnk1000 = 0xFFFFFFFF;
            u64 r6 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_7100224400)(self, m107, m25, m27, m28, m29, m30, m31, m32);
            m118 = r6;
        }
        m138 = m118;
    }
    tail10:;
    return m138;
}

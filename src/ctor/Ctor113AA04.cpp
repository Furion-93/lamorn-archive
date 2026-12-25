// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj113AA04 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get113AA04(Obj113AA04* self, u64 a1, u8* a2, u8* a3);

// 0x710113AA04
Floats3f Get113AA04(Obj113AA04* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x30);
    f32 v1 = At<f32>(a3, 0x4);
    u32 v2 = (u32)At<u8>((void*)v0, 0x141);
    void* m2;
    if (v2 == 0) {
        goto tail0;
    }
    {
        if (v1 > 0.0f) {
            goto tail1;
        } else {
            goto tail0;
        }
        tail1:;
        {
        }
        m2 = (u8*)a3 + 0x4;
        goto tail3;
    }
    tail0:;
    {
        u32 v3 = (u32)At<u8>((void*)v0, 0x142);
        void* m1;
        if (v3 == 0) {
            m1 = G_71013BFA80;
        } else {
            void* m0;
            if (!(v1 < 0.0f)) {
                m0 = G_71013BFA80;
            } else {
                m0 = (u8*)a3 + 0x4;  // cold
            }
            m1 = m0;
        }
        m2 = m1;
    }
    tail3:;
    f32 v4 = At<f32>(a3, 0x0);
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v4);
    f32 v6 = At<f32>((void*)m2, 0x0);
    u32 v7 = (u32)At<u8>((void*)v0, 0x140);
    f32 m190;
    u64 m191;
    if ((!(t0 < v5)) ? v7 == 0x0u : 1) {
        m190 = 0.0f;
        m191 = (u64)(u64)self;
    } else {
        u64 v8 = self->mUnk08;
        u32 v9 = At<u32>((void*)v8, 0x18);
        f32 m163;
        u64 m164;
        if (v9 == 0) {
            m163 = 0.0f;
            m164 = (u64)(u64)self;
        } else {
            u64 v10 = At<u64>(a2, 0x20);
            u64 v11 = At<u64>((void*)v10, 0xD0);
            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xC8);
            u64 m7;
            u64 m14;
            if ((u32)v12 == 0) {
                m7 = v11;
                goto tail4;
            }
            {
                u64 t1 = (u64)(v12 << 2);
                u64 l0 = v11;
                u64 l1 = t1;
                for (;;) {
                    u32 v13 = At<u32>((void*)l0, 0x0);
                    if (v13 == 0x2C4F2D31u) {
                        m7 = l0;
                        goto tail4;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m14 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t3 = (u64)&((f32*)(v11))[v12];
                u64 m10;
                if ((u8*)m7 != (u8*)t3) {
                    u64 v14 = At<u64>((void*)v10, 0xB0);
                    u64 t4 = (u64)(m7 - v11);
                    u64 t5 = (u64)(v14 + t4);
                    m10 = t5;
                } else {
                    m10 = (u64)(u64)G_71013CE3C0;
                }
                m14 = m10;
            }
            tail5:;
            u32 v15 = At<u32>((void*)m14, 0x0);
            f32 m137;
            u64 m138;
            f32 m112;
            u64 m113;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v15, 0x2C4F2D31u);
            if (!ent0) {
                m112 = 0.0f;
                m113 = (u64)(u64)self;
            } else {
                f32 m87;
                u64 m88;
                f32 m62;
                u64 m63;
                f32 m49;
                u64 m50;
                u64 v16 = (u64)ent0;
                u64 v21 = self->mUnk08;
                f32 v22 = At<f32>((void*)v16, 0x170);
                f32 r1 = Fn_EvaluateCurveRaw((u8*)v21 + 0x8, 0x0, v22);
                u64 xj1_0 = JUNK_X(0);
                u32 v23 = (u32)(s8)At<u8>((void*)v21, 0x32);
                f32 m38;
                if (v23 == 0x1u) {
                    f32 v24 = At<f32>((void*)v21, 0x28);  // cold
                    f32 v25 = At<f32>((void*)v21, 0x2C);  // cold
                    f32 t10 = v24 - r1;  // cold
                    f32 t11 = (t10 >= 0.0f) ? v24 : r1;  // cold
                    f32 t12 = t11 - v25;  // cold
                    f32 t13 = (t12 >= 0.0f) ? v25 : t11;  // cold
                    m38 = t13;  // cold
                } else {
                    f32 m32;
                    if (v23 == 0x2u) {
                        f32 v26 = At<f32>((void*)v21, 0x28);  // cold
                        f32 v27 = At<f32>((void*)v21, 0x2C);  // cold
                        f32 t14 = v27 - v26;  // cold
                        f32 m27;  // cold
                        if (!(t14 > 0.0f)) {  // cold
                            m27 = v26;  // cold
                        } else {
                            f32 t15 = v27 + 1.1920928955078125e-07f;  // cold
                            f32 m23;  // cold
                            if (r1 > t15) {  // cold
                                f32 t16 = r1 - v27;  // cold
                                f32 t17 = t16 / t14;  // cold
                                u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);  // cold
                                u32 t19 = (u32)(t18 + 0x1u);  // cold
                                f32 t20 = (f32)(s32)t19;  // cold
                                f32 t21 = __builtin_elementwise_fma(-(t14), t20, r1);  // cold
                                m23 = t21;  // cold
                            } else {
                                f32 t22 = v26 + -1.1920928955078125e-07f;  // cold
                                f32 m20;  // cold
                                if (!(r1 < t22)) {  // cold
                                    m20 = r1;  // cold
                                } else {
                                    f32 t23 = r1 - v26;  // cold
                                    f32 t24 = t23 / t14;  // cold
                                    u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);  // cold
                                    u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);  // cold
                                    u32 t27 = (u32)(t26 + 0x1u);  // cold
                                    f32 t28 = (f32)(s32)t27;  // cold
                                    f32 t29 = __builtin_elementwise_fma(t14, t28, r1);  // cold
                                    m20 = t29;  // cold
                                }
                                m23 = m20;  // cold
                            }
                            m27 = m23;  // cold
                        }
                        m32 = m27;  // cold
                    } else {
                        m32 = r1;
                    }
                    m38 = m32;
                }
                f32 v28 = At<f32>(a3, 0x0);
                f32 t30 = -(m38);
                f32 t31 = t30 - v28;
                f32 t32 = (t31 >= 0.0f) ? t30 : v28;
                f32 t33 = t32 - m38;
                f32 t34 = (t33 >= 0.0f) ? m38 : t32;
                m49 = t34;
                m50 = xj1_0;
                m62 = m49;
                m63 = m50;
                m87 = m62;
                m88 = m63;
                m112 = m87;
                m113 = m88;
            }
            m137 = m112;
            m138 = m113;
            m163 = m137;
            m164 = m138;
        }
        m190 = m163;
        m191 = m164;
    }
    return {m190, v6, 0.0f};
}

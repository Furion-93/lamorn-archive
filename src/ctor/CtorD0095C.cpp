// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");

struct ObjD0095C {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
};

Floats3f Fn_7100D0095C(ObjD0095C* self, u8* a1, u64 a2) __asm__("Fn_7100D0095C");

// 0x7100D0095C
Floats3f Fn_7100D0095C(ObjD0095C* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    f32 m107;
    f32 m108;
    f32 m109;
    void* m120;
    void* m104;
    void* m118;
    u64 m115;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m104 = a1;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            m104 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v1 = At<u32>((void*)v0, 0x18);
        if (v1 != (u32)a2) {
            m104 = a1;  // cold
            goto tail0;  // cold
        }
        u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
        u32 t3 = (u32)(v2 & 0x6u);
        if (t3 != 0x2u) {
            m104 = a1;  // cold
            goto tail0;  // cold
        }
        u64 v3 = At<u64>((void*)v0, 0x20);
        f32 m82;
        f32 m83;
        f32 m84;
        void* m93;
        u64 m89;
        if (v3 == 0) {
            m82 = 0.0f;
            m83 = 0.0f;
            m84 = 0.0f;
            m93 = self;
            m89 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_FindEntity1B7B20(v3, a1);
            f32 m35;
            f32 m36;
            f32 m37;
            u64 m40;
            if (r0 == 0) {
                goto tail3;  // cold
            }
            {
                u64 t4 = (u64)(a1) + 0x6F02B8ull;
                u64 v4 = At<u64>((void*)t4, 0x0);
                if (v4 == 0) {
                    goto tail3;  // cold
                }
                u32 v5 = At<u32>((void*)r0, 0x140);
                if ((u32)(v5 + 0x1u) == 0) {
                    goto tail3;  // cold
                }
                u64 t5 = (u64)((u64)v5 & 0x7FFull);
                u64 t6 = (u64)&((u64*)(v4))[t5];
                u64 v6 = At<u64>((void*)t6, 0x10);
                if (v6 == 0) {
                    goto tail3;  // cold
                }
                u32 v7 = At<u32>((void*)v6, 0x0);
                f32 m21;
                f32 m22;
                f32 m23;
                u64 m26;
                if (v7 != v5) {
                    m21 = 0.0f;
                    m22 = 0.0f;
                    m23 = 0.0f;
                    m26 = r0;
                } else {
                    Floats3f r1 = Fn_SafeNormalizedXZ2181AC((u8*)v6 + 0x78);
                    u64 xj1_0 = JUNK_X(0);
                    f32 m14;
                    f32 m15;
                    f32 m16;
                    u64 m19;
                    if (!(r1.f0 == 0.0f)) {
                        m14 = r1.f0;
                        m15 = r1.f1;
                        m16 = r1.f2;
                        m19 = xj1_0;
                    } else {
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        u64 m12;
                        if (!(r1.f1 == 0.0f)) {
                            m7 = r1.f0;
                            m8 = r1.f1;
                            m9 = r1.f2;
                            m12 = xj1_0;
                        } else {
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            u64 m5;
                            if (r1.f2 == 0.0f) {
                                f64 v8 = At<f64>((void*)v6, 0x28);  // cold
                                At<u32>(loc4, 0x4) = 0x0;  // cold
                                f64 v9 = At<f64>((void*)v6, 0x120);  // cold
                                f64 t7 = v8 - v9;  // cold
                                f64 v10 = At<f64>((void*)v6, 0x50);  // cold
                                f64 v11 = At<f64>((void*)v6, 0x38);  // cold
                                f64 v12 = At<f64>((void*)v6, 0x130);  // cold
                                f64 t8 = v10 - v9;  // cold
                                f64 v13 = At<f64>((void*)v6, 0x60);  // cold
                                f64 t9 = v11 - v12;  // cold
                                f64 t10 = v13 - v12;  // cold
                                f32 t11 = (f32)t7;  // cold
                                f32 t12 = (f32)t8;  // cold
                                f32 t13 = (f32)t9;  // cold
                                f32 t14 = (f32)t10;  // cold
                                f32 t15 = t11 - t12;  // cold
                                At<f32>(loc4, 0x0) = t15;  // cold
                                f32 t16 = t13 - t14;  // cold
                                At<f32>(loc4, 0x8) = t16;  // cold
                                Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));  // cold
                                u64 xj2_0 = JUNK_X(0);  // cold
                                m0 = r2.f0;  // cold
                                m1 = r2.f1;  // cold
                                m2 = r2.f2;  // cold
                                m5 = xj2_0;  // cold
                            } else {
                                m0 = r1.f0;
                                m1 = r1.f1;
                                m2 = r1.f2;
                                m5 = xj1_0;
                            }
                            m7 = m0;
                            m8 = m1;
                            m9 = m2;
                            m12 = m5;
                        }
                        m14 = m7;
                        m15 = m8;
                        m16 = m9;
                        m19 = m12;
                    }
                    m21 = m14;
                    m22 = m15;
                    m23 = m16;
                    m26 = m19;
                }
                m35 = m21;
                m36 = m22;
                m37 = m23;
                m40 = m26;
                goto tail6;
            }
            tail3:;
            {
                m35 = 0.0f;
                m36 = 0.0f;
                m37 = 0.0f;
                m40 = r0;
            }
            tail6:;
            f32 m70;
            f32 m71;
            f32 m72;
            void* m78;
            u64 m75;
            if (!(m35 == 0.0f)) {
                m70 = m35;
                m71 = m36;
                m72 = m37;
                m78 = self;
                m75 = m40;
            } else {
                f32 m58;
                f32 m59;
                f32 m60;
                void* m66;
                u64 m63;
                if (!(m36 == 0.0f)) {
                    m58 = m35;
                    m59 = m36;
                    m60 = m37;
                    m66 = self;
                    m63 = m40;
                } else {
                    f32 m46;
                    f32 m47;
                    f32 m48;
                    void* m54;
                    u64 m51;
                    if (m37 == 0.0f) {
                        u32 v14 = self->mUnk24;  // cold
                        u64 t17 = (u64)((u64)v14 & 0x1FFFFull);  // cold
                        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];  // cold
                        u64 v15 = At<u64>((void*)t19, 0x0);  // cold
                        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                        u64 v17 = At<u64>((void*)v16, 0x10);  // cold
                        ((void (*)(u64, f32, f32, f32))v17)(v15, m35, m36, m37);  // cold
                        u64 v18 = At<u64>((void*)v15, 0x20);  // cold
                        At<u32>(loc4, 0x4) = 0x0;  // cold
                        u64 v19 = At<u64>((void*)v3, 0x38);  // cold
                        u64 v20 = At<u64>((void*)v18, 0x38);  // cold
                        f32 v21 = At<f32>((void*)v19, 0x3C);  // cold
                        f32 v22 = At<f32>((void*)v19, 0x44);  // cold
                        f32 v23 = At<f32>((void*)v20, 0x3C);  // cold
                        f32 v24 = At<f32>((void*)v20, 0x44);  // cold
                        f32 t20 = v23 - v21;  // cold
                        At<f32>(loc4, 0x0) = t20;  // cold
                        f32 t21 = v24 - v22;  // cold
                        At<f32>(loc4, 0x8) = t21;  // cold
                        Floats3f r4 = Fn_SafeNormalized((loc4 + 0x0));  // cold
                        u64 xj4_0 = JUNK_X(0);  // cold
                        m46 = r4.f0;  // cold
                        m47 = r4.f1;  // cold
                        m48 = r4.f2;  // cold
                        m54 = self;  // cold
                        m51 = xj4_0;  // cold
                    } else {
                        m46 = m35;
                        m47 = m36;
                        m48 = m37;
                        m54 = self;
                        m51 = m40;
                    }
                    m58 = m46;
                    m59 = m47;
                    m60 = m48;
                    m66 = m54;
                    m63 = m51;
                }
                m70 = m58;
                m71 = m59;
                m72 = m60;
                m78 = m66;
                m75 = m63;
            }
            m82 = m70;
            m83 = m71;
            m84 = m72;
            m93 = m78;
            m89 = m75;
        }
        m107 = m82;
        m108 = m83;
        m109 = m84;
        m120 = m93;
        m118 = a1;
        m115 = m89;
        goto tail7;
    }
    tail0:;
    {
        m107 = 0.0f;
        m108 = 0.0f;
        m109 = 0.0f;
        m120 = self;
        m118 = m104;
        m115 = (u64)(u64)self;
    }
    tail7:;
    u64 m179;
    f32 m171;
    f32 m172;
    f32 m173;
    if (!(m107 == 0.0f)) {
        m179 = m115;
        m171 = m107;
        m172 = m108;
        m173 = m109;
    } else {
        u64 m159;
        f32 m151;
        f32 m152;
        f32 m153;
        if (!(m108 == 0.0f)) {
            m159 = m115;
            m151 = m107;
            m152 = m108;
            m153 = m109;
        } else {
            u64 m139;
            f32 m131;
            f32 m132;
            f32 m133;
            if (m109 == 0.0f) {
                u32 v25 = At<u32>((void*)m120, 0x24);  // cold
                u64 t22 = (u64)((u64)v25 & 0x1FFFFull);  // cold
                u64 t23 = (u64)((u64)(u64)m118 + (t22 << 4));  // cold
                u64 t24 = (u64)((u8*)t23) + 0x570160ull;  // cold
                u64 v26 = At<u64>((void*)t24, 0x0);  // cold
                u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                u64 v28 = At<u64>((void*)v27, 0x10);  // cold
                u64 r5 = ((u64 (*)(u64, f32, f32, f32))v28)(v26, m107, m108, m109);  // cold
                u64 v29 = At<u64>((void*)v26, 0x20);  // cold
                u64 v30 = At<u64>((void*)v29, 0x38);  // cold
                f32 v31 = At<f32>((void*)v30, 0x8);  // cold
                f32 v32 = At<f32>((void*)v30, 0x18);  // cold
                f32 v33 = At<f32>((void*)v30, 0x28);  // cold
                m139 = r5;  // cold
                m131 = v31;  // cold
                m132 = v32;  // cold
                m133 = v33;  // cold
            } else {
                m139 = m115;
                m131 = m107;
                m132 = m108;
                m133 = m109;
            }
            m159 = m139;
            m151 = m131;
            m152 = m132;
            m153 = m133;
        }
        m179 = m159;
        m171 = m151;
        m172 = m152;
        m173 = m153;
    }
    (void)m179;
    return {m171, m172, m173};
}

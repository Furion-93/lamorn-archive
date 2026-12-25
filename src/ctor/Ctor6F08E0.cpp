// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_Free(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z4FreePv");
Floats3f Fn_ReserveU32HeapArray(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj6F08E0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

Floats3f Fn_71006F08E0(Obj6F08E0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006F08E0");

// 0x71006F08E0
Floats3f Fn_71006F08E0(Obj6F08E0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    u64 t0 = (u64)(s32)v0;
    u64 m99;
    f32 m197;
    f32 m198;
    f32 m199;
    u64 m205;
    if (v0 == 0) {
        m99 = v1;
        goto tail0;
    }
    {
        u64 t1 = (u64)(t0 << 2);
        f32 m74;
        f32 m75;
        f32 m76;
        u64 m82;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            if (v2 == (u32)a1) {
                m99 = l1;
                goto tail0;
            } else {
                u64 t2 = (u64)(l0 - 0x4ull);
                if (l0 != 0x4ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u64 v3 = (u64)(s32)self->mUnk14;
                    u64 t3 = (u64)(t0 + 0x1ull);
                    u32 m51;
                    u64 m50;
                    f32 m29;
                    f32 m30;
                    f32 m31;
                    f32 m32;
                    f32 m33;
                    f32 m34;
                    f32 m35;
                    f32 m36;
                    u64 m43;
                    u64 m37;
                    if (t3 > v3) {
                        u32 t4 = (u32)((u32)v3 << 1);
                        u32 t5 = (u32)((t4 > 0x1u) ? t4 : 0x0u + 1);
                        u64 t6 = (u64)(s32)t5;
                        u64 l2 = t6;
                        for (;;) {
                            u64 t7 = (u64)(l2 << 1);
                            if (l2 < t3) {
                                l2 = t7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t8 = (u64)(l2 << 2);
                        u32 m22;
                        u64 m11;
                        u64 m15;
                        u64 m9;
                        f32 m1;
                        f32 m2;
                        f32 m3;
                        f32 m4;
                        f32 m5;
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        if (t8 == 0) {
                            m22 = v0;
                            m11 = t0;
                            m15 = 0x0;
                            m9 = v1;
                            m1 = f0;
                            m2 = f1;
                            m3 = f2;
                            m4 = f3;
                            m5 = f4;
                            m6 = f5;
                            m7 = f6;
                            m8 = f7;
                        } else {
                            u64 r0 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, f0, f1, f2, f3, f4, f5, f6, f7);
                            u32 v4 = self->mUnk10;
                            u64 t9 = (u64)(s32)v4;
                            u64 v5 = self->mUnk18;
                            m22 = v4;
                            m11 = t9;
                            m15 = r0;
                            m9 = v5;
                            m1 = JUNK_S(0);
                            m2 = JUNK_S(1);
                            m3 = JUNK_S(2);
                            m4 = JUNK_S(3);
                            m5 = JUNK_S(4);
                            m6 = JUNK_S(5);
                            m7 = JUNK_S(6);
                            m8 = JUNK_S(7);
                        }
                        u64 m25;
                        if (m22 != 0) {
                            u64 t10 = (u64)(m11 << 2);
                            u64 l3 = m9;
                            u64 l4 = t10;
                            u64 l5 = m15;
                            for (;;) {
                                u32 v6 = At<u32>((void*)l3, 0x0);
                                u64 t11 = (u64)(l4 - 0x4ull);
                                At<u32>((void*)l5, 0x0) = v6;
                                if (l4 != 0x4ull) {
                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                    u64 nl4 = t11;
                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v7 = self->mUnk18;
                            m25 = v7;
                        } else {
                            m25 = m9;
                        }
                        Floats4f r1 = Fn_Free(m25, m1, m2, m3, m4, m5, m6, m7, m8);
                        u64 xj1_0 = JUNK_X(0);
                        u32 v8 = self->mUnk10;
                        self->mUnk18 = m15;
                        self->mUnk14 = (u32)l2;
                        m51 = v8;
                        m50 = (u64)(u32)l2;
                        m29 = r1.f0;
                        m30 = r1.f1;
                        m31 = r1.f2;
                        m32 = r1.f3;
                        m33 = JUNK_S(4);
                        m34 = JUNK_S(5);
                        m35 = JUNK_S(6);
                        m36 = JUNK_S(7);
                        m43 = m15;
                        m37 = xj1_0;
                    } else {
                        m51 = v0;
                        m50 = v3;
                        m29 = f0;
                        m30 = f1;
                        m31 = f2;
                        m32 = f3;
                        m33 = f4;
                        m34 = f5;
                        m35 = f6;
                        m36 = f7;
                        m43 = v1;
                        m37 = v1;
                    }
                    u32 m73;
                    u64 m66;
                    f32 m52;
                    f32 m53;
                    f32 m54;
                    u64 m60;
                    if ((s32)m51 >= (s32)(u32)m50) {
                        u32 t12 = (u32)((u32)m50 << 1);
                        u32 t13 = (u32)(((u32)m50 == 0x0u) ? 0x4u : t12);
                        u64 t14 = (u64)(s32)t13;
                        Floats3f r2 = Fn_ReserveU32HeapArray((u8*)self + 0x10, t14, m29, m30, m31, m32, m33, m34, m35, m36);
                        u64 xj2_0 = JUNK_X(0);
                        u32 v9 = self->mUnk10;
                        u64 v10 = self->mUnk18;
                        m73 = v9;
                        m66 = v10;
                        m52 = r2.f0;
                        m53 = r2.f1;
                        m54 = r2.f2;
                        m60 = xj2_0;
                    } else {
                        m73 = m51;
                        m66 = m43;
                        m52 = m29;
                        m53 = m30;
                        m54 = m31;
                        m60 = m37;
                    }
                    u32 t15 = (u32)(m73 + 0x1u);
                    self->mUnk10 = t15;
                    u64 t16 = (u64)((u8*)m66) + ((u64)(s32)m73 << 2);
                    At<u32>((void*)t16, 0x0) = (u32)a1;
                    m74 = m52;
                    m75 = m53;
                    m76 = m54;
                    m82 = m60;
                    break;
                }
            }
        }
        m197 = m74;
        m198 = m75;
        m199 = m76;
        m205 = m82;
        goto tail1;
    }
    tail0:;
    {
        u64 t17 = (u64)&((f32*)(v1))[(u64)(s32)v0];
        f32 m174;
        f32 m175;
        f32 m176;
        u64 m182;
        if (m99 != t17) {
            m174 = f0;
            m175 = f1;
            m176 = f2;
            m182 = v1;
        } else {
            u64 v11 = (u64)(s32)self->mUnk14;
            u64 t18 = (u64)(t0 + 0x1ull);
            u32 m151;
            u64 m150;
            f32 m129;
            f32 m130;
            f32 m131;
            f32 m132;
            f32 m133;
            f32 m134;
            f32 m135;
            f32 m136;
            u64 m143;
            u64 m137;
            if (t18 > v11) {
                u32 t19 = (u32)((u32)v11 << 1);
                u32 t20 = (u32)((t19 > 0x1u) ? t19 : 0x0u + 1);
                u64 t21 = (u64)(s32)t20;
                u64 l6 = t21;
                for (;;) {
                    u64 t22 = (u64)(l6 << 1);
                    if (l6 < t18) {
                        l6 = t22;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t23 = (u64)(l6 << 2);
                u32 m122;
                u64 m111;
                u64 m115;
                u64 m109;
                f32 m101;
                f32 m102;
                f32 m103;
                f32 m104;
                f32 m105;
                f32 m106;
                f32 m107;
                f32 m108;
                if (t23 == 0) {
                    m122 = v0;
                    m111 = t0;
                    m115 = 0x0;
                    m109 = v1;
                    m101 = f0;
                    m102 = f1;
                    m103 = f2;
                    m104 = f3;
                    m105 = f4;
                    m106 = f5;
                    m107 = f6;
                    m108 = f7;
                } else {
                    u64 r3 = Fn_AllocTagged(t23, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, f0, f1, f2, f3, f4, f5, f6, f7);
                    u32 v12 = self->mUnk10;
                    u64 t24 = (u64)(s32)v12;
                    u64 v13 = self->mUnk18;
                    m122 = v12;
                    m111 = t24;
                    m115 = r3;
                    m109 = v13;
                    m101 = JUNK_S(0);
                    m102 = JUNK_S(1);
                    m103 = JUNK_S(2);
                    m104 = JUNK_S(3);
                    m105 = JUNK_S(4);
                    m106 = JUNK_S(5);
                    m107 = JUNK_S(6);
                    m108 = JUNK_S(7);
                }
                u64 m125;
                if (m122 != 0) {
                    u64 t25 = (u64)(m111 << 2);
                    u64 l7 = m109;
                    u64 l8 = t25;
                    u64 l9 = m115;
                    for (;;) {
                        u32 v14 = At<u32>((void*)l7, 0x0);
                        u64 t26 = (u64)(l8 - 0x4ull);
                        At<u32>((void*)l9, 0x0) = v14;
                        if (l8 != 0x4ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            u64 nl8 = t26;
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v15 = self->mUnk18;
                    m125 = v15;
                } else {
                    m125 = m109;
                }
                Floats4f r4 = Fn_Free(m125, m101, m102, m103, m104, m105, m106, m107, m108);
                u64 xj4_0 = JUNK_X(0);
                u32 v16 = self->mUnk10;
                self->mUnk18 = m115;
                self->mUnk14 = (u32)l6;
                m151 = v16;
                m150 = (u64)(u32)l6;
                m129 = r4.f0;
                m130 = r4.f1;
                m131 = r4.f2;
                m132 = r4.f3;
                m133 = JUNK_S(4);
                m134 = JUNK_S(5);
                m135 = JUNK_S(6);
                m136 = JUNK_S(7);
                m143 = m115;
                m137 = xj4_0;
            } else {
                m151 = v0;
                m150 = v11;
                m129 = f0;
                m130 = f1;
                m131 = f2;
                m132 = f3;
                m133 = f4;
                m134 = f5;
                m135 = f6;
                m136 = f7;
                m143 = v1;
                m137 = v1;
            }
            u32 m173;
            u64 m166;
            f32 m152;
            f32 m153;
            f32 m154;
            u64 m160;
            if ((s32)m151 >= (s32)(u32)m150) {
                u32 t27 = (u32)((u32)m150 << 1);
                u32 t28 = (u32)(((u32)m150 == 0x0u) ? 0x4u : t27);
                u64 t29 = (u64)(s32)t28;
                Floats3f r5 = Fn_ReserveU32HeapArray((u8*)self + 0x10, t29, m129, m130, m131, m132, m133, m134, m135, m136);
                u64 xj5_0 = JUNK_X(0);
                u32 v17 = self->mUnk10;
                u64 v18 = self->mUnk18;
                m173 = v17;
                m166 = v18;
                m152 = r5.f0;
                m153 = r5.f1;
                m154 = r5.f2;
                m160 = xj5_0;
            } else {
                m173 = m151;
                m166 = m143;
                m152 = m129;
                m153 = m130;
                m154 = m131;
                m160 = m137;
            }
            u32 t30 = (u32)(m173 + 0x1u);
            self->mUnk10 = t30;
            u64 t31 = (u64)((u8*)m166) + ((u64)(s32)m173 << 2);
            At<u32>((void*)t31, 0x0) = (u32)a1;
            m174 = m152;
            m175 = m153;
            m176 = m154;
            m182 = m160;
        }
        m197 = m174;
        m198 = m175;
        m199 = m176;
        m205 = m182;
    }
    tail1:;
    return {m197, m198, m199};
}

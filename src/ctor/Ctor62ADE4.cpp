// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_7100477480(void*, f32, f32, f32, f32) __asm__("Fn_7100477480");
Pair2 Fn_710062B0FC(void*, f32, f32, f32, f32) __asm__("Fn_710062B0FC");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj62ADE4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710062ADE4(Obj62ADE4* self) __asm__("Fn_710062ADE4");

// 0x710062ADE4
Pair2 Fn_710062ADE4(Obj62ADE4* self) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(8) u8 loc0[0x8];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc0, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m147;
    u64 m148;
    if (t2 == 0) {
        m147 = 0x1;
        m148 = 0x0;
    } else {
        u64 m128;
        u64 m129;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc0, 0x4) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc0 + 0x4), 0x4, 0x0);  // warm 1
                u64 xj1_0 = JUNK_X(0);  // warm 1
                u32 v8 = At<u32>(loc0, 0x4);  // warm 1
                m24 = v8;  // warm 1
                m22 = xj1_0;  // warm 1
                m18 = r1.f0;  // warm 1
                m19 = r1.f1;  // warm 1
                m20 = r1.f2;  // warm 1
                m21 = r1.f3;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc8 + 0x0), 0x2, 0x0);  // warm 3
                u64 xj2_0 = JUNK_X(0);  // warm 3
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 3
                u32 v16 = self->mUnk38;  // warm 3
                m35 = v16;  // warm 3
                m36 = v15;  // warm 3
                m32 = xj2_0;  // warm 3
                m28 = r2.f0;  // warm 3
                m29 = r2.f1;  // warm 3
                m30 = r2.f2;  // warm 3
                m31 = r2.f3;  // warm 3
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // warm 4
                m37 = t6;  // warm 4
            } else {
                m37 = m36;
            }
            u32 m81;
            u64 m103;
            u64 m106;
            u64 m107;
            u64 m100;
            u64 m112;
            u64 m115;
            u64 m116;
            u64 m73;
            u64 m76;
            u64 m77;
            if ((s32)m27 > (s32)0x2546EF16u) {
                if (!(m27 == 0x2546EF17u)) {
                    m81 = 0x6BA4FFDE;
                    goto tail0;
                }
                u32 v21 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m46;
                u32 m45;
                u64 m42;
                if (v21 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // warm 5
                    u32 v22 = At<u32>(locC, 0x0);  // warm 5
                    u32 v23 = self->mUnk38;  // warm 5
                    m46 = v23;  // warm 5
                    m45 = v22;  // warm 5
                    m42 = r3;  // warm 5
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    m46 = m35;
                    m45 = v26;
                    m42 = m32;
                }
                u32 m48;
                if (m46 == 0) {
                    u32 t8 = (u32)((u32)(m45) >> 24 | ((u32)(m45) >> 8 & 0xFF00) | ((u32)(m45) << 8 & 0xFF0000) | (u32)(m45) << 24);  // cold
                    m48 = t8;  // cold
                } else {
                    m48 = m45;
                }
                u64 m61;
                u64 m64;
                u64 m65;
                if (m48 == 0) {
                    m61 = m42;
                    m64 = l1;
                    m65 = l2;
                } else {
                    u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                    u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t11 = (u64)(t10 + ((u64)(u32)m48 << 4));
                    u64 m49;
                    u64 m52;
                    u64 m53;
                    u64 l4 = m42;
                    u64 l5 = t9;
                    u64 l6 = t11;
                    u64 l7 = (u64)m48;
                    for (;;) {
                        Pair2 p4 = Fn_7100154340(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 t12 = (u64)(l6 + r4);
                        u64 t13 = (u64)(-r4);
                        u64 t14 = (u64)(t12 - 0x1ull);
                        u64 t15 = (u64)((l5 > r4) ? l5 : r4);
                        u64 t16 = (u64)(t14 & t13);
                        u64 t17 = (u64)((y4 == 0x0ull) ? l5 : t15);
                        u64 t18 = (u64)(t16 + y4);
                        u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);
                        u32 t20 = (u32)((u32)l7 - 0x1u);
                        if ((u32)l7 != 0x1u) {
                            u64 nl4 = r4;
                            u64 nl5 = t17;
                            u64 nl6 = t19;
                            u64 nl7 = (u64)t20;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m49 = r4;
                            m52 = t17;
                            m53 = t19;
                            break;
                        }
                    }
                    m61 = m49;
                    m64 = m52;
                    m65 = m53;
                }
                m73 = m61;
                m76 = m64;
                m77 = m65;
            } else {
                if (!(m27 == 0xAEA01206u)) {
                    m81 = 0xF9F0713C;
                    goto tail0;
                }
                Pair2 p5 = Fn_710062B0FC(self, m28, m29, m30, m31);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if (!(y5 == 0)) {
                    m106 = r5;
                    m107 = y5;
                    goto tail2;
                }
                m73 = r5;
                m76 = l1;
                m77 = l2;
            }
            m112 = m73;
            m115 = m76;
            m116 = m77;
            goto tail4;
            tail0:;
            {
                u64 m92;
                if (m27 == m81) {
                    Pair2 p6 = Fn_7100477480(self, m28, m29, m30, m31);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (!(y6 == 0)) {
                        m106 = r6;
                        m107 = y6;
                        goto tail2;
                    }
                    m92 = r6;
                } else {
                    u64 v28 = At<u64>(self, 0x8);
                    if (!(m37 != 0)) {
                        m103 = v28;
                        m100 = m32;
                        goto tail1;
                    }
                    u64 v29 = self->mUnk10;
                    u64 m86;
                    u64 l8 = (u64)m37;
                    u64 l9 = v28;
                    for (;;) {
                        u64 t21 = (u64)(v29 - l9);
                        u64 t22 = (u64)((l8 < t21) ? l8 : t21);
                        if (t22 == 0) {
                            u64 v30 = self->mUnk00;  // warm 7
                            u64 v31 = At<u64>((void*)v30, 0x20);  // warm 7
                            u64 r7 = ((u64 (*)(void*, u64))v31)(self, l8);  // warm 7
                            if ((((u32)r7 >> 0) & 1) != 0) {  // warm 7
                                m103 = l9;  // warm 7
                                m100 = r7;  // warm 7
                                goto tail1;  // warm 7
                            } else {
                                m86 = r7;  // warm 8
                                break;
                            }
                        } else {
                            u64 t23 = (u64)(t22 + l9);
                            u64 t24 = (u64)(l8 - t22);
                            if ((u8*)l8 == (u8*)t22) {
                                m103 = t23;
                                m100 = m32;
                                goto tail1;
                            } else {
                                u64 nl8 = t24;
                                u64 nl9 = t23;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            }
                        }
                    }
                    m92 = m86;
                }
                m112 = m92;
                m115 = l1;
                m116 = l2;
                goto tail4;
            }
            tail1:;
            {
                u64 v32 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m103;
                u64 t25 = (u64)(v32 + (u64)m37);
                At<u64>(self, 0x30) = t25;
                m112 = m100;
                m115 = l1;
                m116 = l2;
                goto tail4;
            }
            tail2:;
            {
                u64 t26 = (u64)(l2 + m106);
                u64 t27 = (u64)(-m106);
                u64 t28 = (u64)(t26 - 0x1ull);
                u64 t29 = (u64)((l1 > m106) ? l1 : m106);
                u64 t30 = (u64)(t28 & t27);
                u64 t31 = (u64)(t30 + m107);
                m112 = m106;
                m115 = t29;
                m116 = t31;
                goto tail4;
            }
            tail4:;
            u32 t32 = (u32)((u32)l3 + 0x1u);
            if (t32 != t2) {
                u64 nl0 = m112;
                u64 nl1 = m115;
                u64 nl2 = m116;
                u64 nl3 = (u64)t32;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m128 = m115;
                m129 = m116;
                break;
            }
        }
        m147 = m128;
        m148 = m129;
    }
    return Pair2{m147, m148};
}

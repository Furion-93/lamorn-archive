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

Pair2 Fn_7100154340(void*, f32, f32, f32, f32) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_7100474A28(void*, f32, f32, f32, f32) __asm__("Fn_7100474A28");
Pair2 Fn_7100487AD4(void*, f32, f32, f32, f32) __asm__("Fn_7100487AD4");
Pair2 Fn_7100487D14(void*, f32, f32, f32, f32) __asm__("Fn_7100487D14");
Pair2 Fn_7100691D4C(void*, f32, f32, f32, f32) __asm__("Fn_7100691D4C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj6919C4 {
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

Pair2 Fn_71006919C4(Obj6919C4* self) __asm__("Fn_71006919C4");

// 0x71006919C4
Pair2 Fn_71006919C4(Obj6919C4* self) {
    alignas(8) u8 loc0[0x8];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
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
    u64 m155;
    u64 m156;
    if (t2 == 0) {
        m155 = 0x1;
        m156 = 0x0;
    } else {
        u64 m136;
        u64 m137;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc0, 0x4) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc0 + 0x4), 0x4, 0x0);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u32 v8 = At<u32>(loc0, 0x4);  // cold
                m24 = v8;  // cold
                m18 = r1.f0;  // cold
                m19 = r1.f1;  // cold
                m20 = r1.f2;  // cold
                m21 = r1.f3;  // cold
                m22 = xj1_0;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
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
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc8 + 0x0), 0x2, 0x0);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v16 = self->mUnk38;  // cold
                m35 = v16;  // cold
                m36 = v15;  // cold
                m28 = r2.f0;  // cold
                m29 = r2.f1;  // cold
                m30 = r2.f2;  // cold
                m31 = r2.f3;  // cold
                m32 = xj2_0;  // cold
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
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m36;
            }
            u64 m99;
            u64 m105;
            u64 m114;
            u64 m106;
            u64 m112;
            u64 m96;
            u64 m111;
            u64 m120;
            u64 m113;
            u64 m123;
            u64 m124;
            u64 m79;
            if ((s32)m27 <= (s32)0xD632912Au) {
                if (!(m27 == 0x81099FD5u)) {
                    if (m27 == 0xAC0FD598u) {
                        goto tail3;
                    } else {
                        if (m27 == 0x8289BDD0u) {
                            goto tail2;
                        } else {
                            goto tail0;
                        }
                    }
                }
                Pair2 p3 = Fn_7100487D14(self, m28, m29, m30, m31);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (!(y3 == 0)) {
                    m105 = r3;
                    m106 = y3;
                    goto tail4;
                }
                m79 = r3;
            } else {
                u64 m70;
                if ((s32)m27 > (s32)0x24365EE8u) {
                    if (!(m27 == 0x24365EE9u)) {
                        if (m27 == 0x780C4D0Bu) {
                            goto tail3;
                        } else {
                            if (m27 != 0x445EB524u) {
                                goto tail0;
                            } else {
                                goto tail3;
                            }
                        }
                    }
                    Pair2 p4 = Fn_7100691D4C(self, m28, m29, m30, m31);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        m105 = r4;
                        m106 = y4;
                        goto tail4;
                    }
                    m70 = r4;
                } else {
                    u64 m61;
                    if (m27 == 0xD632912Bu) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m45;
                        u32 m43;
                        f32 m38;
                        f32 m39;
                        f32 m40;
                        f32 m41;
                        u64 m42;
                        if (v21 == 0) {
                            Floats4f r5 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);  // cold
                            u64 xj5_0 = JUNK_X(0);  // cold
                            u32 v22 = At<u32>(locC, 0x0);  // cold
                            u32 v23 = self->mUnk38;  // cold
                            m45 = v23;  // cold
                            m43 = v22;  // cold
                            m38 = r5.f0;  // cold
                            m39 = r5.f1;  // cold
                            m40 = r5.f2;  // cold
                            m41 = r5.f3;  // cold
                            m42 = xj5_0;  // cold
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m45 = m35;
                            m43 = v26;
                            m38 = m28;
                            m39 = m29;
                            m40 = m30;
                            m41 = m31;
                            m42 = m32;
                        }
                        u32 m47;
                        if (m45 == 0) {
                            u32 t8 = (u32)((u32)(m43) >> 24 | ((u32)(m43) >> 8 & 0xFF00) | ((u32)(m43) << 8 & 0xFF0000) | (u32)(m43) << 24);  // cold
                            m47 = t8;  // cold
                        } else {
                            m47 = m43;
                        }
                        u64 m52;
                        if (m47 == 0) {
                            m52 = m42;
                        } else {
                            Pair2 p6 = Fn_71001543E0(self, (u64)m47, m38, m39, m40, m41);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            if (!(y6 == 0)) {
                                u64 t9 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
                                u64 t10 = (u64)(l2 + t9);
                                u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                                u64 t12 = (u64)(t10 - 0x1ull);
                                u64 t13 = (u64)(-t9);
                                u64 t14 = (u64)(t12 & t13);
                                m114 = t14;
                                m112 = y6;
                                m111 = r6;
                                m113 = t11;
                                goto tail5;
                            }
                            m52 = r6;
                        }
                        m61 = m52;
                    } else {
                        if (m27 == 0x1619BABu) {
                            goto tail2;
                        }
                        if (m27 != 0xA0F8C5Fu) {
                            goto tail0;
                        }
                        Pair2 p7 = Fn_7100487AD4(self, m28, m29, m30, m31);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        if (!(y7 == 0)) {
                            m105 = r7;
                            m106 = y7;
                            goto tail4;
                        }
                        m61 = r7;
                    }
                    m70 = m61;
                }
                m79 = m70;
            }
            m120 = m79;
            m123 = l1;
            m124 = l2;
            goto tail13;
            tail0:;
            {
                u64 v28 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m99 = v28;
                    m96 = m32;
                    goto tail1;
                }
                u64 v29 = self->mUnk10;
                u64 m90;
                u64 l4 = (u64)m37;
                u64 l5 = v28;
                for (;;) {
                    u64 t15 = (u64)(v29 - l5);
                    u64 t16 = (u64)((l4 < t15) ? l4 : t15);
                    if (t16 == 0) {
                        u64 v30 = self->mUnk00;  // cold
                        u64 v31 = At<u64>((void*)v30, 0x20);  // cold
                        u64 r8 = ((u64 (*)(void*, u64))v31)(self, l4);  // cold
                        if ((((u32)r8 >> 0) & 1) != 0) {  // cold
                            m99 = l5;  // cold
                            m96 = r8;  // cold
                            goto tail1;  // cold
                        } else {
                            m90 = r8;  // cold
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(t16 + l5);
                        u64 t18 = (u64)(l4 - t16);
                        if (l4 == t16) {
                            m99 = t17;
                            m96 = m32;
                            goto tail1;
                        } else {
                            u64 nl4 = t18;
                            u64 nl5 = t17;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                }
                m120 = m90;
                m123 = l1;
                m124 = l2;
                goto tail13;
            }
            tail1:;
            {
                u64 v32 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m99;
                u64 t19 = (u64)(v32 + (u64)m37);
                At<u64>(self, 0x30) = t19;
                m120 = m96;
                m123 = l1;
                m124 = l2;
                goto tail13;
            }
            tail2:;
            {
                Pair2 p9 = Fn_7100154340(self, m28, m29, m30, m31);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                if (!(y9 == 0)) {
                    m105 = r9;
                    m106 = y9;
                    goto tail4;
                }
                m120 = r9;
                m123 = l1;
                m124 = l2;
                goto tail13;
            }
            tail3:;
            {
                Pair2 p10 = Fn_7100474A28(self, m28, m29, m30, m31);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                if (!(y10 == 0)) {
                    m105 = r10;
                    m106 = y10;
                    goto tail4;
                }
                m120 = r10;
                m123 = l1;
                m124 = l2;
                goto tail13;
            }
            tail4:;
            {
                u64 t20 = (u64)(l2 + m105);
                u64 t21 = (u64)(-m105);
                u64 t22 = (u64)(t20 - 0x1ull);
                u64 t23 = (u64)((l1 > m105) ? l1 : m105);
                u64 t24 = (u64)(t22 & t21);
                m114 = t24;
                m112 = m106;
                m111 = m105;
                m113 = t23;
                goto tail5;
            }
            tail5:;
            {
                u64 t25 = (u64)(m114 + m112);
                m120 = m111;
                m123 = m113;
                m124 = t25;
                goto tail13;
            }
            tail13:;
            u32 t26 = (u32)((u32)l3 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m120;
                u64 nl1 = m123;
                u64 nl2 = m124;
                u64 nl3 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m136 = m123;
                m137 = m124;
                break;
            }
        }
        m155 = m136;
        m156 = m137;
    }
    return Pair2{m155, m156};
}

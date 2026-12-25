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

Pair2 Fn_7100154340(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_7100568890(void*, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100568890");
u64 Fn_710066E570(void*, void*, u32, f32, f32, f32, f32) __asm__("Fn_710066E570");
Pair2 Fn_71006DA02C(void*, u64, u32, f32, f32, f32, f32) __asm__("Fn_71006DA02C");
Pair2 Fn_71006DA1D0(void*, void*, u32, f32, f32, f32, f32) __asm__("Fn_71006DA1D0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj6D9B34 {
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

Pair2 Fn_71006D9B34(Obj6D9B34* self) __asm__("Fn_71006D9B34");

// 0x71006D9B34
Pair2 Fn_71006D9B34(Obj6D9B34* self) {
    alignas(16) u8 frame[0x20];
    At<u16>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x1C);
        m16 = v1;
        m8 = r0;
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
    if (!(t2 == 0)) {
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m23;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u64 xj1_1 = JUNK_X(1);
                u32 v8 = At<u32>(frame, 0x1C);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m23 = xj1_1;
                m22 = xj1_0;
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
                m23 = JUNK_X(1);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m36;
            u32 m35;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m33;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u64 xj2_1 = JUNK_X(1);
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = self->mUnk38;
                m36 = v16;
                m35 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m33 = xj2_1;
                m32 = xj2_0;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m33 = m23;
                m32 = m22;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m38 = t6;
            } else {
                m38 = m35;
            }
            u64 m143;
            u64 m142;
            u64 m152;
            u64 m150;
            u64 m149;
            u64 m151;
            u64 m161;
            u64 m171;
            u64 m172;
            u64 m189;
            u64 m148;
            u64 m157;
            u64 m167;
            u64 m185;
            u64 m196;
            u64 m135;
            if ((s32)m27 <= (s32)0x2E50F4A6u) {
                u64 m54;
                if ((s32)m27 <= (s32)0x166FF264u) {
                    if (!(m27 != 0x821839C3u)) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m47;
                        u32 m44;
                        u64 m46;
                        f32 m39;
                        f32 m40;
                        f32 m41;
                        f32 m42;
                        u64 m43;
                        if (v21 == 0) {
                            Floats4f r4 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x4, 0x0);
                            u64 xj4_0 = JUNK_X(0);
                            u32 v22 = At<u32>(frame, 0x1C);
                            u32 v23 = self->mUnk38;
                            m47 = v23;
                            m44 = v22;
                            m46 = JUNK_X(2);
                            m39 = r4.f0;
                            m40 = r4.f1;
                            m41 = r4.f2;
                            m42 = r4.f3;
                            m43 = xj4_0;
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m47 = m36;
                            m44 = v26;
                            m46 = (u64)m38;
                            m39 = m28;
                            m40 = m29;
                            m41 = m30;
                            m42 = m31;
                            m43 = m32;
                        }
                        u32 m49;
                        if (m47 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m44);  // cold
                            m49 = t8;  // cold
                        } else {
                            m49 = m44;
                        }
                        if (m49 == 0) {
                            u64 v28 = At<u64>(frame, 0x8);
                            m161 = v28;
                            m157 = m43;
                            goto tail2;
                        }
                        Pair2 p5 = Fn_71001543E0(self, (u64)m49, m46, m39, m40, m41, m42);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v29 = At<u64>(frame, 0x8);
                        u64 v30 = At<u64>(frame, 0x10);
                        if (!(y5 == 0)) {
                            u64 t9 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                            u64 t10 = (u64)(t9 + v30);
                            u64 t11 = (u64)((v29 > t9) ? v29 : t9);
                            u64 t12 = (u64)(t10 - 0x1ull);
                            u64 t13 = (u64)(-t9);
                            m152 = t12;
                            m150 = t13;
                            m149 = y5;
                            m151 = t11;
                            m148 = r5;
                            goto tail1;
                        }
                        m171 = v29;
                        m172 = v30;
                        m167 = r5;
                        goto tail3;
                    }
                    if (!(m27 == 0xADCC70D1u)) {
                        goto tail4;
                    }
                    u64 r3 = Fn_710066E570((frame + 0x8), self, (u64)m38, m28, m29, m30, m31);
                    m54 = r3;
                } else {
                    if (!(m27 != 0x166FF265u)) {
                        Pair2 p7 = Fn_7100568890(self, m33, (u64)m38, m28, m29, m30, m31);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m143 = y7;
                        m142 = r7;
                        goto tail0;
                    }
                    if (m27 != 0x1890567Fu) {
                        goto tail4;
                    }
                    Pair2 p6 = Fn_71006DA1D0((frame + 0x8), self, (u64)m38, m28, m29, m30, m31);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    At<u64>(frame, 0x8) = r6;
                    At<u64>(frame, 0x10) = y6;
                    m54 = r6;
                }
                m135 = m54;
            } else {
                if (m27 == 0x2E50F4A7u) {
                    Pair2 p8 = Fn_71006DA02C(self, m33, (u64)m38, m28, m29, m30, m31);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m143 = y8;
                    m142 = r8;
                    goto tail0;
                }
                u64 m124;
                if (m27 == 0x75AAA6F9u) {
                    u32 v31 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m65;
                    u32 m64;
                    u64 m60;
                    if (v31 == 0) {
                        u64 r9 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);
                        u32 v32 = At<u32>(frame, 0x1C);
                        u32 v33 = self->mUnk38;
                        m65 = v33;
                        m64 = v32;
                        m60 = r9;
                    } else {
                        u64 v34 = self->mUnk20;
                        u64 v35 = At<u64>(self, 0x8);
                        u64 t14 = (u64)((u8*)v34) + v35;
                        u32 v36 = At<u32>((void*)t14, 0x0);
                        At<void*>(self, 0x8) = (u8*)v35 + 0x4;
                        u64 v37 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v37 + 0x4;
                        m65 = m36;
                        m64 = v36;
                        m60 = m32;
                    }
                    u32 m67;
                    if (m65 == 0) {
                        u32 t15 = (u32)__builtin_bswap32(m64);  // cold
                        m67 = t15;  // cold
                    } else {
                        m67 = m64;
                    }
                    u64 m81;
                    if (m67 == 0) {
                        m81 = m60;
                    } else {
                        u64 v38 = At<u64>(frame, 0x8);
                        u64 v39 = At<u64>(frame, 0x10);
                        u64 t16 = (u64)((u64)((u64)v39 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t17 = (u64)((v38 > 0x8ull) ? v38 : 0x8ull);
                        u64 t18 = (u64)(t16 + ((u64)(u32)m67 << 4));
                        At<u64>(frame, 0x8) = t17;
                        At<u64>(frame, 0x10) = t18;
                        u64 m71;
                        u64 l2 = m60;
                        u64 l3 = (u64)m67;
                        for (;;) {
                            Pair2 p10 = Fn_7100154340(self, (JUNK_X(1)), (JUNK_X(2)));
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v40 = At<u64>(frame, 0x8);
                            u64 m69;
                            u64 m70;
                            if (y10 != 0) {
                                u64 v41 = At<u64>(frame, 0x10);  // cold
                                u64 t19 = (u64)(-r10);  // cold
                                u64 t20 = (u64)((v40 > r10) ? v40 : r10);  // cold
                                u64 t21 = (u64)(r10 + v41);  // cold
                                u64 t22 = (u64)(t21 - 0x1ull);  // cold
                                u64 t23 = (u64)(t22 & t19);  // cold
                                u64 t24 = (u64)(t23 + y10);  // cold
                                m69 = t20;  // cold
                                m70 = t24;  // cold
                            } else {
                                u64 v42 = At<u64>(frame, 0x10);
                                m69 = v40;
                                m70 = v42;
                            }
                            u32 t25 = (u32)((u32)l3 - 0x1u);
                            At<u64>(frame, 0x8) = m69;
                            At<u64>(frame, 0x10) = m70;
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = r10;
                                u64 nl3 = (u64)t25;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m71 = r10;
                                break;
                            }
                        }
                        m81 = m71;
                    }
                    m124 = m81;
                } else {
                    if (m27 != 0x436EFB87u) {
                        goto tail4;
                    }
                    u32 v43 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m97;
                    u32 m96;
                    u64 m92;
                    if (v43 == 0) {
                        u64 r11 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);
                        u32 v44 = At<u32>(frame, 0x1C);
                        u32 v45 = self->mUnk38;
                        m97 = v45;
                        m96 = v44;
                        m92 = r11;
                    } else {
                        u64 v46 = self->mUnk20;
                        u64 v47 = At<u64>(self, 0x8);
                        u64 t26 = (u64)((u8*)v46) + v47;
                        u32 v48 = At<u32>((void*)t26, 0x0);
                        At<void*>(self, 0x8) = (u8*)v47 + 0x4;
                        u64 v49 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v49 + 0x4;
                        m97 = m36;
                        m96 = v48;
                        m92 = m32;
                    }
                    u32 m99;
                    if (m97 == 0) {
                        u32 t27 = (u32)__builtin_bswap32(m96);  // cold
                        m99 = t27;  // cold
                    } else {
                        m99 = m96;
                    }
                    u64 m113;
                    if (m99 == 0) {
                        m113 = m92;
                    } else {
                        u64 v50 = At<u64>(frame, 0x8);
                        u64 v51 = At<u64>(frame, 0x10);
                        u64 t28 = (u64)((u64)((u64)v51 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t29 = (u64)((v50 > 0x8ull) ? v50 : 0x8ull);
                        u64 t30 = (u64)(t28 + ((u64)(u32)m99 << 4));
                        At<u64>(frame, 0x8) = t29;
                        At<u64>(frame, 0x10) = t30;
                        u64 m103;
                        u64 l4 = m92;
                        u64 l5 = (u64)m99;
                        for (;;) {
                            Pair2 p12 = Fn_7100154340(self, (JUNK_X(1)), (JUNK_X(2)));
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u64 v52 = At<u64>(frame, 0x8);
                            u64 m101;
                            u64 m102;
                            if (y12 != 0) {
                                u64 v53 = At<u64>(frame, 0x10);  // cold
                                u64 t31 = (u64)(-r12);  // cold
                                u64 t32 = (u64)((v52 > r12) ? v52 : r12);  // cold
                                u64 t33 = (u64)(r12 + v53);  // cold
                                u64 t34 = (u64)(t33 - 0x1ull);  // cold
                                u64 t35 = (u64)(t34 & t31);  // cold
                                u64 t36 = (u64)(t35 + y12);  // cold
                                m101 = t32;  // cold
                                m102 = t36;  // cold
                            } else {
                                u64 v54 = At<u64>(frame, 0x10);
                                m101 = v52;
                                m102 = v54;
                            }
                            u32 t37 = (u32)((u32)l5 - 0x1u);
                            At<u64>(frame, 0x8) = m101;
                            At<u64>(frame, 0x10) = m102;
                            if ((u32)l5 != 0x1u) {
                                u64 nl4 = r12;
                                u64 nl5 = (u64)t37;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m103 = r12;
                                break;
                            }
                        }
                        m113 = m103;
                    }
                    m124 = m113;
                }
                m135 = m124;
            }
            m196 = m135;
            goto tail7;
            tail0:;
            {
                u64 v55 = At<u64>(frame, 0x8);
                if (m143 != 0) {
                    u64 v56 = At<u64>(frame, 0x10);
                    u64 t38 = (u64)(-m142);
                    u64 t39 = (u64)((v55 > m142) ? v55 : m142);
                    u64 t40 = (u64)(m142 + v56);
                    u64 t41 = (u64)(t40 - 0x1ull);
                    m152 = t41;
                    m150 = t38;
                    m149 = m143;
                    m151 = t39;
                    m148 = m142;
                    goto tail1;
                } else {
                    m161 = v55;
                    m157 = m142;
                    goto tail2;
                }
            }
            tail1:;
            {
                u64 t42 = (u64)(m152 & m150);
                u64 t43 = (u64)(t42 + m149);
                m171 = m151;
                m172 = t43;
                m167 = m148;
                goto tail3;
            }
            tail2:;
            {
                u64 v57 = At<u64>(frame, 0x10);
                m171 = m161;
                m172 = v57;
                m167 = m157;
                goto tail3;
            }
            tail3:;
            {
                At<u64>(frame, 0x8) = m171;
                At<u64>(frame, 0x10) = m172;
                m196 = m167;
                goto tail7;
            }
            tail4:;
            {
                u64 v58 = At<u64>(self, 0x8);
                if (!(m38 != 0)) {
                    m189 = v58;
                    m185 = m32;
                    goto tail5;
                }
                u64 v59 = self->mUnk10;
                u64 m179;
                u64 l6 = (u64)m38;
                u64 l7 = v58;
                for (;;) {
                    u64 t44 = (u64)(v59 - l7);
                    u64 t45 = (u64)((l6 < t44) ? l6 : t44);
                    if (t45 == 0) {
                        u64 v60 = self->mUnk00;
                        u64 v61 = At<u64>((void*)v60, 0x20);
                        u64 r13 = ((u64 (*)(void*, u64, u32))v61)(self, l6, (u64)m38);
                        if ((((u32)r13 >> 0) & 1) != 0) {
                            m189 = l7;
                            m185 = r13;
                            goto tail5;
                        } else {
                            m179 = r13;
                            break;
                        }
                    } else {
                        u64 t46 = (u64)(t45 + l7);
                        u64 t47 = (u64)(l6 - t45);
                        if (l6 == t45) {
                            m189 = t46;
                            m185 = m32;
                            goto tail5;
                        } else {
                            u64 nl6 = t47;
                            u64 nl7 = t46;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                    }
                }
                m196 = m179;
                goto tail7;
            }
            tail5:;
            {
                u64 v62 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m189;
                u64 t48 = (u64)(v62 + (u64)m38);
                At<u64>(self, 0x30) = t48;
                m196 = m185;
                goto tail7;
            }
            tail7:;
            u32 t49 = (u32)((u32)l1 + 0x1u);
            if (t49 != t2) {
                u64 nl0 = m196;
                u64 nl1 = (u64)t49;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v63 = At<u64>(frame, 0x8);
    u64 v64 = At<u64>(frame, 0x10);
    return Pair2{v63, v64};
}

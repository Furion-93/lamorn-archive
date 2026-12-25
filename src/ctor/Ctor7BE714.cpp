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
Pair2 Fn_71001543E0(void*, u32, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7BE714 {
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

Pair2 Fn_71007BE714(Obj7BE714* self) __asm__("Fn_71007BE714");

// 0x71007BE714
Pair2 Fn_71007BE714(Obj7BE714* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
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
    u64 m203;
    u64 m204;
    if (t2 == 0) {
        m203 = 0x1;
        m204 = 0x0;
    } else {
        u64 m183;
        u64 m184;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0xC);
                m24 = v8;
                m22 = xj1_0;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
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
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0xC), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = self->mUnk38;
                m36 = v16;
                m35 = v15;
                m32 = xj2_0;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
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
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // cold
                m38 = t6;  // cold
            } else {
                m38 = m35;
            }
            u64 m144;
            u64 m148;
            u64 m160;
            u64 m155;
            u64 m167;
            u64 m146;
            u64 m158;
            u64 m170;
            u64 m147;
            u64 m159;
            u64 m171;
            u64 m129;
            u64 m132;
            u64 m133;
            if ((s32)m27 <= (s32)0xC16CE976u) {
                if (!(m27 == 0xA411BBC7u)) {
                    if (m27 == 0xAB7AC437u) {
                        u32 v28 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m77;
                        u32 m78;
                        u64 m74;
                        if (v28 == 0) {
                            u64 r5 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1);
                            u32 v29 = self->mUnk38;
                            m77 = (u64)(u64)(frame + 0xC);
                            m78 = v29;
                            m74 = r5;
                        } else {
                            u64 v30 = self->mUnk20;
                            u64 v31 = At<u64>(self, 0x8);
                            u64 t21 = (u64)(v30 + v31);
                            m77 = t21;
                            m78 = m36;
                            m74 = m32;
                        }
                        u32 v32 = At<u32>((void*)m77, 0x0);
                        u32 m80;
                        if (m78 == 0) {
                            u32 t22 = (u32)__builtin_bswap32(v32);
                            m80 = t22;
                        } else {
                            m80 = v32;
                        }
                        u64 m81;
                        u64 m82;
                        if (m80 != 0) {
                            u64 t23 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);  // cold
                            u64 t24 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);  // cold
                            u64 t25 = (u64)(t24 + ((u64)(u32)m80 << 2));  // cold
                            m81 = t23;  // cold
                            m82 = t25;  // cold
                        } else {
                            m81 = l1;
                            m82 = l2;
                        }
                        u64 v33 = At<u64>(self, 0x8);
                        if (m38 == 0) {
                            m160 = v33;
                            m155 = m74;
                            m158 = m81;
                            m159 = m82;
                            goto tail2;
                        } else {
                            u64 v34 = self->mUnk10;
                            u64 l8 = (u64)m38;
                            u64 l9 = v33;
                            for (;;) {
                                u64 t26 = (u64)(v34 - l9);
                                u64 t27 = (u64)((l8 < t26) ? l8 : t26);
                                if (t27 == 0) {
                                    m144 = l8;
                                    m148 = l9;
                                    m146 = m81;
                                    m147 = m82;
                                    goto tail1;
                                } else {
                                    u64 t28 = (u64)(t27 + l9);
                                    u64 t29 = (u64)(l8 - t27);
                                    if ((u8*)l8 == (u8*)t27) {
                                        m160 = t28;
                                        m155 = m74;
                                        m158 = m81;
                                        m159 = m82;
                                        goto tail2;
                                    } else {
                                        u64 nl8 = t29;
                                        u64 nl9 = t28;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                        }
                    } else {
                        goto tail0;
                    }
                }
                u32 v21 = (u32)self->mUnk29;
                At<u32>(frame, 0xC) = 0x0;
                u32 m47;
                u32 m46;
                u64 m43;
                if (v21 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                    u32 v22 = At<u32>(frame, 0xC);
                    u32 v23 = self->mUnk38;
                    m47 = v23;
                    m46 = v22;
                    m43 = r3;
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    m47 = m36;
                    m46 = v26;
                    m43 = m32;
                }
                u32 m49;
                if (m47 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m46);  // cold
                    m49 = t8;  // cold
                } else {
                    m49 = m46;
                }
                u64 m62;
                u64 m65;
                u64 m66;
                if (m49 == 0) {
                    m62 = m43;
                    m65 = l1;
                    m66 = l2;
                } else {
                    u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                    u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t11 = (u64)(t10 + ((u64)(u32)m49 << 4));
                    u64 m50;
                    u64 m53;
                    u64 m54;
                    u64 l4 = m43;
                    u64 l5 = t9;
                    u64 l6 = t11;
                    u64 l7 = (u64)m49;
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
                            m50 = r4;
                            m53 = t17;
                            m54 = t19;
                            break;
                        }
                    }
                    m62 = m50;
                    m65 = m53;
                    m66 = m54;
                }
                m129 = m62;
                m132 = m65;
                m133 = m66;
            } else {
                u64 m112;
                u64 m110;
                u64 m109;
                u64 m118;
                u64 m111;
                u64 m121;
                u64 m122;
                if (m27 == 0xC16CE977u) {
                    goto tail5;
                }
                {
                    if (!(m27 == 0x1ED34EBu)) {
                        if (m27 != 0x155B4333u) {
                            goto tail0;
                        } else {
                            goto tail5;
                        }
                    }
                    u32 v35 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m91;
                    u32 m89;
                    f32 m84;
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    u64 m88;
                    if (v35 == 0) {
                        Floats4f r6 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                        u64 xj6_0 = JUNK_X(0);
                        u32 v36 = At<u32>(frame, 0xC);
                        u32 v37 = self->mUnk38;
                        m91 = v37;
                        m89 = v36;
                        m84 = r6.f0;
                        m85 = r6.f1;
                        m86 = r6.f2;
                        m87 = r6.f3;
                        m88 = xj6_0;
                    } else {
                        u64 v38 = self->mUnk20;
                        u64 v39 = At<u64>(self, 0x8);
                        u64 t30 = (u64)((u8*)v38) + v39;
                        u32 v40 = At<u32>((void*)t30, 0x0);
                        At<void*>(self, 0x8) = (u8*)v39 + 0x4;
                        u64 v41 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v41 + 0x4;
                        m91 = m36;
                        m89 = v40;
                        m84 = m28;
                        m85 = m29;
                        m86 = m30;
                        m87 = m31;
                        m88 = m32;
                    }
                    u32 m93;
                    if (m91 == 0) {
                        u32 t31 = (u32)__builtin_bswap32(m89);  // cold
                        m93 = t31;  // cold
                    } else {
                        m93 = m89;
                    }
                    u64 m98;
                    if (m93 == 0) {
                        m98 = m88;
                    } else {
                        Pair2 p7 = Fn_71001543E0(self, (u64)m93, m84, m85, m86, m87);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        if (!(y7 == 0)) {
                            u64 t32 = (u64)((r7 > 0x1ull) ? r7 : 0x0ull + 1);
                            u64 t33 = (u64)(l2 + t32);
                            u64 t34 = (u64)((l1 > t32) ? l1 : t32);
                            u64 t35 = (u64)(t33 - 0x1ull);
                            u64 t36 = (u64)(-t32);
                            u64 t37 = (u64)(t35 & t36);
                            m112 = t37;
                            m110 = y7;
                            m109 = r7;
                            m111 = t34;
                            goto tail6;
                        }
                        m98 = r7;
                    }
                    m118 = m98;
                    m121 = l1;
                    m122 = l2;
                    goto tail8;
                }
                tail5:;
                {
                    Pair2 p8 = Fn_MeasureValueDescs(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (!(y8 == 0)) {
                        u64 t38 = (u64)(l2 + r8);
                        u64 t39 = (u64)(-r8);
                        u64 t40 = (u64)(t38 - 0x1ull);
                        u64 t41 = (u64)((l1 > r8) ? l1 : r8);
                        u64 t42 = (u64)(t40 & t39);
                        m112 = t42;
                        m110 = y8;
                        m109 = r8;
                        m111 = t41;
                        goto tail6;
                    }
                    m118 = r8;
                    m121 = l1;
                    m122 = l2;
                    goto tail8;
                }
                tail6:;
                {
                    u64 t43 = (u64)(m112 + m110);
                    m118 = m109;
                    m121 = m111;
                    m122 = t43;
                    goto tail8;
                }
                tail8:;
                m129 = m118;
                m132 = m121;
                m133 = m122;
            }
            m167 = m129;
            m170 = m132;
            m171 = m133;
            goto tail9;
            tail0:;
            {
                u64 v42 = At<u64>(self, 0x8);
                if (m38 != 0) {
                    u64 v43 = self->mUnk10;
                    u64 l10 = (u64)m38;
                    u64 l11 = v42;
                    for (;;) {
                        u64 t44 = (u64)(v43 - l11);
                        u64 t45 = (u64)((l10 < t44) ? l10 : t44);
                        if (t45 == 0) {
                            m144 = l10;
                            m148 = l11;
                            m146 = l1;
                            m147 = l2;
                            goto tail1;
                        } else {
                            u64 t46 = (u64)(t45 + l11);
                            u64 t47 = (u64)(l10 - t45);
                            if ((u8*)l10 == (u8*)t45) {
                                m160 = t46;
                                m155 = m32;
                                m158 = l1;
                                m159 = l2;
                                goto tail2;
                            } else {
                                u64 nl10 = t47;
                                u64 nl11 = t46;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            }
                        }
                    }
                } else {
                    m160 = v42;
                    m155 = m32;
                    m158 = l1;
                    m159 = l2;
                    goto tail2;
                }
            }
            tail1:;
            {
                u64 v44 = self->mUnk00;
                u64 v45 = At<u64>((void*)v44, 0x20);
                u64 r9 = ((u64 (*)(void*, u64))v45)(self, m144);
                if ((((u32)r9 >> 0) & 1) != 0) {
                    m160 = m148;
                    m155 = r9;
                    m158 = m146;
                    m159 = m147;
                    goto tail2;
                }
                m167 = r9;
                m170 = m146;
                m171 = m147;
                goto tail9;
            }
            tail2:;
            {
                u64 v46 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m160;
                u64 t48 = (u64)(v46 + (u64)m38);
                At<u64>(self, 0x30) = t48;
                m167 = m155;
                m170 = m158;
                m171 = m159;
                goto tail9;
            }
            tail9:;
            u32 t49 = (u32)((u32)l3 + 0x1u);
            if (t49 != t2) {
                u64 nl0 = m167;
                u64 nl1 = m170;
                u64 nl2 = m171;
                u64 nl3 = (u64)t49;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m183 = m170;
                m184 = m171;
                break;
            }
        }
        m203 = m183;
        m204 = m184;
    }
    return Pair2{m203, m204};
}

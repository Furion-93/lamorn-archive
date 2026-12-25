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

Pair2 Fn_710093F470(void*, f32, f32, f32, f32) __asm__("Fn_710093F470");
Pair2 Fn_7100C9F488(void*) __asm__("Fn_7100C9F488");
Pair2 Fn_7100CE7140(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE7140");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjB495E4 {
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

Pair2 Fn_7100B495E4(ObjB495E4* self) __asm__("Fn_7100B495E4");

// 0x7100B495E4
Pair2 Fn_7100B495E4(ObjB495E4* self) {
    alignas(8) u8 loc8[0x18];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x14);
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
    u64 m232;
    u64 m233;
    if (t2 == 0) {
        m232 = 0x1;
        m233 = 0x0;
    } else {
        u64 m212;
        u64 m213;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc8 + 0x14), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(loc8, 0x14);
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
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m45;
            u32 m46;
            u32 m56;
            u64 m42;
            u64 m52;
            f32 m38;
            f32 m48;
            f32 m39;
            f32 m49;
            f32 m40;
            f32 m50;
            f32 m41;
            f32 m51;
            u32 m55;
            u32 m36;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u32 m35;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc8 + 0x14), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(loc8, 0x14);
                u32 v16 = self->mUnk38;
                if (!(v16 != 0)) {
                    m45 = v15;
                    m46 = v16;
                    m42 = xj2_0;
                    m38 = r2.f0;
                    m39 = r2.f1;
                    m40 = r2.f2;
                    m41 = r2.f3;
                    goto tail0;
                }
                m36 = v16;
                m32 = xj2_0;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m35 = v15;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m46 = v13;
                    m42 = m22;
                    m38 = m18;
                    m39 = m19;
                    m40 = m20;
                    m41 = m21;
                    goto tail0;
                }
                m36 = v13;
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m35 = v19;
            }
            m56 = m36;
            m52 = m32;
            m48 = m28;
            m49 = m29;
            m50 = m30;
            m51 = m31;
            m55 = m35;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m56 = m46;
                m52 = m42;
                m48 = m38;
                m49 = m39;
                m50 = m40;
                m51 = m41;
                m55 = t6;
            }
            tail1:;
            u64 m172;
            u64 m176;
            u64 m188;
            u64 m183;
            u64 m195;
            u64 m174;
            u64 m186;
            u64 m198;
            u64 m175;
            u64 m187;
            u64 m199;
            u64 m157;
            u64 m160;
            u64 m161;
            if ((s32)m27 > (s32)0x4BE5C716u) {
                u64 m119;
                u64 m120;
                u64 m116;
                u64 m128;
                u64 m131;
                u64 m132;
                if (m27 == 0x5175CACDu) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(loc8, 0x14) = 0x0;
                    u32 m65;
                    u32 m75;
                    u32 m85;
                    u64 m62;
                    u64 m72;
                    u64 m82;
                    u64 m103;
                    u64 m104;
                    u64 m100;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);
                        u32 v22 = At<u32>(loc8, 0x14);
                        u32 v23 = self->mUnk38;
                        if (v23 != 0) {
                            m75 = v22;
                            m72 = r3;
                            goto tail7;
                        } else {
                            m65 = v22;
                            m62 = r3;
                            goto tail6;
                        }
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(self, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                        if (m56 == 0) {
                            m65 = v26;
                            m62 = m52;
                            goto tail6;
                        } else {
                            m75 = v26;
                            m72 = m52;
                            goto tail7;
                        }
                    }
                    tail6:;
                    {
                        u32 t8 = (u32)__builtin_bswap32(m65);
                        if (!(t8 == 0)) {
                            m85 = t8;
                            m82 = m62;
                            goto tail8;
                        }
                        m103 = l1;
                        m104 = l2;
                        m100 = m62;
                        goto tail11;
                    }
                    tail7:;
                    {
                        if (m75 != 0) {
                            m85 = m75;
                            m82 = m72;
                            goto tail8;
                        }
                        m103 = l1;
                        m104 = l2;
                        m100 = m72;
                        goto tail11;
                    }
                    tail8:;
                    {
                        u64 t9 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                        u64 t10 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                        u64 t11 = (u64)(t10 + ((u64)(u32)m85 << 3));
                        At<u64>(loc8, 0x0) = t9;
                        At<u64>(loc8, 0x8) = t11;
                        u64 m91;
                        u64 m92;
                        u64 m88;
                        u64 l4 = m82;
                        u64 l5 = t9;
                        u64 l6 = t11;
                        u64 l7 = (u64)m85;
                        for (;;) {
                            Pair2 p4 = Fn_7100C9F488(self);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 t12 = (u64)(r4 + l6);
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
                                m91 = t17;
                                m92 = t19;
                                m88 = r4;
                                break;
                            }
                        }
                        m103 = m91;
                        m104 = m92;
                        m100 = m88;
                        goto tail11;
                    }
                    tail11:;
                    m119 = m103;
                    m120 = m104;
                    m116 = m100;
                    goto tail5;
                } else {
                    if (m27 != 0x4BE5C717u) {
                        goto tail2;
                    } else {
                        Pair2 p5 = Fn_710093F470(self, m48, m49, m50, m51);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 m108;
                        u64 m109;
                        if (y5 == 0) {
                            m108 = l1;
                            m109 = l2;
                        } else {
                            u64 t21 = (u64)(r5 + l2);
                            u64 t22 = (u64)(-r5);
                            u64 t23 = (u64)(t21 - 0x1ull);
                            u64 t24 = (u64)((l1 > r5) ? l1 : r5);
                            u64 t25 = (u64)(t23 & t22);
                            u64 t26 = (u64)(t25 + y5);
                            m108 = t24;
                            m109 = t26;
                        }
                        m119 = m108;
                        m120 = m109;
                        m116 = r5;
                        goto tail5;
                    }
                }
                tail5:;
                {
                    At<u64>(loc8, 0x0) = m119;
                    At<u64>(loc8, 0x8) = m120;
                    m128 = m116;
                    m131 = m119;
                    m132 = m120;
                }
                m157 = m128;
                m160 = m131;
                m161 = m132;
            } else {
                if (!(m27 == 0x101BF130u)) {
                    if (m27 != 0x18F87D23u) {
                        goto tail2;
                    } else {
                        u32 v28 = (u32)self->mUnk29;
                        At<u32>(loc8, 0x14) = 0x0;
                        u64 m143;
                        u32 m144;
                        u64 m140;
                        if (v28 == 0) {
                            u64 r7 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x1);
                            u32 v29 = self->mUnk38;
                            m143 = (u64)(u64)(loc8 + 0x14);
                            m144 = v29;
                            m140 = r7;
                        } else {
                            u64 v30 = self->mUnk20;
                            u64 v31 = At<u64>(self, 0x8);
                            u64 t27 = (u64)(v30 + v31);
                            m143 = t27;
                            m144 = m56;
                            m140 = m52;
                        }
                        u32 v32 = At<u32>((void*)m143, 0x0);
                        u32 m147;
                        u64 m149;
                        u64 m150;
                        if (m144 == 0) {
                            u32 t28 = (u32)__builtin_bswap32(v32);
                            if (!(t28 == 0)) {
                                m147 = t28;
                                goto tail14;
                            }
                        } else {
                            if (v32 != 0) {
                                m147 = v32;
                                goto tail14;
                            }
                        }
                        m149 = l1;
                        m150 = l2;
                        goto tail15;
                        tail14:;
                        {
                            u64 t29 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                            u64 t30 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            u64 t31 = (u64)(t30 + (u64)(u64)(u32)m147 * (u64)(u64)(u32)0x14u);
                            m149 = t29;
                            m150 = t31;
                        }
                        tail15:;
                        u64 v33 = At<u64>(self, 0x8);
                        At<u64>(loc8, 0x0) = m149;
                        At<u64>(loc8, 0x8) = m150;
                        if (m55 == 0) {
                            m188 = v33;
                            m183 = m140;
                            m186 = m149;
                            m187 = m150;
                            goto tail4;
                        } else {
                            u64 v34 = self->mUnk10;
                            u64 l8 = (u64)m55;
                            u64 l9 = v33;
                            for (;;) {
                                u64 t32 = (u64)(v34 - l9);
                                u64 t33 = (u64)((l8 < t32) ? l8 : t32);
                                if (t33 == 0) {
                                    m172 = l8;
                                    m176 = l9;
                                    m174 = m149;
                                    m175 = m150;
                                    goto tail3;
                                } else {
                                    u64 t34 = (u64)(t33 + l9);
                                    u64 t35 = (u64)(l8 - t33);
                                    if ((u8*)l8 == (u8*)t33) {
                                        m188 = t34;
                                        m183 = m140;
                                        m186 = m149;
                                        m187 = m150;
                                        goto tail4;
                                    } else {
                                        u64 nl8 = t35;
                                        u64 nl9 = t34;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
                Pair2 p6 = Fn_7100CE7140((loc8 + 0x0), self, m48, m49, m50, m51);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                At<u64>(loc8, 0x0) = r6;
                At<u64>(loc8, 0x8) = y6;
                m157 = r6;
                m160 = r6;
                m161 = y6;
            }
            m195 = m157;
            m198 = m160;
            m199 = m161;
            goto tail17;
            tail2:;
            {
                u64 v35 = At<u64>(self, 0x8);
                if (m55 == 0) {
                    m188 = v35;
                    m183 = m52;
                    m186 = l1;
                    m187 = l2;
                    goto tail4;
                } else {
                    u64 v36 = self->mUnk10;
                    u64 l10 = (u64)m55;
                    u64 l11 = v35;
                    for (;;) {
                        u64 t36 = (u64)(v36 - l11);
                        u64 t37 = (u64)((l10 < t36) ? l10 : t36);
                        if (t37 == 0) {
                            m172 = l10;
                            m176 = l11;
                            m174 = l1;
                            m175 = l2;
                            goto tail3;
                        } else {
                            u64 t38 = (u64)(t37 + l11);
                            u64 t39 = (u64)(l10 - t37);
                            if ((u8*)l10 != (u8*)t37) {
                                u64 nl10 = t39;
                                u64 nl11 = t38;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m188 = t38;
                                m183 = m52;
                                m186 = l1;
                                m187 = l2;
                                goto tail4;
                            }
                        }
                    }
                }
            }
            tail3:;
            {
                u64 v37 = self->mUnk00;
                u64 v38 = At<u64>((void*)v37, 0x20);
                u64 r8 = ((u64 (*)(void*, u64))v38)(self, m172);
                if ((((u32)r8 >> 0) & 1) != 0) {
                    m188 = m176;
                    m183 = r8;
                    m186 = m174;
                    m187 = m175;
                    goto tail4;
                }
                m195 = r8;
                m198 = m174;
                m199 = m175;
                goto tail17;
            }
            tail4:;
            {
                u64 v39 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m188;
                u64 t40 = (u64)(v39 + (u64)m55);
                At<u64>(self, 0x30) = t40;
                m195 = m183;
                m198 = m186;
                m199 = m187;
                goto tail17;
            }
            tail17:;
            u32 t41 = (u32)((u32)l3 + 0x1u);
            if (t41 != t2) {
                u64 nl0 = m195;
                u64 nl1 = m198;
                u64 nl2 = m199;
                u64 nl3 = (u64)t41;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m212 = m198;
                m213 = m199;
                break;
            }
        }
        m232 = m212;
        m233 = m213;
    }
    return Pair2{m232, m233};
}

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

Pair2 Fn_7100CE4CD0(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE4CD0");
Pair2 Fn_7100CE4D90(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE4D90");
Pair2 Fn_7100CE4E50(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE4E50");
Pair2 Fn_7100CE4F10(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE4F10");
Pair2 Fn_7100CE4FD0(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100CE4FD0");
Pair2 Fn_71012795F0(void*) __asm__("Fn_71012795F0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct ObjB55A54 {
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

Pair2 Fn_7100B55A54(ObjB55A54* self) __asm__("Fn_7100B55A54");

// 0x7100B55A54
Pair2 Fn_7100B55A54(ObjB55A54* self) {
    alignas(16) u8 frame[0x20];
    At<u16>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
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
    u64 m245;
    u64 m246;
    if (t2 == 0) {
        m245 = 0x1;
        m246 = 0x0;
    } else {
        u64 m225;
        u64 m226;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x1C);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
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
            At<u16>(frame, 0x1C) = 0x0;
            u32 m45;
            f32 m38;
            f32 m48;
            f32 m39;
            f32 m49;
            f32 m40;
            f32 m50;
            f32 m41;
            f32 m51;
            u32 m46;
            u32 m56;
            u32 m55;
            u64 m42;
            u64 m52;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = self->mUnk38;
                if (!(v16 != 0)) {
                    m45 = v15;
                    m38 = r2.f0;
                    m39 = r2.f1;
                    m40 = r2.f2;
                    m41 = r2.f3;
                    m46 = v16;
                    m42 = xj2_0;
                    goto tail0;
                }
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m36 = v16;
                m35 = v15;
                m32 = xj2_0;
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
                    m38 = m18;
                    m39 = m19;
                    m40 = m20;
                    m41 = m21;
                    m46 = v13;
                    m42 = m22;
                    goto tail0;
                }
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            m48 = m28;
            m49 = m29;
            m50 = m30;
            m51 = m31;
            m56 = m36;
            m55 = m35;
            m52 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m48 = m38;
                m49 = m39;
                m50 = m40;
                m51 = m41;
                m56 = m46;
                m55 = t6;
                m52 = m42;
            }
            tail1:;
            u64 m179;
            u64 m183;
            u64 m195;
            u64 m202;
            u64 m203;
            u64 m190;
            u64 m208;
            u64 m181;
            u64 m193;
            u64 m211;
            u64 m182;
            u64 m194;
            u64 m212;
            if ((s32)m27 > (s32)0x22AE5F75u) {
                if ((s32)m27 <= (s32)0x54F7A2DFu) {
                    if (m27 == 0x22AE5F76u) {
                        Pair2 p3 = Fn_7100CE4CD0((frame + 0x8), self, m48, m49, m50, m51);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m202 = r3;
                        m203 = y3;
                        goto tail5;
                    } else {
                        if (m27 != 0x30C4612Au) {
                            goto tail2;
                        } else {
                            goto tail6;
                        }
                    }
                } else {
                    if (m27 == 0x6541D155u) {
                        goto tail6;
                    } else {
                        if (m27 == 0x56F833B1u) {
                            Pair2 p4 = Fn_7100CE4F10((frame + 0x8), self, m48, m49, m50, m51);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m202 = r4;
                            m203 = y4;
                            goto tail5;
                        } else {
                            if (m27 != 0x54F7A2E0u) {
                                goto tail2;
                            } else {
                                u32 v21 = (u32)self->mUnk29;
                                At<u32>(frame, 0x1C) = 0x0;
                                u64 m65;
                                u32 m66;
                                u64 m62;
                                if (v21 == 0) {
                                    u64 r5 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x1);
                                    u32 v22 = self->mUnk38;
                                    m65 = (u64)(u64)(frame + 0x1C);
                                    m66 = v22;
                                    m62 = r5;
                                } else {
                                    u64 v23 = self->mUnk20;
                                    u64 v24 = At<u64>(self, 0x8);
                                    u64 t7 = (u64)(v23 + v24);
                                    m65 = t7;
                                    m66 = m56;
                                    m62 = m52;
                                }
                                u32 v25 = At<u32>((void*)m65, 0x0);
                                u32 m69;
                                u64 m71;
                                u64 m72;
                                if (m66 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(v25);
                                    if (!(t8 == 0)) {
                                        m69 = t8;
                                        goto tail10;
                                    }
                                } else {
                                    if (v25 != 0) {
                                        m69 = v25;
                                        goto tail10;
                                    }
                                }
                                m71 = l1;
                                m72 = l2;
                                goto tail11;
                                tail10:;
                                {
                                    u64 t9 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                                    u64 t10 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                                    u64 t11 = (u64)(t10 + (u64)(u64)(u32)m69 * (u64)(u64)(u32)0x14u);
                                    m71 = t9;
                                    m72 = t11;
                                }
                                tail11:;
                                u64 v26 = At<u64>(self, 0x8);
                                At<u64>(frame, 0x8) = m71;
                                At<u64>(frame, 0x10) = m72;
                                if (m55 == 0) {
                                    m195 = v26;
                                    m190 = m62;
                                    m193 = m71;
                                    m194 = m72;
                                    goto tail4;
                                } else {
                                    u64 v27 = self->mUnk10;
                                    u64 l4 = (u64)m55;
                                    u64 l5 = v26;
                                    for (;;) {
                                        u64 t12 = (u64)(v27 - l5);
                                        u64 t13 = (u64)((l4 < t12) ? l4 : t12);
                                        if (t13 == 0) {
                                            m179 = l4;
                                            m183 = l5;
                                            m181 = m71;
                                            m182 = m72;
                                            goto tail3;
                                        } else {
                                            u64 t14 = (u64)(t13 + l5);
                                            u64 t15 = (u64)(l4 - t13);
                                            if ((u8*)l4 == (u8*)t13) {
                                                m195 = t14;
                                                m190 = m62;
                                                m193 = m71;
                                                m194 = m72;
                                                goto tail4;
                                            } else {
                                                u64 nl4 = t15;
                                                u64 nl5 = t14;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail6:;
                {
                    Pair2 p6 = Fn_7100CE4D90((frame + 0x8), self, m48, m49, m50, m51);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m202 = r6;
                    m203 = y6;
                    goto tail5;
                }
            }
            {
                if ((s32)m27 <= (s32)0xE45435B9u) {
                    if (m27 == 0x9499ED80u) {
                        Pair2 p7 = Fn_7100CE4FD0((frame + 0x8), self, m48, m49, m50, m51);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m202 = r7;
                        m203 = y7;
                        goto tail5;
                    } else {
                        if (m27 != 0xA3BBE811u) {
                            goto tail2;
                        } else {
                            Pair2 p8 = Fn_7100CE4E50((frame + 0x8), self, m48, m49, m50, m51);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m202 = r8;
                            m203 = y8;
                            goto tail5;
                        }
                    }
                }
                u64 m155;
                u64 m156;
                u64 m152;
                u64 m164;
                u64 m167;
                u64 m168;
                if (m27 == 0xE45435BAu) {
                    u32 v28 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m84;
                    u32 m94;
                    u32 m104;
                    u64 m81;
                    u64 m91;
                    u64 m101;
                    u64 m122;
                    u64 m123;
                    u64 m119;
                    if (v28 == 0) {
                        u64 r9 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);
                        u32 v29 = At<u32>(frame, 0x1C);
                        u32 v30 = self->mUnk38;
                        if (v30 != 0) {
                            m94 = v29;
                            m91 = r9;
                            goto tail18;
                        } else {
                            m84 = v29;
                            m81 = r9;
                            goto tail17;
                        }
                    } else {
                        u64 v31 = self->mUnk20;
                        u64 v32 = At<u64>(self, 0x8);
                        u64 t16 = (u64)((u8*)v31) + v32;
                        u32 v33 = At<u32>((void*)t16, 0x0);
                        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                        u64 v34 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                        if (m56 == 0) {
                            m84 = v33;
                            m81 = m52;
                            goto tail17;
                        } else {
                            m94 = v33;
                            m91 = m52;
                            goto tail18;
                        }
                    }
                    tail17:;
                    {
                        u32 t17 = (u32)__builtin_bswap32(m84);
                        if (!(t17 == 0)) {
                            m104 = t17;
                            m101 = m81;
                            goto tail19;
                        }
                        m122 = l1;
                        m123 = l2;
                        m119 = m81;
                        goto tail22;
                    }
                    tail18:;
                    {
                        if (m94 != 0) {
                            m104 = m94;
                            m101 = m91;
                            goto tail19;
                        }
                        m122 = l1;
                        m123 = l2;
                        m119 = m91;
                        goto tail22;
                    }
                    tail19:;
                    {
                        u64 t18 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                        u64 t19 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                        u64 t20 = (u64)(t19 + ((u64)m104 << 5));
                        At<u64>(frame, 0x8) = t18;
                        At<u64>(frame, 0x10) = t20;
                        u64 m110;
                        u64 m111;
                        u64 m107;
                        u64 l6 = m101;
                        u64 l7 = t18;
                        u64 l8 = t20;
                        u64 l9 = (u64)m104;
                        for (;;) {
                            Pair2 p10 = Fn_71012795F0(self);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 t21 = (u64)(r10 + l8);
                            u64 t22 = (u64)(-r10);
                            u64 t23 = (u64)(t21 - 0x1ull);
                            u64 t24 = (u64)((l7 > r10) ? l7 : r10);
                            u64 t25 = (u64)(t23 & t22);
                            u64 t26 = (u64)((y10 == 0x0ull) ? l7 : t24);
                            u64 t27 = (u64)(t25 + y10);
                            u64 t28 = (u64)((y10 == 0x0ull) ? l8 : t27);
                            u32 t29 = (u32)((u32)l9 - 0x1u);
                            if ((u32)l9 != 0x1u) {
                                u64 nl6 = r10;
                                u64 nl7 = t26;
                                u64 nl8 = t28;
                                u64 nl9 = (u64)t29;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m110 = t26;
                                m111 = t28;
                                m107 = r10;
                                break;
                            }
                        }
                        m122 = m110;
                        m123 = m111;
                        m119 = m107;
                        goto tail22;
                    }
                    tail22:;
                    m155 = m122;
                    m156 = m123;
                    m152 = m119;
                    goto tail16;
                } else {
                    if (m27 == 0xFCC5CD7Bu) {
                        u32 v35 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u64 m134;
                        u32 m135;
                        u64 m131;
                        if (v35 == 0) {
                            u64 r11 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x1);
                            u32 v36 = self->mUnk38;
                            m134 = (u64)(u64)(frame + 0x1C);
                            m135 = v36;
                            m131 = r11;
                        } else {
                            u64 v37 = self->mUnk20;
                            u64 v38 = At<u64>(self, 0x8);
                            u64 t30 = (u64)(v37 + v38);
                            m134 = t30;
                            m135 = m56;
                            m131 = m52;
                        }
                        u32 v39 = At<u32>((void*)m134, 0x0);
                        u32 m138;
                        u64 m140;
                        u64 m141;
                        if (m135 == 0) {
                            u32 t31 = (u32)__builtin_bswap32(v39);
                            if (!(t31 == 0)) {
                                m138 = t31;
                                goto tail24;
                            }
                        } else {
                            if (v39 != 0) {
                                m138 = v39;
                                goto tail24;
                            }
                        }
                        m140 = l1;
                        m141 = l2;
                        goto tail25;
                        tail24:;
                        {
                            u64 t32 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                            u64 t33 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            u64 t34 = (u64)(t33 + (u64)(u64)(u32)m138 * (u64)(u64)(u32)0x14u);
                            m140 = t32;
                            m141 = t34;
                        }
                        tail25:;
                        u64 v40 = At<u64>(self, 0x8);
                        At<u64>(frame, 0x8) = m140;
                        At<u64>(frame, 0x10) = m141;
                        if (m55 == 0) {
                            m195 = v40;
                            m190 = m131;
                            m193 = m140;
                            m194 = m141;
                            goto tail4;
                        } else {
                            u64 v41 = self->mUnk10;
                            u64 l10 = (u64)m55;
                            u64 l11 = v40;
                            for (;;) {
                                u64 t35 = (u64)(v41 - l11);
                                u64 t36 = (u64)((l10 < t35) ? l10 : t35);
                                if (t36 == 0) {
                                    m179 = l10;
                                    m183 = l11;
                                    m181 = m140;
                                    m182 = m141;
                                    goto tail3;
                                } else {
                                    u64 t37 = (u64)(t36 + l11);
                                    u64 t38 = (u64)(l10 - t36);
                                    if ((u8*)l10 == (u8*)t36) {
                                        m195 = t37;
                                        m190 = m131;
                                        m193 = m140;
                                        m194 = m141;
                                        goto tail4;
                                    } else {
                                        u64 nl10 = t38;
                                        u64 nl11 = t37;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m27 != 0x17E8E025u) {
                            goto tail2;
                        } else {
                            Pair2 p12 = Fn_MeasureSkipArrays3A6A28(self);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u64 m144;
                            u64 m145;
                            if (y12 == 0) {
                                m144 = l1;
                                m145 = l2;
                            } else {
                                u64 t39 = (u64)(r12 + l2);
                                u64 t40 = (u64)(-r12);
                                u64 t41 = (u64)(t39 - 0x1ull);
                                u64 t42 = (u64)((l1 > r12) ? l1 : r12);
                                u64 t43 = (u64)(t41 & t40);
                                u64 t44 = (u64)(t43 + y12);
                                m144 = t42;
                                m145 = t44;
                            }
                            m155 = m144;
                            m156 = m145;
                            m152 = r12;
                            goto tail16;
                        }
                    }
                }
                tail16:;
                {
                    At<u64>(frame, 0x8) = m155;
                    At<u64>(frame, 0x10) = m156;
                    m164 = m152;
                    m167 = m155;
                    m168 = m156;
                }
                m208 = m164;
                m211 = m167;
                m212 = m168;
                goto tail28;
            }
            tail2:;
            {
                u64 v42 = At<u64>(self, 0x8);
                if (m55 == 0) {
                    m195 = v42;
                    m190 = m52;
                    m193 = l1;
                    m194 = l2;
                    goto tail4;
                } else {
                    u64 v43 = self->mUnk10;
                    u64 l12 = (u64)m55;
                    u64 l13 = v42;
                    for (;;) {
                        u64 t45 = (u64)(v43 - l13);
                        u64 t46 = (u64)((l12 < t45) ? l12 : t45);
                        if (t46 == 0) {
                            m179 = l12;
                            m183 = l13;
                            m181 = l1;
                            m182 = l2;
                            goto tail3;
                        } else {
                            u64 t47 = (u64)(t46 + l13);
                            u64 t48 = (u64)(l12 - t46);
                            if ((u8*)l12 != (u8*)t46) {
                                u64 nl12 = t48;
                                u64 nl13 = t47;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m195 = t47;
                                m190 = m52;
                                m193 = l1;
                                m194 = l2;
                                goto tail4;
                            }
                        }
                    }
                }
            }
            tail3:;
            {
                u64 v44 = self->mUnk00;
                u64 v45 = At<u64>((void*)v44, 0x20);
                u64 r13 = ((u64 (*)(void*, u64))v45)(self, m179);
                if ((((u32)r13 >> 0) & 1) != 0) {
                    m195 = m183;
                    m190 = r13;
                    m193 = m181;
                    m194 = m182;
                    goto tail4;
                }
                m208 = r13;
                m211 = m181;
                m212 = m182;
                goto tail28;
            }
            tail4:;
            {
                u64 v46 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m195;
                u64 t49 = (u64)(v46 + (u64)m55);
                At<u64>(self, 0x30) = t49;
                m208 = m190;
                m211 = m193;
                m212 = m194;
                goto tail28;
            }
            tail5:;
            {
                At<u64>(frame, 0x8) = m202;
                At<u64>(frame, 0x10) = m203;
                m208 = m202;
                m211 = m202;
                m212 = m203;
                goto tail28;
            }
            tail28:;
            u32 t50 = (u32)((u32)l3 + 0x1u);
            if (t50 != t2) {
                u64 nl0 = m208;
                u64 nl1 = m211;
                u64 nl2 = m212;
                u64 nl3 = (u64)t50;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m225 = m211;
                m226 = m212;
                break;
            }
        }
        m245 = m225;
        m246 = m226;
    }
    return Pair2{m245, m246};
}

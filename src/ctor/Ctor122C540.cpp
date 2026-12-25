// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019F4998 __asm__("g_71019F4998");
extern u32 G_71019F499C __asm__("g_71019F499C");
extern u32 G_71019F49A0 __asm__("g_71019F49A0");
extern u32 G_71019F49A4 __asm__("g_71019F49A4");
extern u32 G_71019F49F0 __asm__("g_71019F49F0");
extern u32 G_71019F49F4 __asm__("g_71019F49F4");
extern u32 G_71019F49F8 __asm__("g_71019F49F8");
extern u32 G_71019F49FC __asm__("g_71019F49FC");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj122C540 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_710122C540(Obj122C540* self, u64 a1) __asm__("Fn_710122C540");

// 0x710122C540
u64 Fn_710122C540(Obj122C540* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xCDF88CA0u) {
                        return r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        if ((u32)r1 != 0xCDF88CA0u) {
                            return r1;
                        } else {
                            u64 v14 = self->mUnk30;
                            u64 v15 = At<u64>((void*)v7, 0xB0);
                            u32 v16 = At<u32>((void*)v7, 0xA8);
                            u64 t12 = (u64)&((f32*)(v15))[(u64)(s32)v16];
                            u32 v17 = At<u32>((void*)v14, 0xB0);
                            u64 t13 = (u64)(s32)v16;
                            u64 m23;
                            u64 m21;
                            if ((s32)v16 < (s32)0x1u) {
                                m23 = v15;
                                m21 = r1;
                            } else {
                                u64 t14 = (u64)(t13 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m17;
                                u32 m15;
                                u64 l2 = v15;
                                u64 l3 = t14;
                                for (;;) {
                                    u64 t15 = (u64)(l3 >> 1);
                                    u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t17 = (u64)(l3 + t16);
                                    u64 t18 = (u64)&((f32*)(l2))[t15];
                                    u32 v18 = At<u32>((void*)t18, 0x0);
                                    u64 t19 = (u64)((v18 < v17) ? t17 : t15);
                                    u64 t20 = (u64)((v18 < v17) ? (u64)(u64)((u8*)t18 + 0x4) : l2);
                                    if ((s64)t19 > (s64)0x0ull) {
                                        u64 nl2 = t20;
                                        u64 nl3 = t19;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m17 = t20;
                                        m15 = v18;
                                        break;
                                    }
                                }
                                m23 = m17;
                                m21 = (u64)m15;
                            }
                            u64 m69;
                            u64 m68;
                            u32 m65;
                            u64 m64;
                            u64 m62;
                            u32 m66;
                            if (t12 == m23) {
                                m69 = v15;
                                m68 = t13;
                                m65 = v16;
                                m64 = v15;
                                m62 = m21;
                                m66 = v17;
                            } else {
                                u32 v19 = At<u32>((void*)m23, 0x0);
                                u64 m57;
                                u64 m56;
                                u32 m53;
                                u64 m52;
                                u64 m50;
                                u32 m54;
                                if (v19 <= v17) {
                                    u64 v20 = At<u64>((void*)v7, 0xC0);
                                    u64 m45;
                                    u64 m44;
                                    u32 m42;
                                    u64 m41;
                                    u64 m39;
                                    u32 m43;
                                    if (v20 == 0) {
                                        m45 = v15;
                                        m44 = t13;
                                        m42 = v16;
                                        m41 = v15;
                                        m39 = m21;
                                        m43 = v17;
                                    } else {
                                        u64 t21 = (u64)(m23 - v15);
                                        u64 t22 = (u64)&((u16*)(v20))[t21];
                                        u32 v21 = (u32)At<u8>((void*)t22, 0x5);
                                        u64 m34;
                                        u64 m33;
                                        u32 m31;
                                        u64 m30;
                                        u64 m28;
                                        u32 m32;
                                        if (v21 == 0) {
                                            m34 = v15;
                                            m33 = t13;
                                            m31 = v16;
                                            m30 = v15;
                                            m28 = m21;
                                            m32 = v17;
                                        } else {
                                            u32 v22 = G_71019F49A0;
                                            u64 r2 = Fn_CEntityComponent_SendState(self, (u64)v22, a1);
                                            u32 v23 = At<u32>((void*)v7, 0xA8);
                                            u64 v24 = At<u64>((void*)v7, 0xB0);
                                            u64 t23 = (u64)(s32)v23;
                                            u32 v25 = At<u32>((void*)v14, 0xB0);
                                            m34 = v24;
                                            m33 = t23;
                                            m31 = v23;
                                            m30 = v24;
                                            m28 = r2;
                                            m32 = v25;
                                        }
                                        m45 = m34;
                                        m44 = m33;
                                        m42 = m31;
                                        m41 = m30;
                                        m39 = m28;
                                        m43 = m32;
                                    }
                                    m57 = m45;
                                    m56 = m44;
                                    m53 = m42;
                                    m52 = m41;
                                    m50 = m39;
                                    m54 = m43;
                                } else {
                                    m57 = v15;
                                    m56 = t13;
                                    m53 = v16;
                                    m52 = v15;
                                    m50 = m21;
                                    m54 = v17;
                                }
                                m69 = m57;
                                m68 = m56;
                                m65 = m53;
                                m64 = m52;
                                m62 = m50;
                                m66 = m54;
                            }
                            u64 t24 = (u64)&((f32*)(m69))[m68];
                            u64 m78;
                            u64 m76;
                            if ((s32)m65 < (s32)0x1u) {
                                m78 = m64;
                                m76 = m62;
                            } else {
                                u64 t25 = (u64)(m68 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m72;
                                void* m70;
                                u64 l4 = m62;
                                u64 l5 = m69;
                                u64 l6 = t25;
                                for (;;) {
                                    u64 t26 = (u64)(l6 >> 1);
                                    u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                    u64 t28 = (u64)(l6 + t27);
                                    u64 t29 = (u64)&((f32*)(l5))[t26];
                                    u32 v26 = At<u32>((void*)t29, 0x0);
                                    u64 t30 = (u64)((v26 < m66) ? t28 : t26);
                                    u64 t31 = (u64)((v26 < m66) ? (u64)(u64)((u8*)t29 + 0x4) : l5);
                                    if ((s64)t30 > (s64)0x0ull) {
                                        u64 nl4 = (u64)(u64)(u8*)t29 + 0x4;
                                        u64 nl5 = t31;
                                        u64 nl6 = t30;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m72 = t31;
                                        m70 = (u8*)t29 + 0x4;
                                        break;
                                    }
                                }
                                m78 = m72;
                                m76 = (u64)(u64)m70;
                            }
                            u64 m121;
                            u64 m124;
                            u64 m123;
                            u32 m120;
                            u64 m119;
                            u64 m117;
                            if (t24 == m78) {
                                m121 = v14;
                                m124 = m69;
                                m123 = m68;
                                m120 = m65;
                                m119 = m64;
                                m117 = m76;
                            } else {
                                u32 v27 = At<u32>((void*)m78, 0x0);
                                u64 m109;
                                u64 m112;
                                u64 m111;
                                u32 m108;
                                u64 m107;
                                u64 m105;
                                if (v27 <= m66) {
                                    u64 v28 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = v14;
                                    u64 m98;
                                    u64 m100;
                                    u64 m99;
                                    u32 m97;
                                    u64 m96;
                                    u64 m94;
                                    if (v28 == 0) {
                                        u64 v29 = At<u64>(frame, 0x8);
                                        m98 = v29;
                                        m100 = m69;
                                        m99 = m68;
                                        m97 = m65;
                                        m96 = m64;
                                        m94 = m76;
                                    } else {
                                        u64 t32 = (u64)(m78 - m64);
                                        u64 t33 = (u64)&((u16*)(v28))[t32];
                                        u64 v30 = At<u64>(frame, 0x8);
                                        u32 v31 = (u32)At<u8>((void*)t33, 0x6);
                                        u64 m87;
                                        u64 m89;
                                        u64 m88;
                                        u32 m86;
                                        u64 m85;
                                        u64 m83;
                                        if (v31 == 0) {
                                            m87 = v30;
                                            m89 = m69;
                                            m88 = m68;
                                            m86 = m65;
                                            m85 = m64;
                                            m83 = m76;
                                        } else {
                                            u32 v32 = G_71019F49A4;
                                            u64 r3 = Fn_CEntityComponent_SendState(self, (u64)v32, a1);
                                            u32 v33 = At<u32>((void*)v7, 0xA8);
                                            u64 t34 = (u64)(s32)v33;
                                            u64 v34 = At<u64>((void*)v7, 0xB0);
                                            u64 v35 = At<u64>(frame, 0x8);
                                            m87 = v35;
                                            m89 = v34;
                                            m88 = t34;
                                            m86 = v33;
                                            m85 = v34;
                                            m83 = r3;
                                        }
                                        m98 = m87;
                                        m100 = m89;
                                        m99 = m88;
                                        m97 = m86;
                                        m96 = m85;
                                        m94 = m83;
                                    }
                                    m109 = m98;
                                    m112 = m100;
                                    m111 = m99;
                                    m108 = m97;
                                    m107 = m96;
                                    m105 = m94;
                                } else {
                                    m109 = v14;
                                    m112 = m69;
                                    m111 = m68;
                                    m108 = m65;
                                    m107 = m64;
                                    m105 = m76;
                                }
                                m121 = m109;
                                m124 = m112;
                                m123 = m111;
                                m120 = m108;
                                m119 = m107;
                                m117 = m105;
                            }
                            u32 v36 = At<u32>((void*)m121, 0x9C);
                            u64 t35 = (u64)&((f32*)(m124))[m123];
                            u64 m133;
                            u64 m131;
                            if ((s32)m120 < (s32)0x1u) {
                                m133 = m119;
                                m131 = m117;
                            } else {
                                u64 t36 = (u64)(m123 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m127;
                                void* m125;
                                u64 l7 = m117;
                                u64 l8 = m124;
                                u64 l9 = t36;
                                for (;;) {
                                    u64 t37 = (u64)(l9 >> 1);
                                    u64 t38 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                    u64 t39 = (u64)(l9 + t38);
                                    u64 t40 = (u64)&((f32*)(l8))[t37];
                                    u32 v37 = At<u32>((void*)t40, 0x0);
                                    u64 t41 = (u64)((v37 < v36) ? t39 : t37);
                                    u64 t42 = (u64)((v37 < v36) ? (u64)(u64)((u8*)t40 + 0x4) : l8);
                                    if ((s64)t41 > (s64)0x0ull) {
                                        u64 nl7 = (u64)(u64)(u8*)t40 + 0x4;
                                        u64 nl8 = t42;
                                        u64 nl9 = t41;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m127 = t42;
                                        m125 = (u8*)t40 + 0x4;
                                        break;
                                    }
                                }
                                m133 = m127;
                                m131 = (u64)(u64)m125;
                            }
                            u64 m183;
                            u64 m182;
                            u32 m178;
                            u64 m177;
                            u64 m175;
                            u32 m180;
                            u64 m179;
                            if (t35 == m133) {
                                m183 = m124;
                                m182 = m123;
                                m178 = m120;
                                m177 = m119;
                                m175 = m131;
                                m180 = v36;
                                m179 = m121;
                            } else {
                                u32 v38 = At<u32>((void*)m133, 0x0);
                                u64 m170;
                                u64 m169;
                                u32 m165;
                                u64 m164;
                                u64 m162;
                                u32 m167;
                                u64 m166;
                                if (v38 <= v36) {
                                    u64 v39 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = m121;
                                    u64 m157;
                                    u64 m156;
                                    u32 m153;
                                    u64 m152;
                                    u64 m150;
                                    u32 m155;
                                    u64 m154;
                                    if (v39 == 0) {
                                        u64 v40 = At<u64>(frame, 0x8);
                                        m157 = m124;
                                        m156 = m123;
                                        m153 = m120;
                                        m152 = m119;
                                        m150 = m131;
                                        m155 = v36;
                                        m154 = v40;
                                    } else {
                                        u64 t43 = (u64)(m133 - m119);
                                        u64 t44 = (u64)&((u16*)(v39))[t43];
                                        u64 v41 = At<u64>(frame, 0x8);
                                        u32 v42 = (u32)At<u8>((void*)t44, 0x5);
                                        u64 m145;
                                        u64 m144;
                                        u32 m141;
                                        u64 m140;
                                        u64 m138;
                                        u32 m143;
                                        u64 m142;
                                        if (v42 == 0) {
                                            m145 = m124;
                                            m144 = m123;
                                            m141 = m120;
                                            m140 = m119;
                                            m138 = m131;
                                            m143 = v36;
                                            m142 = v41;
                                        } else {
                                            u32 v43 = G_71019F4998;
                                            u64 r4 = Fn_CEntityComponent_SendState(self, (u64)v43, a1);
                                            u64 v44 = At<u64>(frame, 0x8);
                                            u32 v45 = At<u32>((void*)v7, 0xA8);
                                            u64 t45 = (u64)(s32)v45;
                                            u64 v46 = At<u64>((void*)v7, 0xB0);
                                            u32 v47 = At<u32>((void*)v44, 0x9C);
                                            m145 = v46;
                                            m144 = t45;
                                            m141 = v45;
                                            m140 = v46;
                                            m138 = r4;
                                            m143 = v47;
                                            m142 = v44;
                                        }
                                        m157 = m145;
                                        m156 = m144;
                                        m153 = m141;
                                        m152 = m140;
                                        m150 = m138;
                                        m155 = m143;
                                        m154 = m142;
                                    }
                                    m170 = m157;
                                    m169 = m156;
                                    m165 = m153;
                                    m164 = m152;
                                    m162 = m150;
                                    m167 = m155;
                                    m166 = m154;
                                } else {
                                    m170 = m124;
                                    m169 = m123;
                                    m165 = m120;
                                    m164 = m119;
                                    m162 = m131;
                                    m167 = v36;
                                    m166 = m121;
                                }
                                m183 = m170;
                                m182 = m169;
                                m178 = m165;
                                m177 = m164;
                                m175 = m162;
                                m180 = m167;
                                m179 = m166;
                            }
                            u64 t46 = (u64)&((f32*)(m183))[m182];
                            u64 m192;
                            u64 m190;
                            if ((s32)m178 < (s32)0x1u) {
                                m192 = m177;
                                m190 = m175;
                            } else {
                                u64 t47 = (u64)(m182 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m186;
                                void* m184;
                                u64 l10 = m175;
                                u64 l11 = m183;
                                u64 l12 = t47;
                                for (;;) {
                                    u64 t48 = (u64)(l12 >> 1);
                                    u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t50 = (u64)(l12 + t49);
                                    u64 t51 = (u64)&((f32*)(l11))[t48];
                                    u32 v48 = At<u32>((void*)t51, 0x0);
                                    u64 t52 = (u64)((v48 < m180) ? t50 : t48);
                                    u64 t53 = (u64)((v48 < m180) ? (u64)(u64)((u8*)t51 + 0x4) : l11);
                                    if ((s64)t52 > (s64)0x0ull) {
                                        u64 nl10 = (u64)(u64)(u8*)t51 + 0x4;
                                        u64 nl11 = t53;
                                        u64 nl12 = t52;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m186 = t53;
                                        m184 = (u8*)t51 + 0x4;
                                        break;
                                    }
                                }
                                m192 = m186;
                                m190 = (u64)(u64)m184;
                            }
                            u64 m235;
                            u64 m238;
                            u64 m237;
                            u32 m234;
                            u64 m233;
                            u64 m231;
                            if (t46 == m192) {
                                m235 = m179;
                                m238 = m183;
                                m237 = m182;
                                m234 = m178;
                                m233 = m177;
                                m231 = m190;
                            } else {
                                u32 v49 = At<u32>((void*)m192, 0x0);
                                u64 m223;
                                u64 m226;
                                u64 m225;
                                u32 m222;
                                u64 m221;
                                u64 m219;
                                if (v49 <= m180) {
                                    u64 v50 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = m179;
                                    u64 m212;
                                    u64 m214;
                                    u64 m213;
                                    u32 m211;
                                    u64 m210;
                                    u64 m208;
                                    if (v50 == 0) {
                                        u64 v51 = At<u64>(frame, 0x8);
                                        m212 = v51;
                                        m214 = m183;
                                        m213 = m182;
                                        m211 = m178;
                                        m210 = m177;
                                        m208 = m190;
                                    } else {
                                        u64 t54 = (u64)(m192 - m177);
                                        u64 t55 = (u64)&((u16*)(v50))[t54];
                                        u64 v52 = At<u64>(frame, 0x8);
                                        u32 v53 = (u32)At<u8>((void*)t55, 0x6);
                                        u64 m201;
                                        u64 m203;
                                        u64 m202;
                                        u32 m200;
                                        u64 m199;
                                        u64 m197;
                                        if (v53 == 0) {
                                            m201 = v52;
                                            m203 = m183;
                                            m202 = m182;
                                            m200 = m178;
                                            m199 = m177;
                                            m197 = m190;
                                        } else {
                                            u32 v54 = G_71019F499C;
                                            u64 r5 = Fn_CEntityComponent_SendState(self, (u64)v54, a1);
                                            u32 v55 = At<u32>((void*)v7, 0xA8);
                                            u64 t56 = (u64)(s32)v55;
                                            u64 v56 = At<u64>((void*)v7, 0xB0);
                                            u64 v57 = At<u64>(frame, 0x8);
                                            m201 = v57;
                                            m203 = v56;
                                            m202 = t56;
                                            m200 = v55;
                                            m199 = v56;
                                            m197 = r5;
                                        }
                                        m212 = m201;
                                        m214 = m203;
                                        m213 = m202;
                                        m211 = m200;
                                        m210 = m199;
                                        m208 = m197;
                                    }
                                    m223 = m212;
                                    m226 = m214;
                                    m225 = m213;
                                    m222 = m211;
                                    m221 = m210;
                                    m219 = m208;
                                } else {
                                    m223 = m179;
                                    m226 = m183;
                                    m225 = m182;
                                    m222 = m178;
                                    m221 = m177;
                                    m219 = m190;
                                }
                                m235 = m223;
                                m238 = m226;
                                m237 = m225;
                                m234 = m222;
                                m233 = m221;
                                m231 = m219;
                            }
                            u32 v58 = At<u32>((void*)m235, 0xD8);
                            u64 t57 = (u64)&((f32*)(m238))[m237];
                            u64 m247;
                            u64 m245;
                            if ((s32)m234 < (s32)0x1u) {
                                m247 = m233;
                                m245 = m231;
                            } else {
                                u64 t58 = (u64)(m237 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m241;
                                void* m239;
                                u64 l13 = m231;
                                u64 l14 = m238;
                                u64 l15 = t58;
                                for (;;) {
                                    u64 t59 = (u64)(l15 >> 1);
                                    u64 t60 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                                    u64 t61 = (u64)(l15 + t60);
                                    u64 t62 = (u64)&((f32*)(l14))[t59];
                                    u32 v59 = At<u32>((void*)t62, 0x0);
                                    u64 t63 = (u64)((v59 < v58) ? t61 : t59);
                                    u64 t64 = (u64)((v59 < v58) ? (u64)(u64)((u8*)t62 + 0x4) : l14);
                                    if ((s64)t63 > (s64)0x0ull) {
                                        u64 nl13 = (u64)(u64)(u8*)t62 + 0x4;
                                        u64 nl14 = t64;
                                        u64 nl15 = t63;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        m241 = t64;
                                        m239 = (u8*)t62 + 0x4;
                                        break;
                                    }
                                }
                                m247 = m241;
                                m245 = (u64)(u64)m239;
                            }
                            u64 m290;
                            u64 m293;
                            u64 m292;
                            u32 m289;
                            u64 m288;
                            u64 m286;
                            if (t57 == m247) {
                                m290 = m235;
                                m293 = m238;
                                m292 = m237;
                                m289 = m234;
                                m288 = m233;
                                m286 = m245;
                            } else {
                                u32 v60 = At<u32>((void*)m247, 0x0);
                                u64 m278;
                                u64 m281;
                                u64 m280;
                                u32 m277;
                                u64 m276;
                                u64 m274;
                                if (v60 <= v58) {
                                    u64 v61 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = m235;
                                    u64 m267;
                                    u64 m269;
                                    u64 m268;
                                    u32 m266;
                                    u64 m265;
                                    u64 m263;
                                    if (v61 == 0) {
                                        u64 v62 = At<u64>(frame, 0x8);
                                        m267 = v62;
                                        m269 = m238;
                                        m268 = m237;
                                        m266 = m234;
                                        m265 = m233;
                                        m263 = m245;
                                    } else {
                                        u64 t65 = (u64)(m247 - m233);
                                        u64 t66 = (u64)&((u16*)(v61))[t65];
                                        u64 v63 = At<u64>(frame, 0x8);
                                        u32 v64 = (u32)At<u8>((void*)t66, 0x5);
                                        u64 m256;
                                        u64 m258;
                                        u64 m257;
                                        u32 m255;
                                        u64 m254;
                                        u64 m252;
                                        if (v64 == 0) {
                                            m256 = v63;
                                            m258 = m238;
                                            m257 = m237;
                                            m255 = m234;
                                            m254 = m233;
                                            m252 = m245;
                                        } else {
                                            u32 v65 = G_71019F49F0;
                                            u64 r6 = Fn_CEntityComponent_SendState(self, (u64)v65, a1);
                                            u32 v66 = At<u32>((void*)v7, 0xA8);
                                            u64 t67 = (u64)(s32)v66;
                                            u64 v67 = At<u64>((void*)v7, 0xB0);
                                            u64 v68 = At<u64>(frame, 0x8);
                                            m256 = v68;
                                            m258 = v67;
                                            m257 = t67;
                                            m255 = v66;
                                            m254 = v67;
                                            m252 = r6;
                                        }
                                        m267 = m256;
                                        m269 = m258;
                                        m268 = m257;
                                        m266 = m255;
                                        m265 = m254;
                                        m263 = m252;
                                    }
                                    m278 = m267;
                                    m281 = m269;
                                    m280 = m268;
                                    m277 = m266;
                                    m276 = m265;
                                    m274 = m263;
                                } else {
                                    m278 = m235;
                                    m281 = m238;
                                    m280 = m237;
                                    m277 = m234;
                                    m276 = m233;
                                    m274 = m245;
                                }
                                m290 = m278;
                                m293 = m281;
                                m292 = m280;
                                m289 = m277;
                                m288 = m276;
                                m286 = m274;
                            }
                            u32 v69 = At<u32>((void*)m290, 0xEC);
                            u64 t68 = (u64)&((f32*)(m293))[m292];
                            u64 m302;
                            u64 m300;
                            if ((s32)m289 < (s32)0x1u) {
                                m302 = m288;
                                m300 = m286;
                            } else {
                                u64 t69 = (u64)(m292 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m296;
                                void* m294;
                                u64 l16 = m286;
                                u64 l17 = m293;
                                u64 l18 = t69;
                                for (;;) {
                                    u64 t70 = (u64)(l18 >> 1);
                                    u64 t71 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
                                    u64 t72 = (u64)(l18 + t71);
                                    u64 t73 = (u64)&((f32*)(l17))[t70];
                                    u32 v70 = At<u32>((void*)t73, 0x0);
                                    u64 t74 = (u64)((v70 < v69) ? t72 : t70);
                                    u64 t75 = (u64)((v70 < v69) ? (u64)(u64)((u8*)t73 + 0x4) : l17);
                                    if ((s64)t74 > (s64)0x0ull) {
                                        u64 nl16 = (u64)(u64)(u8*)t73 + 0x4;
                                        u64 nl17 = t75;
                                        u64 nl18 = t74;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m296 = t75;
                                        m294 = (u8*)t73 + 0x4;
                                        break;
                                    }
                                }
                                m302 = m296;
                                m300 = (u64)(u64)m294;
                            }
                            u64 m345;
                            u64 m348;
                            u64 m347;
                            u32 m344;
                            u64 m343;
                            u64 m341;
                            if (t68 == m302) {
                                m345 = m290;
                                m348 = m293;
                                m347 = m292;
                                m344 = m289;
                                m343 = m288;
                                m341 = m300;
                            } else {
                                u32 v71 = At<u32>((void*)m302, 0x0);
                                u64 m333;
                                u64 m336;
                                u64 m335;
                                u32 m332;
                                u64 m331;
                                u64 m329;
                                if (v71 <= v69) {
                                    u64 v72 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = m290;
                                    u64 m322;
                                    u64 m324;
                                    u64 m323;
                                    u32 m321;
                                    u64 m320;
                                    u64 m318;
                                    if (v72 == 0) {
                                        u64 v73 = At<u64>(frame, 0x8);
                                        m322 = v73;
                                        m324 = m293;
                                        m323 = m292;
                                        m321 = m289;
                                        m320 = m288;
                                        m318 = m300;
                                    } else {
                                        u64 t76 = (u64)(m302 - m288);
                                        u64 t77 = (u64)&((u16*)(v72))[t76];
                                        u64 v74 = At<u64>(frame, 0x8);
                                        u32 v75 = (u32)At<u8>((void*)t77, 0x5);
                                        u64 m311;
                                        u64 m313;
                                        u64 m312;
                                        u32 m310;
                                        u64 m309;
                                        u64 m307;
                                        if (v75 == 0) {
                                            m311 = v74;
                                            m313 = m293;
                                            m312 = m292;
                                            m310 = m289;
                                            m309 = m288;
                                            m307 = m300;
                                        } else {
                                            u32 v76 = G_71019F49F4;
                                            u64 r7 = Fn_CEntityComponent_SendState(self, (u64)v76, a1);
                                            u32 v77 = At<u32>((void*)v7, 0xA8);
                                            u64 t78 = (u64)(s32)v77;
                                            u64 v78 = At<u64>((void*)v7, 0xB0);
                                            u64 v79 = At<u64>(frame, 0x8);
                                            m311 = v79;
                                            m313 = v78;
                                            m312 = t78;
                                            m310 = v77;
                                            m309 = v78;
                                            m307 = r7;
                                        }
                                        m322 = m311;
                                        m324 = m313;
                                        m323 = m312;
                                        m321 = m310;
                                        m320 = m309;
                                        m318 = m307;
                                    }
                                    m333 = m322;
                                    m336 = m324;
                                    m335 = m323;
                                    m332 = m321;
                                    m331 = m320;
                                    m329 = m318;
                                } else {
                                    m333 = m290;
                                    m336 = m293;
                                    m335 = m292;
                                    m332 = m289;
                                    m331 = m288;
                                    m329 = m300;
                                }
                                m345 = m333;
                                m348 = m336;
                                m347 = m335;
                                m344 = m332;
                                m343 = m331;
                                m341 = m329;
                            }
                            u32 v80 = At<u32>((void*)m345, 0x100);
                            u64 t79 = (u64)&((f32*)(m348))[m347];
                            u64 m357;
                            u64 m355;
                            if ((s32)m344 < (s32)0x1u) {
                                m357 = m343;
                                m355 = m341;
                            } else {
                                u64 t80 = (u64)(m347 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m351;
                                void* m349;
                                u64 l19 = m341;
                                u64 l20 = m348;
                                u64 l21 = t80;
                                for (;;) {
                                    u64 t81 = (u64)(l21 >> 1);
                                    u64 t82 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l21 >> 1));
                                    u64 t83 = (u64)(l21 + t82);
                                    u64 t84 = (u64)&((f32*)(l20))[t81];
                                    u32 v81 = At<u32>((void*)t84, 0x0);
                                    u64 t85 = (u64)((v81 < v80) ? t83 : t81);
                                    u64 t86 = (u64)((v81 < v80) ? (u64)(u64)((u8*)t84 + 0x4) : l20);
                                    if ((s64)t85 > (s64)0x0ull) {
                                        u64 nl19 = (u64)(u64)(u8*)t84 + 0x4;
                                        u64 nl20 = t86;
                                        u64 nl21 = t85;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m351 = t86;
                                        m349 = (u8*)t84 + 0x4;
                                        break;
                                    }
                                }
                                m357 = m351;
                                m355 = (u64)(u64)m349;
                            }
                            u64 m400;
                            u64 m403;
                            u64 m402;
                            u32 m399;
                            u64 m398;
                            u64 m396;
                            if (t79 == m357) {
                                m400 = m345;
                                m403 = m348;
                                m402 = m347;
                                m399 = m344;
                                m398 = m343;
                                m396 = m355;
                            } else {
                                u32 v82 = At<u32>((void*)m357, 0x0);
                                u64 m388;
                                u64 m391;
                                u64 m390;
                                u32 m387;
                                u64 m386;
                                u64 m384;
                                if (v82 <= v80) {
                                    u64 v83 = At<u64>((void*)v7, 0xC0);
                                    At<u64>(frame, 0x8) = m345;
                                    u64 m377;
                                    u64 m379;
                                    u64 m378;
                                    u32 m376;
                                    u64 m375;
                                    u64 m373;
                                    if (v83 == 0) {
                                        u64 v84 = At<u64>(frame, 0x8);
                                        m377 = v84;
                                        m379 = m348;
                                        m378 = m347;
                                        m376 = m344;
                                        m375 = m343;
                                        m373 = m355;
                                    } else {
                                        u64 t87 = (u64)(m357 - m343);
                                        u64 t88 = (u64)&((u16*)(v83))[t87];
                                        u64 v85 = At<u64>(frame, 0x8);
                                        u32 v86 = (u32)At<u8>((void*)t88, 0x5);
                                        u64 m366;
                                        u64 m368;
                                        u64 m367;
                                        u32 m365;
                                        u64 m364;
                                        u64 m362;
                                        if (v86 == 0) {
                                            m366 = v85;
                                            m368 = m348;
                                            m367 = m347;
                                            m365 = m344;
                                            m364 = m343;
                                            m362 = m355;
                                        } else {
                                            u32 v87 = G_71019F49F8;
                                            u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v87, a1);
                                            u32 v88 = At<u32>((void*)v7, 0xA8);
                                            u64 t89 = (u64)(s32)v88;
                                            u64 v89 = At<u64>((void*)v7, 0xB0);
                                            u64 v90 = At<u64>(frame, 0x8);
                                            m366 = v90;
                                            m368 = v89;
                                            m367 = t89;
                                            m365 = v88;
                                            m364 = v89;
                                            m362 = r8;
                                        }
                                        m377 = m366;
                                        m379 = m368;
                                        m378 = m367;
                                        m376 = m365;
                                        m375 = m364;
                                        m373 = m362;
                                    }
                                    m388 = m377;
                                    m391 = m379;
                                    m390 = m378;
                                    m387 = m376;
                                    m386 = m375;
                                    m384 = m373;
                                } else {
                                    m388 = m345;
                                    m391 = m348;
                                    m390 = m347;
                                    m387 = m344;
                                    m386 = m343;
                                    m384 = m355;
                                }
                                m400 = m388;
                                m403 = m391;
                                m402 = m390;
                                m399 = m387;
                                m398 = m386;
                                m396 = m384;
                            }
                            u32 v91 = At<u32>((void*)m400, 0x114);
                            u64 t90 = (u64)&((f32*)(m403))[m402];
                            u64 m410;
                            if ((s32)m399 < (s32)0x1u) {
                                m410 = m398;
                            } else {
                                u64 t91 = (u64)(m402 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m409;
                                u64 l22 = m398;
                                u64 l23 = t91;
                                u64 l24 = m403;
                                for (;;) {
                                    u64 t92 = (u64)(l23 >> 1);
                                    u64 t93 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                    u64 t94 = (u64)(l23 + t93);
                                    u64 t95 = (u64)&((f32*)(l24))[t92];
                                    u32 v92 = At<u32>((void*)t95, 0x0);
                                    u64 t96 = (u64)((v92 < v91) ? t94 : t92);
                                    u64 t97 = (u64)((v92 < v91) ? (u64)(u64)((u8*)t95 + 0x4) : l24);
                                    if ((s64)t96 > (s64)0x0ull) {
                                        u64 nl22 = t92;
                                        u64 nl23 = t96;
                                        u64 nl24 = t97;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m409 = t97;
                                        break;
                                    }
                                }
                                m410 = m409;
                            }
                            if (t90 == m410) {
                                return m396;
                            } else {
                                u32 v93 = At<u32>((void*)m410, 0x0);
                                if (v93 <= v91) {
                                    u64 v94 = At<u64>((void*)v7, 0xC0);
                                    if (v94 == 0) {
                                        return m396;
                                    } else {
                                        u64 t98 = (u64)(m410 - m398);
                                        u64 t99 = (u64)&((u16*)(v94))[t98];
                                        u32 v95 = (u32)At<u8>((void*)t99, 0x5);
                                        if (v95 == 0) {
                                            return m396;
                                        } else {
                                            u32 v96 = G_71019F49FC;
                                            return Fn_CEntityComponent_SendState(self, (u64)v96, a1);
                                        }
                                    }
                                } else {
                                    return m396;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

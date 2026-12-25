// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_71005A3014(void*) __asm__("Fn_71005A3014");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init477240(void*) __asm__("_Z10Init477240P9Obj477240");

struct Obj5A2B70 {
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

Pair2 Init5A2B70(Obj5A2B70* self);

// 0x71005A2B70
Pair2 Init5A2B70(Obj5A2B70* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m86;
    u64 m87;
    if (t2 == 0) {
        m86 = 0x8;
        m87 = 0x168;
    } else {
        At<u64>(frame, 0x0) = 0x1;
        u64 m82;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xC);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = self->mUnk38;
                m11 = v16;
                m12 = v15;
                m10 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            u64 m77;
            u64 m78;
            if ((s32)m9 > (s32)0x1B48E39Au) {
                u64 m54;
                u64 m55;
                if (m9 != 0x1B48E39Bu) {
                    u64 m35;
                    u64 m36;
                    if (m9 == 0x5CD47656u) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u32 m16;
                        u32 m15;
                        u64 m14;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                            u32 v22 = At<u32>(frame, 0xC);
                            u32 v23 = self->mUnk38;
                            m16 = v23;
                            m15 = v22;
                            m14 = r3;
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m16 = m11;
                            m15 = v26;
                            m14 = m10;
                        }
                        u32 m17;
                        if (m16 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m15);  // cold
                            m17 = t8;  // cold
                        } else {
                            m17 = m15;
                        }
                        u64 m26;
                        u64 m27;
                        if (m17 == 0) {
                            m26 = m14;
                            m27 = l2;
                        } else {
                            u64 v28 = At<u64>(frame, 0x0);
                            u64 t9 = (u64)((v28 > 0x8ull) ? v28 : 0x8ull);
                            u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                            At<u64>(frame, 0x0) = t9;
                            u64 t11 = (u64)(t10 + ((u64)(u32)m17 << 4));
                            u64 m18;
                            u64 m22;
                            u64 l3 = m14;
                            u64 l4 = t11;
                            u64 l5 = (u64)m17;
                            for (;;) {
                                Pair2 p4 = Fn_7100154340(self);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                u64 v29 = At<u64>(frame, 0x0);
                                u64 t12 = (u64)(l4 + r4);
                                u64 t13 = (u64)(-r4);
                                u64 t14 = (u64)(t12 - 0x1ull);
                                u64 t15 = (u64)(t14 & t13);
                                u64 t16 = (u64)(t15 + y4);
                                u64 t17 = (u64)((v29 > r4) ? v29 : r4);
                                u64 t18 = (u64)((y4 == 0x0ull) ? l4 : t16);
                                u64 t19 = (u64)((y4 == 0x0ull) ? v29 : t17);
                                u32 t20 = (u32)((u32)l5 - 0x1u);
                                At<u64>(frame, 0x0) = t19;
                                if ((u32)l5 != 0x1u) {
                                    u64 nl3 = r4;
                                    u64 nl4 = t18;
                                    u64 nl5 = (u64)t20;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m18 = r4;
                                    m22 = t18;
                                    break;
                                }
                            }
                            m26 = m18;
                            m27 = m22;
                        }
                        m35 = m26;
                        m36 = m27;
                    } else {
                        u64 v30 = At<u64>(self, 0x8);
                        u64 m33;
                        if (m13 != 0) {
                            u64 v31 = self->mUnk10;
                            u64 m30;
                            u64 l6 = (u64)m13;
                            u64 l7 = v30;
                            for (;;) {
                                u64 t21 = (u64)(v31 - l7);
                                u64 t22 = (u64)((l6 < t21) ? l6 : t21);
                                if (t22 == 0) {
                                    u64 v32 = self->mUnk00;
                                    u64 v33 = At<u64>((void*)v32, 0x20);
                                    u64 r5 = ((u64 (*)(void*, u64))v33)(self, l6);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        u64 v34 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l7;
                                        u64 t23 = (u64)(v34 + (u64)m13);
                                        At<u64>(self, 0x30) = t23;
                                        m30 = r5;
                                        break;
                                    } else {
                                        m30 = r5;
                                        break;
                                    }
                                } else {
                                    u64 t24 = (u64)(t22 + l7);
                                    u64 t25 = (u64)(l6 - t22);
                                    if ((u8*)l6 == (u8*)t22) {
                                        u64 v35 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t24;
                                        u64 t26 = (u64)(v35 + (u64)m13);
                                        At<u64>(self, 0x30) = t26;
                                        m30 = m10;
                                        break;
                                    } else {
                                        u64 nl6 = t25;
                                        u64 nl7 = t24;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m33 = m30;
                        } else {
                            u64 v36 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v30;
                            u64 t27 = (u64)(v36 + (u64)m13);
                            At<u64>(self, 0x30) = t27;
                            m33 = m10;
                        }
                        m35 = m33;
                        m36 = l2;
                    }
                    m54 = m35;
                    m55 = m36;
                } else {
                    u32 v37 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m40;
                    u32 m39;
                    u64 m38;
                    if (v37 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                        u32 v38 = At<u32>(frame, 0xC);
                        u32 v39 = self->mUnk38;
                        m40 = v39;
                        m39 = v38;
                        m38 = r6;
                    } else {
                        u64 v40 = self->mUnk20;
                        u64 v41 = At<u64>(self, 0x8);
                        u64 t28 = (u64)((u8*)v40) + v41;
                        u32 v42 = At<u32>((void*)t28, 0x0);
                        At<void*>(self, 0x8) = (u8*)v41 + 0x4;
                        u64 v43 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v43 + 0x4;
                        m40 = m11;
                        m39 = v42;
                        m38 = m10;
                    }
                    u32 m41;
                    if (m40 == 0) {
                        u32 t29 = (u32)__builtin_bswap32(m39);  // cold
                        m41 = t29;  // cold
                    } else {
                        m41 = m39;
                    }
                    u64 m50;
                    u64 m51;
                    if (m41 != 0) {
                        u64 v44 = At<u64>(frame, 0x0);  // cold
                        u64 t30 = (u64)((v44 > 0x8ull) ? v44 : 0x8ull);  // cold
                        At<u64>(frame, 0x0) = t30;  // cold
                        u64 t31 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
                        u64 t32 = (u64)(t31 + (u64)(u64)(u32)m41 * (u64)(u64)(u32)0x70u);  // cold
                        u64 m42;  // cold
                        u64 m46;  // cold
                        u64 l8 = m38;  // cold
                        u64 l9 = t32;  // cold
                        u64 l10 = (u64)m41;  // cold
                        for (;;) {  // cold
                            Pair2 p7 = Fn_Init477240(self);  // cold
                            u64 r7 = p7.x;  // cold
                            u64 y7 = p7.y;  // cold
                            u64 v45 = At<u64>(frame, 0x0);  // cold
                            u64 t33 = (u64)(l9 + r7);  // cold
                            u64 t34 = (u64)(-r7);  // cold
                            u64 t35 = (u64)(t33 - 0x1ull);  // cold
                            u64 t36 = (u64)(t35 & t34);  // cold
                            u64 t37 = (u64)(t36 + y7);  // cold
                            u64 t38 = (u64)((v45 > r7) ? v45 : r7);  // cold
                            u64 t39 = (u64)((y7 == 0x0ull) ? l9 : t37);  // cold
                            u64 t40 = (u64)((y7 == 0x0ull) ? v45 : t38);  // cold
                            u32 t41 = (u32)((u32)l10 - 0x1u);  // cold
                            At<u64>(frame, 0x0) = t40;  // cold
                            if ((u32)l10 != 0x1u) {  // cold
                                u64 nl8 = r7;  // cold
                                u64 nl9 = t39;  // cold
                                u64 nl10 = (u64)t41;  // cold
                                l8 = nl8;  // cold
                                l9 = nl9;  // cold
                                l10 = nl10;  // cold
                                continue;
                            } else {
                                m42 = r7;  // cold
                                m46 = t39;  // cold
                                break;
                            }
                        }
                        m50 = m42;  // cold
                        m51 = m46;  // cold
                    } else {
                        m50 = m38;
                        m51 = l2;
                    }
                    m54 = m50;
                    m55 = m51;
                }
                m77 = m54;
                m78 = m55;
            } else {
                u64 m74;
                u64 m75;
                if (m9 == 0x8CD13774u) {
                    u32 v46 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m59;
                    u32 m58;
                    u64 m57;
                    if (v46 == 0) {
                        u64 r8 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);
                        u32 v47 = At<u32>(frame, 0xC);
                        u32 v48 = self->mUnk38;
                        m59 = v48;
                        m58 = v47;
                        m57 = r8;
                    } else {
                        u64 v49 = self->mUnk20;
                        u64 v50 = At<u64>(self, 0x8);
                        u64 t42 = (u64)((u8*)v49) + v50;
                        u32 v51 = At<u32>((void*)t42, 0x0);
                        At<void*>(self, 0x8) = (u8*)v50 + 0x4;
                        u64 v52 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v52 + 0x4;
                        m59 = m11;
                        m58 = v51;
                        m57 = m10;
                    }
                    u32 m60;
                    if (m59 == 0) {
                        u32 t43 = (u32)__builtin_bswap32(m58);  // cold
                        m60 = t43;  // cold
                    } else {
                        m60 = m58;
                    }
                    u64 m62;
                    u64 m64;
                    if (m60 == 0) {
                        m62 = m57;
                        m64 = l2;
                    } else {
                        Pair2 p9 = Fn_71001543E0(self, (u64)m60);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 m61;
                        if (y9 == 0) {
                            m61 = l2;
                        } else {
                            u64 v53 = At<u64>(frame, 0x0);
                            u64 t44 = (u64)((r9 > 0x1ull) ? r9 : 0x0ull + 1);
                            u64 t45 = (u64)((v53 > t44) ? v53 : t44);
                            At<u64>(frame, 0x0) = t45;
                            u64 t46 = (u64)(l2 + t44);
                            u64 t47 = (u64)(-t44);
                            u64 t48 = (u64)(t46 - 0x1ull);
                            u64 t49 = (u64)(t48 & t47);
                            u64 t50 = (u64)(t49 + y9);
                            m61 = t50;
                        }
                        m62 = r9;
                        m64 = m61;
                    }
                    m74 = m62;
                    m75 = m64;
                } else {
                    u64 m71;
                    u64 m72;
                    if (m9 != 0xCE1BBFB6u) {
                        u64 v54 = At<u64>(self, 0x8);
                        u64 m68;
                        if (m13 != 0) {
                            u64 v55 = self->mUnk10;
                            u64 m65;
                            u64 l11 = (u64)m13;
                            u64 l12 = v54;
                            for (;;) {
                                u64 t51 = (u64)(v55 - l12);
                                u64 t52 = (u64)((l11 < t51) ? l11 : t51);
                                if (t52 == 0) {
                                    u64 v56 = self->mUnk00;
                                    u64 v57 = At<u64>((void*)v56, 0x20);
                                    u64 r10 = ((u64 (*)(void*, u64))v57)(self, l11);
                                    if ((((u32)r10 >> 0) & 1) != 0) {
                                        u64 v58 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l12;
                                        u64 t53 = (u64)(v58 + (u64)m13);
                                        At<u64>(self, 0x30) = t53;
                                        m65 = r10;
                                        break;
                                    } else {
                                        m65 = r10;
                                        break;
                                    }
                                } else {
                                    u64 t54 = (u64)(t52 + l12);
                                    u64 t55 = (u64)(l11 - t52);
                                    if ((u8*)l11 == (u8*)t52) {
                                        u64 v59 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t54;
                                        u64 t56 = (u64)(v59 + (u64)m13);
                                        At<u64>(self, 0x30) = t56;
                                        m65 = m10;
                                        break;
                                    } else {
                                        u64 nl11 = t55;
                                        u64 nl12 = t54;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    }
                                }
                            }
                            m68 = m65;
                        } else {
                            u64 v60 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v54;
                            u64 t57 = (u64)(v60 + (u64)m13);
                            At<u64>(self, 0x30) = t57;
                            m68 = m10;
                        }
                        m71 = m68;
                        m72 = l2;
                    } else {
                        Pair2 p11 = Fn_71005A3014(self);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 m70;
                        if (y11 == 0) {
                            m70 = l2;
                        } else {
                            u64 v61 = At<u64>(frame, 0x0);
                            u64 t58 = (u64)(-r11);
                            u64 t59 = (u64)((v61 > r11) ? v61 : r11);
                            At<u64>(frame, 0x0) = t59;
                            u64 t60 = (u64)(l2 + r11);
                            u64 t61 = (u64)(t60 - 0x1ull);
                            u64 t62 = (u64)(t61 & t58);
                            u64 t63 = (u64)(t62 + y11);
                            m70 = t63;
                        }
                        m71 = r11;
                        m72 = m70;
                    }
                    m74 = m71;
                    m75 = m72;
                }
                m77 = m74;
                m78 = m75;
            }
            u32 t64 = (u32)((u32)l1 + 0x1u);
            if (t64 != t2) {
                u64 nl0 = m77;
                u64 nl1 = (u64)t64;
                u64 nl2 = m78;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m82 = m78;
                break;
            }
        }
        u64 m84;
        u64 m85;
        if (m82 != 0) {
            u64 v62 = At<u64>(frame, 0x0);  // cold
            u64 t65 = (u64)((v62 > 0x8ull) ? v62 : 0x8ull);  // cold
            u64 t66 = (u64)(-v62);  // cold
            u64 t67 = (u64)((u64)((u64)v62 + 0x167) & t66);  // cold
            u64 t68 = (u64)(t67 + m82);  // cold
            m84 = t65;  // cold
            m85 = t68;  // cold
        } else {
            m84 = 0x8;
            m85 = 0x168;
        }
        m86 = m84;
        m87 = m85;
    }
    return Pair2{m86, m87};
}

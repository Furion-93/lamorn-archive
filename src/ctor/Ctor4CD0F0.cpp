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
Pair2 Fn_71004CD7A0(void*) __asm__("Fn_71004CD7A0");
Pair2 Fn_71004CDC94(void*) __asm__("Fn_71004CDC94");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps4CE0EC(void*) __asm__("_Z18MeasureProps4CE0ECR12CInputStream");
Pair2 Fn_MeasureProps4CE2B4(void*) __asm__("_Z18MeasureProps4CE2B4R12CInputStream");

struct Obj4CD0F0 {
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

Pair2 Fn_71004CD0F0(Obj4CD0F0* self) __asm__("Fn_71004CD0F0");

// 0x71004CD0F0
Pair2 Fn_71004CD0F0(Obj4CD0F0* self) {
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m83;
    u64 m84;
    if (t2 == 0) {
        m83 = 0x1;
        m84 = 0x0;
    } else {
        u64 m78;
        u64 m79;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            u64 m73;
            u64 m74;
            u64 m75;
            if ((s32)m9 <= (s32)0x167A4220u) {
                u64 m27;
                u64 m28;
                u64 m29;
                if (m9 == 0xC49C17B1u) {
                    Pair2 p3 = Fn_MeasureProps4CE0EC(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m14;
                    u64 m15;
                    if (y3 == 0) {
                        m14 = l1;
                        m15 = l2;
                    } else {
                        u64 t7 = (u64)(l2 + r3);
                        u64 t8 = (u64)(-r3);
                        u64 t9 = (u64)(t7 - 0x1ull);
                        u64 t10 = (u64)((l1 > r3) ? l1 : r3);
                        u64 t11 = (u64)(t9 & t8);
                        u64 t12 = (u64)(t11 + y3);
                        m14 = t10;
                        m15 = t12;
                    }
                    m27 = r3;
                    m28 = m14;
                    m29 = m15;
                } else {
                    u64 m23;
                    u64 m24;
                    u64 m25;
                    if (m9 == 0xCE268E09u) {
                        Pair2 p4 = Fn_71004CD7A0(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 m16;
                        u64 m17;
                        if (y4 == 0) {
                            m16 = l1;
                            m17 = l2;
                        } else {
                            u64 t13 = (u64)(l2 + r4);
                            u64 t14 = (u64)(-r4);
                            u64 t15 = (u64)(t13 - 0x1ull);
                            u64 t16 = (u64)((l1 > r4) ? l1 : r4);
                            u64 t17 = (u64)(t15 & t14);
                            u64 t18 = (u64)(t17 + y4);
                            m16 = t16;
                            m17 = t18;
                        }
                        m23 = r4;
                        m24 = m16;
                        m25 = m17;
                    } else {
                        u64 v21 = At<u64>(self, 0x8);
                        u64 m21;
                        if (m13 != 0) {
                            u64 v22 = self->mUnk10;
                            u64 m18;
                            u64 l4 = (u64)m13;
                            u64 l5 = v21;
                            for (;;) {
                                u64 t19 = (u64)(v22 - l5);
                                u64 t20 = (u64)((l4 < t19) ? l4 : t19);
                                if (t20 == 0) {
                                    u64 v23 = self->mUnk00;
                                    u64 v24 = At<u64>((void*)v23, 0x20);
                                    u64 r5 = ((u64 (*)(void*, u64))v24)(self, l4);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        u64 v25 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l5;
                                        u64 t21 = (u64)(v25 + (u64)m13);
                                        At<u64>(self, 0x30) = t21;
                                        m18 = r5;
                                        break;
                                    } else {
                                        m18 = r5;
                                        break;
                                    }
                                } else {
                                    u64 t22 = (u64)(t20 + l5);
                                    u64 t23 = (u64)(l4 - t20);
                                    if ((u8*)l4 == (u8*)t20) {
                                        u64 v26 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t22;
                                        u64 t24 = (u64)(v26 + (u64)m13);
                                        At<u64>(self, 0x30) = t24;
                                        m18 = m10;
                                        break;
                                    } else {
                                        u64 nl4 = t23;
                                        u64 nl5 = t22;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m21 = m18;
                        } else {
                            u64 v27 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v21;
                            u64 t25 = (u64)(v27 + (u64)m13);
                            At<u64>(self, 0x30) = t25;
                            m21 = m10;
                        }
                        m23 = m21;
                        m24 = l1;
                        m25 = l2;
                    }
                    m27 = m23;
                    m28 = m24;
                    m29 = m25;
                }
                m73 = m27;
                m74 = m28;
                m75 = m29;
            } else {
                u64 m69;
                u64 m70;
                u64 m71;
                if (m9 == 0x44DD36C9u) {
                    Pair2 p6 = Fn_71004CDC94(self);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 m31;
                    u64 m32;
                    if (y6 == 0) {
                        m31 = l1;
                        m32 = l2;
                    } else {
                        u64 t26 = (u64)(l2 + r6);
                        u64 t27 = (u64)(-r6);
                        u64 t28 = (u64)(t26 - 0x1ull);
                        u64 t29 = (u64)((l1 > r6) ? l1 : r6);
                        u64 t30 = (u64)(t28 & t27);
                        u64 t31 = (u64)(t30 + y6);
                        m31 = t29;
                        m32 = t31;
                    }
                    m69 = r6;
                    m70 = m31;
                    m71 = m32;
                } else {
                    u64 m65;
                    u64 m66;
                    u64 m67;
                    if (m9 == 0x559FD504u) {
                        Pair2 p7 = Fn_MeasureProps4CE2B4(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m33;
                        u64 m34;
                        if (y7 == 0) {
                            m33 = l1;
                            m34 = l2;
                        } else {
                            u64 t32 = (u64)(l2 + r7);
                            u64 t33 = (u64)(-r7);
                            u64 t34 = (u64)(t32 - 0x1ull);
                            u64 t35 = (u64)((l1 > r7) ? l1 : r7);
                            u64 t36 = (u64)(t34 & t33);
                            u64 t37 = (u64)(t36 + y7);
                            m33 = t35;
                            m34 = t37;
                        }
                        m65 = r7;
                        m66 = m33;
                        m67 = m34;
                    } else {
                        u64 m61;
                        u64 m62;
                        u64 m63;
                        if (m9 != 0x167A4221u) {
                            u64 v28 = At<u64>(self, 0x8);
                            u64 m38;
                            if (m13 != 0) {
                                u64 v29 = self->mUnk10;
                                u64 m35;
                                u64 l6 = (u64)m13;
                                u64 l7 = v28;
                                for (;;) {
                                    u64 t38 = (u64)(v29 - l7);
                                    u64 t39 = (u64)((l6 < t38) ? l6 : t38);
                                    if (t39 == 0) {
                                        u64 v30 = self->mUnk00;
                                        u64 v31 = At<u64>((void*)v30, 0x20);
                                        u64 r8 = ((u64 (*)(void*, u64))v31)(self, l6);
                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                            u64 v32 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = l7;
                                            u64 t40 = (u64)(v32 + (u64)m13);
                                            At<u64>(self, 0x30) = t40;
                                            m35 = r8;
                                            break;
                                        } else {
                                            m35 = r8;
                                            break;
                                        }
                                    } else {
                                        u64 t41 = (u64)(t39 + l7);
                                        u64 t42 = (u64)(l6 - t39);
                                        if ((u8*)l6 == (u8*)t39) {
                                            u64 v33 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t41;
                                            u64 t43 = (u64)(v33 + (u64)m13);
                                            At<u64>(self, 0x30) = t43;
                                            m35 = m10;
                                            break;
                                        } else {
                                            u64 nl6 = t42;
                                            u64 nl7 = t41;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m38 = m35;
                            } else {
                                u64 v34 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v28;
                                u64 t44 = (u64)(v34 + (u64)m13);
                                At<u64>(self, 0x30) = t44;
                                m38 = m10;
                            }
                            m61 = m38;
                            m62 = l1;
                            m63 = l2;
                        } else {
                            u32 v35 = (u32)self->mUnk29;
                            At<u32>(locC, 0x0) = 0x0;
                            u32 m42;
                            u32 m41;
                            u64 m40;
                            if (v35 == 0) {
                                u64 r9 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                                u32 v36 = At<u32>(locC, 0x0);
                                u32 v37 = self->mUnk38;
                                m42 = v37;
                                m41 = v36;
                                m40 = r9;
                            } else {
                                u64 v38 = self->mUnk20;
                                u64 v39 = At<u64>(self, 0x8);
                                u64 t45 = (u64)((u8*)v38) + v39;
                                u32 v40 = At<u32>((void*)t45, 0x0);
                                At<void*>(self, 0x8) = (u8*)v39 + 0x4;
                                u64 v41 = At<u64>(self, 0x30);
                                At<void*>(self, 0x30) = (u8*)v41 + 0x4;
                                m42 = m11;
                                m41 = v40;
                                m40 = m10;
                            }
                            u32 m43;
                            if (m42 == 0) {
                                u32 t46 = (u32)__builtin_bswap32(m41);
                                m43 = t46;
                            } else {
                                m43 = m41;
                            }
                            u64 m56;
                            u64 m57;
                            u64 m58;
                            if (m43 == 0) {
                                m56 = m40;
                                m57 = l1;
                                m58 = l2;
                            } else {
                                u64 t47 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                                u64 t48 = (u64)((u64)(u64)((u8*)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t49 = (u64)(t48 + ((u64)(u32)m43 << 4));
                                u64 m48;
                                u64 m51;
                                u64 m52;
                                u64 l8 = m40;
                                u64 l9 = t47;
                                u64 l10 = t49;
                                u64 l11 = (u64)m43;
                                for (;;) {
                                    Pair2 p10 = Fn_7100154340(self);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    u64 t50 = (u64)(l10 + r10);
                                    u64 t51 = (u64)(-r10);
                                    u64 t52 = (u64)(t50 - 0x1ull);
                                    u64 t53 = (u64)((l9 > r10) ? l9 : r10);
                                    u64 t54 = (u64)(t52 & t51);
                                    u64 t55 = (u64)((y10 == 0x0ull) ? l9 : t53);
                                    u64 t56 = (u64)(t54 + y10);
                                    u64 t57 = (u64)((y10 == 0x0ull) ? l10 : t56);
                                    u32 t58 = (u32)((u32)l11 - 0x1u);
                                    if ((u32)l11 != 0x1u) {
                                        u64 nl8 = r10;
                                        u64 nl9 = t55;
                                        u64 nl10 = t57;
                                        u64 nl11 = (u64)t58;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m48 = r10;
                                        m51 = t55;
                                        m52 = t57;
                                        break;
                                    }
                                }
                                m56 = m48;
                                m57 = m51;
                                m58 = m52;
                            }
                            m61 = m56;
                            m62 = m57;
                            m63 = m58;
                        }
                        m65 = m61;
                        m66 = m62;
                        m67 = m63;
                    }
                    m69 = m65;
                    m70 = m66;
                    m71 = m67;
                }
                m73 = m69;
                m74 = m70;
                m75 = m71;
            }
            u32 t59 = (u32)((u32)l3 + 0x1u);
            if (t59 != t2) {
                u64 nl0 = m73;
                u64 nl1 = m74;
                u64 nl2 = m75;
                u64 nl3 = (u64)t59;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m78 = m74;
                m79 = m75;
                break;
            }
        }
        m83 = m78;
        m84 = m79;
    }
    return Pair2{m83, m84};
}

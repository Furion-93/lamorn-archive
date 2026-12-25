// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32) __asm__("Fn_71001543E0");
Pair2 Fn_7100477480(void*) __asm__("Fn_7100477480");
Pair2 Fn_7100568890(void*) __asm__("Fn_7100568890");
Pair2 Fn_710067A4CC(void*) __asm__("Fn_710067A4CC");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC63CA0 {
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

Pair2 InitC63CA0(ObjC63CA0* self);

// 0x7100C63CA0
Pair2 InitC63CA0(ObjC63CA0* self) {
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x64];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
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
    u64 m56;
    u64 m57;
    if (t2 == 0) {
        m56 = 0x8;
        m57 = 0x88;
    } else {
        At<u64>(loc8, 0x0) = 0x1;
        u64 m53;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc14, 0x0);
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
            At<u16>(loc18, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc18, 0x0);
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
            u64 m47;
            u64 m49;
            if ((s32)m9 > (s32)0xFDAF1AEFu) {
                u64 m24;
                u64 m26;
                if (m9 == 0x2A310860u) {
                    Pair2 p3 = Fn_7100568890(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m14;
                    if (y3 == 0) {
                        m14 = l2;
                    } else {
                        u64 v21 = At<u64>(loc8, 0x0);
                        u64 t7 = (u64)(-r3);
                        u64 t8 = (u64)((v21 > r3) ? v21 : r3);
                        At<u64>(loc8, 0x0) = t8;
                        u64 t9 = (u64)(l2 + r3);
                        u64 t10 = (u64)(t9 - 0x1ull);
                        u64 t11 = (u64)(t10 & t7);
                        u64 t12 = (u64)(t11 + y3);
                        m14 = t12;
                    }
                    m24 = r3;
                    m26 = m14;
                } else {
                    u64 m21;
                    u64 m23;
                    if (m9 == 0xFDAF1AF0u) {
                        Pair2 p4 = Fn_710067A4CC(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 m15;
                        if (y4 == 0) {
                            m15 = l2;
                        } else {
                            u64 v22 = At<u64>(loc8, 0x0);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v22 > r4) ? v22 : r4);
                            At<u64>(loc8, 0x0) = t14;
                            u64 t15 = (u64)(l2 + r4);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            m15 = t18;
                        }
                        m21 = r4;
                        m23 = m15;
                    } else {
                        u64 v23 = At<u64>(self, 0x8);
                        u64 m19;
                        if (m13 != 0) {
                            u64 v24 = self->mUnk10;
                            u64 m16;
                            u64 l3 = (u64)m13;
                            u64 l4 = v23;
                            for (;;) {
                                u64 t19 = (u64)(v24 - l4);
                                u64 t20 = (u64)((l3 < t19) ? l3 : t19);
                                if (t20 == 0) {
                                    u64 v25 = self->mUnk00;
                                    u64 v26 = At<u64>((void*)v25, 0x20);
                                    u64 r5 = ((u64 (*)(void*, u64))v26)(self, l3);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        u64 v27 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l4;
                                        u64 t21 = (u64)(v27 + (u64)m13);
                                        At<u64>(self, 0x30) = t21;
                                        m16 = r5;
                                        break;
                                    } else {
                                        m16 = r5;
                                        break;
                                    }
                                } else {
                                    u64 t22 = (u64)(t20 + l4);
                                    u64 t23 = (u64)(l3 - t20);
                                    if ((u8*)l3 == (u8*)t20) {
                                        u64 v28 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t22;
                                        u64 t24 = (u64)(v28 + (u64)m13);
                                        At<u64>(self, 0x30) = t24;
                                        m16 = m10;
                                        break;
                                    } else {
                                        u64 nl3 = t23;
                                        u64 nl4 = t22;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    }
                                }
                            }
                            m19 = m16;
                        } else {
                            u64 v29 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v23;
                            u64 t25 = (u64)(v29 + (u64)m13);
                            At<u64>(self, 0x30) = t25;
                            m19 = m10;
                        }
                        m21 = m19;
                        m23 = l2;
                    }
                    m24 = m21;
                    m26 = m23;
                }
                m47 = m24;
                m49 = m26;
            } else {
                u64 m44;
                u64 m46;
                if (m9 == 0xBFE237ACu) {
                    Pair2 p6 = Fn_7100477480(self);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 m27;
                    if (y6 == 0) {
                        m27 = l2;
                    } else {
                        u64 v30 = At<u64>(loc8, 0x0);
                        u64 t26 = (u64)(-r6);
                        u64 t27 = (u64)((v30 > r6) ? v30 : r6);
                        At<u64>(loc8, 0x0) = t27;
                        u64 t28 = (u64)(l2 + r6);
                        u64 t29 = (u64)(t28 - 0x1ull);
                        u64 t30 = (u64)(t29 & t26);
                        u64 t31 = (u64)(t30 + y6);
                        m27 = t31;
                    }
                    m44 = r6;
                    m46 = m27;
                } else {
                    u64 m41;
                    u64 m43;
                    if (m9 != 0x9B1127C0u) {
                        u64 v31 = At<u64>(self, 0x8);
                        u64 m31;
                        if (m13 != 0) {
                            u64 v32 = self->mUnk10;
                            u64 m28;
                            u64 l5 = (u64)m13;
                            u64 l6 = v31;
                            for (;;) {
                                u64 t32 = (u64)(v32 - l6);
                                u64 t33 = (u64)((l5 < t32) ? l5 : t32);
                                if (t33 == 0) {
                                    u64 v33 = self->mUnk00;
                                    u64 v34 = At<u64>((void*)v33, 0x20);
                                    u64 r7 = ((u64 (*)(void*, u64))v34)(self, l5);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        u64 v35 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l6;
                                        u64 t34 = (u64)(v35 + (u64)m13);
                                        At<u64>(self, 0x30) = t34;
                                        m28 = r7;
                                        break;
                                    } else {
                                        m28 = r7;
                                        break;
                                    }
                                } else {
                                    u64 t35 = (u64)(t33 + l6);
                                    u64 t36 = (u64)(l5 - t33);
                                    if ((u8*)l5 == (u8*)t33) {
                                        u64 v36 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t35;
                                        u64 t37 = (u64)(v36 + (u64)m13);
                                        At<u64>(self, 0x30) = t37;
                                        m28 = m10;
                                        break;
                                    } else {
                                        u64 nl5 = t36;
                                        u64 nl6 = t35;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    }
                                }
                            }
                            m31 = m28;
                        } else {
                            u64 v37 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v31;
                            u64 t38 = (u64)(v37 + (u64)m13);
                            At<u64>(self, 0x30) = t38;
                            m31 = m10;
                        }
                        m41 = m31;
                        m43 = l2;
                    } else {
                        u32 v38 = (u32)self->mUnk29;
                        At<u32>(loc1C, 0x0) = 0x0;
                        u32 m35;
                        u32 m34;
                        u64 m33;
                        if (v38 == 0) {
                            u64 r8 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                            u32 v39 = At<u32>(loc1C, 0x0);
                            u32 v40 = self->mUnk38;
                            m35 = v40;
                            m34 = v39;
                            m33 = r8;
                        } else {
                            u64 v41 = self->mUnk20;
                            u64 v42 = At<u64>(self, 0x8);
                            u64 t39 = (u64)((u8*)v41) + v42;
                            u32 v43 = At<u32>((void*)t39, 0x0);
                            At<void*>(self, 0x8) = (u8*)v42 + 0x4;
                            u64 v44 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v44 + 0x4;
                            m35 = m11;
                            m34 = v43;
                            m33 = m10;
                        }
                        u32 m36;
                        if (m35 == 0) {
                            u32 t40 = (u32)__builtin_bswap32(m34);
                            m36 = t40;
                        } else {
                            m36 = m34;
                        }
                        u64 m38;
                        u64 m40;
                        if (m36 == 0) {
                            m38 = m33;
                            m40 = l2;
                        } else {
                            Pair2 p9 = Fn_71001543E0(self, (u64)m36);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 m37;
                            if (y9 == 0) {
                                m37 = l2;
                            } else {
                                u64 v45 = At<u64>(loc8, 0x0);
                                u64 t41 = (u64)((r9 > 0x1ull) ? r9 : 0x0ull + 1);
                                u64 t42 = (u64)((v45 > t41) ? v45 : t41);
                                At<u64>(loc8, 0x0) = t42;
                                u64 t43 = (u64)(l2 + t41);
                                u64 t44 = (u64)(-t41);
                                u64 t45 = (u64)(t43 - 0x1ull);
                                u64 t46 = (u64)(t45 & t44);
                                u64 t47 = (u64)(t46 + y9);
                                m37 = t47;
                            }
                            m38 = r9;
                            m40 = m37;
                        }
                        m41 = m38;
                        m43 = m40;
                    }
                    m44 = m41;
                    m46 = m43;
                }
                m47 = m44;
                m49 = m46;
            }
            u32 t48 = (u32)((u32)l1 + 0x1u);
            if (t48 != t2) {
                u64 nl0 = m47;
                u64 nl1 = (u64)t48;
                u64 nl2 = m49;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m53 = m49;
                break;
            }
        }
        u64 m54;
        u64 m55;
        if (m53 != 0) {
            u64 v46 = At<u64>(loc8, 0x0);
            u64 t49 = (u64)((v46 > 0x8ull) ? v46 : 0x8ull);
            u64 t50 = (u64)(-v46);
            u64 t51 = (u64)((u64)(u64)((u8*)v46 + 0x87) & t50);
            u64 t52 = (u64)(t51 + m53);
            m54 = t49;
            m55 = t52;
        } else {
            m54 = 0x8;
            m55 = 0x88;
        }
        m56 = m54;
        m57 = m55;
    }
    return Pair2{m56, m57};
}

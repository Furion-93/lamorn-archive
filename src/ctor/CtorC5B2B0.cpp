// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_71003ED934(void*) __asm__("Fn_71003ED934");
Pair2 Fn_71004CDA68(void*) __asm__("Fn_71004CDA68");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC5B2B0 {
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

Pair2 InitC5B2B0(ObjC5B2B0* self);

// 0x7100C5B2B0
Pair2 InitC5B2B0(ObjC5B2B0* self) {
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc14[0x6C];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
        m57 = 0x100;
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
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc14, 0x0);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc14, 0x4) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc14 + 0x4), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(loc14, 0x4);  // warm 3
                u32 v16 = self->mUnk38;  // warm 3
                m11 = v16;  // warm 3
                m12 = v15;  // warm 3
                m10 = r2;  // warm 3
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            u64 m47;
            u64 m49;
            if ((s32)m9 <= (s32)0xE55BA1u) {
                u64 m20;
                u64 m22;
                if (m9 == 0xEEC290DCu) {
                    Pair2 p3 = Fn_71004CDA68(self);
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
                    m20 = r3;
                    m22 = m14;
                } else {
                    u64 v22 = At<u64>(self, 0x8);
                    u64 m18;
                    if (m13 != 0) {
                        u64 v23 = self->mUnk10;
                        u64 m15;
                        u64 l3 = (u64)m13;
                        u64 l4 = v22;
                        for (;;) {
                            u64 t13 = (u64)(v23 - l4);
                            u64 t14 = (u64)((l3 < t13) ? l3 : t13);
                            if (t14 == 0) {
                                u64 v24 = self->mUnk00;  // warm 5
                                u64 v25 = At<u64>((void*)v24, 0x20);  // warm 5
                                u64 r4 = ((u64 (*)(void*, u64))v25)(self, l3);  // warm 5
                                if ((((u32)r4 >> 0) & 1) != 0) {  // warm 5
                                    u64 v26 = At<u64>(self, 0x30);  // warm 5
                                    At<u64>(self, 0x8) = l4;  // warm 5
                                    u64 t15 = (u64)(v26 + (u64)m13);  // warm 5
                                    At<u64>(self, 0x30) = t15;  // warm 5
                                    m15 = r4;  // warm 5
                                    break;
                                } else {
                                    m15 = r4;  // warm 6
                                    break;
                                }
                            } else {
                                u64 t16 = (u64)(t14 + l4);
                                u64 t17 = (u64)(l3 - t14);
                                if ((u8*)l3 == (u8*)t14) {
                                    u64 v27 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t16;
                                    u64 t18 = (u64)(v27 + (u64)m13);
                                    At<u64>(self, 0x30) = t18;
                                    m15 = m10;
                                    break;
                                } else {
                                    u64 nl3 = t17;
                                    u64 nl4 = t16;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                        }
                        m18 = m15;
                    } else {
                        u64 v28 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v22;
                        u64 t19 = (u64)(v28 + (u64)m13);
                        At<u64>(self, 0x30) = t19;
                        m18 = m10;
                    }
                    m20 = m18;
                    m22 = l2;
                }
                m47 = m20;
                m49 = m22;
            } else {
                u64 m44;
                u64 m46;
                if (m9 == 0xE55BA2u) {
                    u32 v29 = (u32)self->mUnk29;
                    At<u32>(loc14, 0x8) = 0x0;
                    u32 m25;
                    u32 m24;
                    u64 m23;
                    if (v29 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (loc14 + 0x8), 0x4, 0x0);  // warm 7
                        u32 v30 = At<u32>(loc14, 0x8);  // warm 7
                        u32 v31 = self->mUnk38;  // warm 7
                        m25 = v31;  // warm 7
                        m24 = v30;  // warm 7
                        m23 = r5;  // warm 7
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>(self, 0x8);
                        u64 t20 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t20, 0x0);
                        At<void*>(self, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v35 + 0x4;
                        m25 = m11;
                        m24 = v34;
                        m23 = m10;
                    }
                    u32 m26;
                    if (m25 == 0) {
                        u32 t21 = (u32)__builtin_bswap32(m24);  // warm 8
                        m26 = t21;  // warm 8
                    } else {
                        m26 = m24;
                    }
                    u64 m28;
                    u64 m30;
                    if (m26 == 0) {
                        m28 = m23;
                        m30 = l2;
                    } else {
                        Pair2 p6 = Fn_71001543E0(self, (u64)m26);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m27;
                        if (y6 == 0) {
                            m27 = l2;
                        } else {
                            u64 v36 = At<u64>(loc8, 0x0);
                            u64 t22 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
                            u64 t23 = (u64)((v36 > t22) ? v36 : t22);
                            At<u64>(loc8, 0x0) = t23;
                            u64 t24 = (u64)(l2 + t22);
                            u64 t25 = (u64)(-t22);
                            u64 t26 = (u64)(t24 - 0x1ull);
                            u64 t27 = (u64)(t26 & t25);
                            u64 t28 = (u64)(t27 + y6);
                            m27 = t28;
                        }
                        m28 = r6;
                        m30 = m27;
                    }
                    m44 = m28;
                    m46 = m30;
                } else {
                    u64 m41;
                    u64 m43;
                    if (m9 == 0x5FD9EEADu) {
                        Pair2 p7 = Fn_71003ED934(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m31;
                        if (y7 == 0) {
                            m31 = l2;
                        } else {
                            u64 v37 = At<u64>(loc8, 0x0);
                            u64 t29 = (u64)(-r7);
                            u64 t30 = (u64)((v37 > r7) ? v37 : r7);
                            At<u64>(loc8, 0x0) = t30;
                            u64 t31 = (u64)(l2 + r7);
                            u64 t32 = (u64)(t31 - 0x1ull);
                            u64 t33 = (u64)(t32 & t29);
                            u64 t34 = (u64)(t33 + y7);
                            m31 = t34;
                        }
                        m41 = r7;
                        m43 = m31;
                    } else {
                        u64 m38;
                        u64 m40;
                        if (m9 != 0x7F15408Bu) {
                            u64 v38 = At<u64>(self, 0x8);
                            u64 m35;
                            if (m13 != 0) {
                                u64 v39 = self->mUnk10;
                                u64 m32;
                                u64 l5 = (u64)m13;
                                u64 l6 = v38;
                                for (;;) {
                                    u64 t35 = (u64)(v39 - l6);
                                    u64 t36 = (u64)((l5 < t35) ? l5 : t35);
                                    if (t36 == 0) {
                                        u64 v40 = self->mUnk00;  // warm 9
                                        u64 v41 = At<u64>((void*)v40, 0x20);  // warm 9
                                        u64 r8 = ((u64 (*)(void*, u64))v41)(self, l5);  // warm 9
                                        if ((((u32)r8 >> 0) & 1) != 0) {  // warm 9
                                            u64 v42 = At<u64>(self, 0x30);  // warm 9
                                            At<u64>(self, 0x8) = l6;  // warm 9
                                            u64 t37 = (u64)(v42 + (u64)m13);  // warm 9
                                            At<u64>(self, 0x30) = t37;  // warm 9
                                            m32 = r8;  // warm 9
                                            break;
                                        } else {
                                            m32 = r8;  // warm 10
                                            break;
                                        }
                                    } else {
                                        u64 t38 = (u64)(t36 + l6);
                                        u64 t39 = (u64)(l5 - t36);
                                        if ((u8*)l5 == (u8*)t36) {
                                            u64 v43 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t38;
                                            u64 t40 = (u64)(v43 + (u64)m13);
                                            At<u64>(self, 0x30) = t40;
                                            m32 = m10;
                                            break;
                                        } else {
                                            u64 nl5 = t39;
                                            u64 nl6 = t38;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        }
                                    }
                                }
                                m35 = m32;
                            } else {
                                u64 v44 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v38;
                                u64 t41 = (u64)(v44 + (u64)m13);
                                At<u64>(self, 0x30) = t41;
                                m35 = m10;
                            }
                            m38 = m35;
                            m40 = l2;
                        } else {
                            Pair2 p9 = Fn_71003ED934(self);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 m37;
                            if (y9 == 0) {
                                m37 = l2;
                            } else {
                                u64 v45 = At<u64>(loc8, 0x0);
                                u64 t42 = (u64)(-r9);
                                u64 t43 = (u64)((v45 > r9) ? v45 : r9);
                                At<u64>(loc8, 0x0) = t43;
                                u64 t44 = (u64)(l2 + r9);
                                u64 t45 = (u64)(t44 - 0x1ull);
                                u64 t46 = (u64)(t45 & t42);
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
            u64 v46 = At<u64>(loc8, 0x0);  // warm 11
            u64 t49 = (u64)((v46 > 0x8ull) ? v46 : 0x8ull);  // warm 11
            u64 t50 = (u64)(-v46);  // warm 11
            u64 t51 = (u64)((u64)((u64)v46 + 0xFF) & t50);  // warm 11
            u64 t52 = (u64)(t51 + m53);  // warm 11
            m54 = t49;  // warm 11
            m55 = t52;  // warm 11
        } else {
            m54 = 0x8;
            m55 = 0x100;
        }
        m56 = m54;
        m57 = m55;
    }
    return Pair2{m56, m57};
}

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
Pair2 Fn_710051F5C4(void*) __asm__("Fn_710051F5C4");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");
Pair2 Fn_SkipAllPropertiesRare(void*) __asm__("_Z21SkipAllPropertiesRareR12CInputStream");

struct Obj51F284 {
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

Pair2 Fn_710051F284(Obj51F284* self) __asm__("Fn_710051F284");

// 0x710051F284
Pair2 Fn_710051F284(Obj51F284* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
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
    u64 m67;
    if (t2 == 0) {
        At<u64>(loc8, 0x0) = 0x0;
        m67 = 0x1;
    } else {
        At<u64>(loc8, 0x0) = 0x0;
        u64 m63;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc10, 0x4) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc10 + 0x4), 0x4, 0x0);
                u32 v8 = At<u32>(loc10, 0x4);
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
            u64 m59;
            u64 m60;
            if ((s32)m9 <= (s32)0xAAB925DAu) {
                u64 m43;
                u64 m44;
                if (m9 == 0x993FA1E1u) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(loc1C, 0x0) = 0x0;
                    u32 m16;
                    u32 m15;
                    u64 m14;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(loc1C, 0x0);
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
                        u32 t8 = (u32)__builtin_bswap32(m15);
                        m17 = t8;
                    } else {
                        m17 = m15;
                    }
                    u64 m30;
                    u64 m31;
                    if (m17 == 0) {
                        m30 = m14;
                        m31 = l1;
                    } else {
                        u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 v28 = At<u64>(loc8, 0x0);
                        u64 t10 = (u64)((u64)(u64)((u8*)v28 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t10 + ((u64)(u32)m17 << 4));
                        At<u64>(loc8, 0x0) = t11;
                        u64 m22;
                        u64 m26;
                        u64 l3 = m14;
                        u64 l4 = t9;
                        u64 l5 = (u64)m17;
                        for (;;) {
                            Pair2 p4 = Fn_7100154340(self);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v29 = At<u64>(loc8, 0x0);
                            u64 t12 = (u64)(-r4);
                            u64 t13 = (u64)((l4 > r4) ? l4 : r4);
                            u64 t14 = (u64)((y4 == 0x0ull) ? l4 : t13);
                            u64 t15 = (u64)(v29 + r4);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t12);
                            u64 t18 = (u64)(t17 + y4);
                            u64 t19 = (u64)((y4 == 0x0ull) ? v29 : t18);
                            u32 t20 = (u32)((u32)l5 - 0x1u);
                            At<u64>(loc8, 0x0) = t19;
                            if ((u32)l5 != 0x1u) {
                                u64 nl3 = r4;
                                u64 nl4 = t14;
                                u64 nl5 = (u64)t20;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m22 = r4;
                                m26 = t14;
                                break;
                            }
                        }
                        m30 = m22;
                        m31 = m26;
                    }
                    m43 = m30;
                    m44 = m31;
                } else {
                    u64 m40;
                    u64 m41;
                    if (m9 == 0x90B008C7u) {
                        Pair2 p5 = Fn_MeasureValueDescs(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 m34;
                        if (y5 == 0) {
                            m34 = l1;
                        } else {
                            u64 v30 = At<u64>(loc8, 0x0);
                            u64 t21 = (u64)(-r5);
                            u64 t22 = (u64)((l1 > r5) ? l1 : r5);
                            u64 t23 = (u64)(v30 + r5);
                            u64 t24 = (u64)(t23 - 0x1ull);
                            u64 t25 = (u64)(t24 & t21);
                            u64 t26 = (u64)(t25 + y5);
                            At<u64>(loc8, 0x0) = t26;
                            m34 = t22;
                        }
                        m40 = r5;
                        m41 = m34;
                    } else {
                        u64 v31 = At<u64>(self, 0x8);
                        u64 m38;
                        if (m13 != 0) {
                            u64 v32 = self->mUnk10;
                            u64 m35;
                            u64 l6 = (u64)m13;
                            u64 l7 = v31;
                            for (;;) {
                                u64 t27 = (u64)(v32 - l7);
                                u64 t28 = (u64)((l6 < t27) ? l6 : t27);
                                if (t28 == 0) {
                                    u64 v33 = self->mUnk00;
                                    u64 v34 = At<u64>((void*)v33, 0x20);
                                    u64 r6 = ((u64 (*)(void*, u64))v34)(self, l6);
                                    if ((((u32)r6 >> 0) & 1) != 0) {
                                        u64 v35 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l7;
                                        u64 t29 = (u64)(v35 + (u64)m13);
                                        At<u64>(self, 0x30) = t29;
                                        m35 = r6;
                                        break;
                                    } else {
                                        m35 = r6;
                                        break;
                                    }
                                } else {
                                    u64 t30 = (u64)(t28 + l7);
                                    u64 t31 = (u64)(l6 - t28);
                                    if (l6 == t28) {
                                        u64 v36 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t30;
                                        u64 t32 = (u64)(v36 + (u64)m13);
                                        At<u64>(self, 0x30) = t32;
                                        m35 = m10;
                                        break;
                                    } else {
                                        u64 nl6 = t31;
                                        u64 nl7 = t30;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m38 = m35;
                        } else {
                            u64 v37 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v31;
                            u64 t33 = (u64)(v37 + (u64)m13);
                            At<u64>(self, 0x30) = t33;
                            m38 = m10;
                        }
                        m40 = m38;
                        m41 = l1;
                    }
                    m43 = m40;
                    m44 = m41;
                }
                m59 = m43;
                m60 = m44;
            } else {
                u64 m56;
                u64 m57;
                if (m9 == 0xAAB925DBu) {
                    Pair2 p7 = Fn_710051F5C4(self);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 m46;
                    if (y7 == 0) {
                        m46 = l1;
                    } else {
                        u64 v38 = At<u64>(loc8, 0x0);
                        u64 t34 = (u64)(-r7);
                        u64 t35 = (u64)((l1 > r7) ? l1 : r7);
                        u64 t36 = (u64)(v38 + r7);
                        u64 t37 = (u64)(t36 - 0x1ull);
                        u64 t38 = (u64)(t37 & t34);
                        u64 t39 = (u64)(t38 + y7);
                        At<u64>(loc8, 0x0) = t39;
                        m46 = t35;
                    }
                    m56 = r7;
                    m57 = m46;
                } else {
                    u64 m53;
                    u64 m54;
                    if (m9 != 0x3EC0AF30u) {
                        u64 v39 = At<u64>(self, 0x8);
                        u64 m50;
                        if (m13 != 0) {
                            u64 v40 = self->mUnk10;
                            u64 m47;
                            u64 l8 = (u64)m13;
                            u64 l9 = v39;
                            for (;;) {
                                u64 t40 = (u64)(v40 - l9);
                                u64 t41 = (u64)((l8 < t40) ? l8 : t40);
                                if (t41 == 0) {
                                    u64 v41 = self->mUnk00;
                                    u64 v42 = At<u64>((void*)v41, 0x20);
                                    u64 r8 = ((u64 (*)(void*, u64))v42)(self, l8);
                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                        u64 v43 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l9;
                                        u64 t42 = (u64)(v43 + (u64)m13);
                                        At<u64>(self, 0x30) = t42;
                                        m47 = r8;
                                        break;
                                    } else {
                                        m47 = r8;
                                        break;
                                    }
                                } else {
                                    u64 t43 = (u64)(t41 + l9);
                                    u64 t44 = (u64)(l8 - t41);
                                    if (l8 == t41) {
                                        u64 v44 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t43;
                                        u64 t45 = (u64)(v44 + (u64)m13);
                                        At<u64>(self, 0x30) = t45;
                                        m47 = m10;
                                        break;
                                    } else {
                                        u64 nl8 = t44;
                                        u64 nl9 = t43;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                            m50 = m47;
                        } else {
                            u64 v45 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v39;
                            u64 t46 = (u64)(v45 + (u64)m13);
                            At<u64>(self, 0x30) = t46;
                            m50 = m10;
                        }
                        m53 = m50;
                        m54 = l1;
                    } else {
                        Pair2 p9 = Fn_SkipAllPropertiesRare(self);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 m52;
                        if (y9 == 0) {
                            m52 = l1;
                        } else {
                            u64 v46 = At<u64>(loc8, 0x0);
                            u64 t47 = (u64)(-r9);
                            u64 t48 = (u64)((l1 > r9) ? l1 : r9);
                            u64 t49 = (u64)(v46 + r9);
                            u64 t50 = (u64)(t49 - 0x1ull);
                            u64 t51 = (u64)(t50 & t47);
                            u64 t52 = (u64)(t51 + y9);
                            At<u64>(loc8, 0x0) = t52;
                            m52 = t48;
                        }
                        m53 = r9;
                        m54 = m52;
                    }
                    m56 = m53;
                    m57 = m54;
                }
                m59 = m56;
                m60 = m57;
            }
            u32 t53 = (u32)((u32)l2 + 0x1u);
            if (t53 != t2) {
                u64 nl0 = m59;
                u64 nl1 = m60;
                u64 nl2 = (u64)t53;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m63 = m60;
                break;
            }
        }
        m67 = m63;
    }
    u64 v47 = At<u64>(loc8, 0x0);
    return Pair2{m67, v47};
}

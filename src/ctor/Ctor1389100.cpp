// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101388520(void*, u64, u64, u64, u64) __asm__("Fn_7101388520");
u64 Fn_7101388D10(void*, void*, u64, u64) __asm__("Fn_7101388D10");
u64 Fn_71013892E0(void*, u64, u64, u64, u64, u64) __asm__("Fn_71013892E0");
u64 Fn_710138B060(void*, u64, u64, u64, u64, u64) __asm__("Fn_710138B060");
u64 Fn_710138C2B0(void*, u64, u64, u64, u64, u64) __asm__("Fn_710138C2B0");

struct Obj1389100 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x74B8];
    u64 mUnk74D0;  // 0x74D0
};

u64 Init1389100(Obj1389100* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7101389100
u64 Init1389100(Obj1389100* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(4) u8 loc1C[0x4];
    u64 t0 = (u64)((u64)(u64)self + 0x74F8ull);
    u32 v0 = At<u32>((void*)t0, 0xE8);
    u64 m86;
    if (v0 == 0) {
        u64 m38;
        if (0x20000ull < (u64)a4) {
            m38 = 0xFFFFFFFFFFFFFFB8;
        } else {
            u64 r0 = Fn_7101388520(self, a3, a4, a1, a2);
            u64 m33;
            if ((((u64)(r0 + 0x78ull) < r0) && (u64)(r0 + 0x78ull) != 0)) {
                m33 = r0;
            } else {
                u32 v1 = At<u32>((void*)t0, 0xE8);
                u64 t1 = (u64)((u64)a3 + r0);
                u64 t2 = (u64)((u64)a4 - r0);
                u64 m3;
                if (v1 == 0) {
                    u64 m0;
                    if ((u64)a2 < (0x20ull << 12)) {
                        m0 = a2;
                    } else {
                        m0 = 0x20000;
                    }
                    m3 = m0;
                } else {
                    u32 v2 = At<u32>((void*)t0, 0x0);
                    u64 m2;
                    if ((u64)v2 <= (u64)a2) {
                        m2 = (u64)v2;
                    } else {
                        m2 = a2;
                    }
                    m3 = m2;
                }
                u64 v3 = self->mUnk74D0;
                u32 v4 = At<u32>((void*)t0, 0x104);
                u64 r1 = Fn_7101388D10(self, (loc1C + 0x0), t1, t2);
                u64 m30;
                if ((((u64)(r1 + 0x78ull) < r1) && (u64)(r1 + 0x78ull) != 0)) {
                    m30 = r1;
                } else {
                    u32 v5 = At<u32>(loc1C, 0x0);
                    u32 t3 = (u32)(((((u64)a1 != 0x0ull) ? (u64)a2 == 0x0ull : 1) ? (s32)v5 > (s32)0x0u : 0) ? 1 : 0);
                    u64 m27;
                    if ((u64)a1 > 0xFFFFFFFFFFEFFFFFull) {
                        m27 = 0xFFFFFFFFFFFFFFBA;
                    } else {
                        u64 m24;
                        if (((t3 >> 0) & 1) != 0) {
                            m24 = 0xFFFFFFFFFFFFFFBA;
                        } else {
                            u64 t4 = (u64)(t1 + r1);
                            u64 t5 = (u64)(t2 - r1);
                            u32 m17;
                            if (v4 != 0) {
                                m17 = v4;
                            } else {
                                u64 t6 = (u64)(m3 & ~ (u64)((s64)m3 >> 63));
                                u64 t7 = (u64)((u64)a1 + t6);
                                u64 t8 = (u64)(t7 - v3);
                                u32 m13;
                                if (t8 < 0x1000001ull) {
                                    m13 = v4;
                                } else {
                                    u32 m9;
                                    if ((s32)v5 < (s32)0x9u) {
                                        m9 = v4;
                                    } else {
                                        u64 v6 = self->mUnk10;
                                        u32 v7 = At<u32>((void*)v6, 0x4);
                                        u32 m7;
                                        u64 l0 = 0x1;
                                        u64 l1 = 0x0;
                                        for (;;) {
                                            u32 t9 = (u32)((u32)l0 - 0x1u);
                                            u64 t10 = (u64)((u64)(u64)((u8*)v6 + 0x8) + ((u64)(u32)t9 << 3));
                                            u32 v8 = (u32)At<u8>((void*)t10, 0x2);
                                            u32 t11 = (u32)((u32)l0 >> (v7 & 31));
                                            u32 t12 = (u32)((u32)l0 + 0x1u);
                                            u32 t13 = (u32)((v8 > 0x16u) ? (u32)l1 + 1 : (u32)l1);
                                            if (t11 == 0) {
                                                u64 nl0 = (u64)t12;
                                                u64 nl1 = (u64)t13;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m7 = t13;
                                                break;
                                            }
                                        }
                                        u32 t14 = (u32)(0x8u - v7);
                                        u32 t15 = (u32)(m7 << (t14 & 31));
                                        u32 t16 = (u32)((t15 > 0x6u) ? 1 : 0);
                                        m9 = t16;
                                    }
                                    m13 = m9;
                                }
                                m17 = m13;
                            }
                            At<u32>((void*)t0, 0x104) = 0x0;
                            u64 m22;
                            if (m17 == 0) {
                                u32 v9 = At<u32>((void*)t0, 0x1A8);
                                u64 m20;
                                if (v9 != 0x2u) {
                                    u64 r2 = Fn_710138C2B0(self, a1, a2, t4, t5, (u64)v5);
                                    m20 = r2;
                                } else {
                                    u64 r3 = Fn_710138B060(self, a1, a2, t4, t5, (u64)v5);
                                    m20 = r3;
                                }
                                m22 = m20;
                            } else {
                                u64 r4 = Fn_71013892E0(self, a1, a2, t4, t5, (u64)v5);
                                m22 = r4;
                            }
                            m24 = m22;
                        }
                        m27 = m24;
                    }
                    m30 = m27;
                }
                m33 = m30;
            }
            m38 = m33;
        }
        m86 = m38;
    } else {
        u32 v10 = At<u32>((void*)t0, 0x0);
        u64 m81;
        if ((u64)v10 >= (u64)a4) {
            u64 r5 = Fn_7101388520(self, a3, a4, a1, a2);
            u64 m76;
            if ((((u64)(r5 + 0x78ull) < r5) && (u64)(r5 + 0x78ull) != 0)) {
                m76 = r5;
            } else {
                u32 v11 = At<u32>((void*)t0, 0xE8);
                u64 t17 = (u64)((u64)a3 + r5);
                u64 t18 = (u64)((u64)a4 - r5);
                u64 m46;
                if (v11 == 0) {
                    u64 m43;
                    if ((u64)a2 < (0x20ull << 12)) {
                        m43 = a2;
                    } else {
                        m43 = 0x20000;
                    }
                    m46 = m43;
                } else {
                    u32 v12 = At<u32>((void*)t0, 0x0);
                    u64 m45;
                    if ((u64)v12 <= (u64)a2) {
                        m45 = (u64)v12;
                    } else {
                        m45 = a2;
                    }
                    m46 = m45;
                }
                u64 v13 = self->mUnk74D0;
                u32 v14 = At<u32>((void*)t0, 0x104);
                u64 r6 = Fn_7101388D10(self, (loc1C + 0x0), t17, t18);
                u64 m73;
                if ((((u64)(r6 + 0x78ull) < r6) && (u64)(r6 + 0x78ull) != 0)) {
                    m73 = r6;
                } else {
                    u32 v15 = At<u32>(loc1C, 0x0);
                    u32 t19 = (u32)(((((u64)a1 != 0x0ull) ? (u64)a2 == 0x0ull : 1) ? (s32)v15 > (s32)0x0u : 0) ? 1 : 0);
                    u64 m70;
                    if ((u64)a1 > 0xFFFFFFFFFFEFFFFFull) {
                        m70 = 0xFFFFFFFFFFFFFFBA;
                    } else {
                        u64 m67;
                        if (((t19 >> 0) & 1) != 0) {
                            m67 = 0xFFFFFFFFFFFFFFBA;
                        } else {
                            u64 t20 = (u64)(t17 + r6);
                            u64 t21 = (u64)(t18 - r6);
                            u32 m60;
                            if (v14 != 0) {
                                m60 = v14;
                            } else {
                                u64 t22 = (u64)(m46 & ~ (u64)((s64)m46 >> 63));
                                u64 t23 = (u64)((u64)a1 + t22);
                                u64 t24 = (u64)(t23 - v13);
                                u32 m56;
                                if (t24 < 0x1000001ull) {
                                    m56 = v14;
                                } else {
                                    u32 m52;
                                    if ((s32)v15 < (s32)0x9u) {
                                        m52 = v14;
                                    } else {
                                        u64 v16 = self->mUnk10;
                                        u32 v17 = At<u32>((void*)v16, 0x4);
                                        u32 m50;
                                        u64 l2 = 0x1;
                                        u64 l3 = 0x0;
                                        for (;;) {
                                            u32 t25 = (u32)((u32)l2 - 0x1u);
                                            u64 t26 = (u64)((u64)(u64)((u8*)v16 + 0x8) + ((u64)(u32)t25 << 3));
                                            u32 v18 = (u32)At<u8>((void*)t26, 0x2);
                                            u32 t27 = (u32)((u32)l2 >> (v17 & 31));
                                            u32 t28 = (u32)((u32)l2 + 0x1u);
                                            u32 t29 = (u32)((v18 > 0x16u) ? (u32)l3 + 1 : (u32)l3);
                                            if (t27 == 0) {
                                                u64 nl2 = (u64)t28;
                                                u64 nl3 = (u64)t29;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m50 = t29;
                                                break;
                                            }
                                        }
                                        u32 t30 = (u32)(0x8u - v17);
                                        u32 t31 = (u32)(m50 << (t30 & 31));
                                        u32 t32 = (u32)((t31 > 0x6u) ? 1 : 0);
                                        m52 = t32;
                                    }
                                    m56 = m52;
                                }
                                m60 = m56;
                            }
                            At<u32>((void*)t0, 0x104) = 0x0;
                            u64 m65;
                            if (m60 == 0) {
                                u32 v19 = At<u32>((void*)t0, 0x1A8);
                                u64 m63;
                                if (v19 != 0x2u) {
                                    u64 r7 = Fn_710138C2B0(self, a1, a2, t20, t21, (u64)v15);
                                    m63 = r7;
                                } else {
                                    u64 r8 = Fn_710138B060(self, a1, a2, t20, t21, (u64)v15);
                                    m63 = r8;
                                }
                                m65 = m63;
                            } else {
                                u64 r9 = Fn_71013892E0(self, a1, a2, t20, t21, (u64)v15);
                                m65 = r9;
                            }
                            m67 = m65;
                        }
                        m70 = m67;
                    }
                    m73 = m70;
                }
                m76 = m73;
            }
            m81 = m76;
        } else {
            m81 = 0xFFFFFFFFFFFFFFB8;
        }
        m86 = m81;
    }
    return m86;
}

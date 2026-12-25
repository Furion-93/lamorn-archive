// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710021043C(void*, void*) __asm__("Fn_710021043C");
u64 Fn_71002C7F78(void*, void*, u64) __asm__("Fn_71002C7F78");
u64 Fn_7101238890(void*, void*, u64, u64, f32) __asm__("Fn_7101238890");

struct Obj3FE758 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x228];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x8];
    u32 mUnk2C4;  // 0x2C4
    u8 mPad2C8[0x10];
    u16 mUnk2D8;  // 0x2D8
};

u64 Fn_71003FE758(Obj3FE758* self, u8* a1) __asm__("Fn_71003FE758");

// 0x71003FE758
u64 Fn_71003FE758(Obj3FE758* self, u8* a1) {
    u32 v0 = (u32)self->mUnk2D8;
    u32 t0 = (u32)(v0 & 0x500u);
    if (t0 != 0x100u) {
        return (u64)(u64)self;
    } else {
        u32 t1 = (u32)(v0 | 0x400u);
        self->mUnk2D8 = (u16)t1;
        u64 t2 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        if (v2 == 0) {
            return (u64)(u64)self;
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 t3 = (u64)(v3 + (v4 << 2));
                u64 m0;
                if (v3 == t3) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t4 = (u64)(v3 - v3);
                    u64 t5 = (u64)(v5 + t4);
                    m0 = t5;
                }
                m11 = m0;
            } else {
                u64 t6 = (u64)(v4 << 2);
                u64 m4;
                u64 l0 = v3;
                u64 l1 = t6;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0x48DC4314u) {
                        u64 t7 = (u64)&((f32*)(v3))[v4];
                        if ((u8*)l0 == (u8*)t7) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t8 = (u64)(l0 - v3);
                            u64 t9 = (u64)(v7 + t8);
                            m4 = t9;
                            break;
                        }
                    } else {
                        u64 t10 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t10;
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
            u32 v8 = At<u32>((void*)m11, 0x0);
            if ((u32)(v8 + 0x1u) == 0) {
                return (u64)(u64)self;
            } else {
                u64 t11 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
                u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                u64 v9 = At<u64>((void*)t13, 0x0);
                if (v9 == 0) {
                    return (u64)(u64)self;
                } else {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    if (v10 != v8) {
                        return (u64)(u64)self;
                    } else {
                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t14 = (u32)(v11 & 0x6u);
                        if (t14 != 0x2u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r0 = ((u64 (*)(u64))v13)(v9);
                            if ((u32)r0 != 0x48DC4314u) {
                                return r0;
                            } else {
                                u64 v14 = At<u64>((void*)v9, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                u64 r1 = ((u64 (*)(u64))v15)(v9);
                                if ((u32)r1 != 0x48DC4314u) {
                                    return r1;
                                } else {
                                    u64 v16 = At<u64>(a1, 0x10);
                                    u64 v17 = At<u64>((void*)v16, 0x8);
                                    u64 t15 = (u64)((u8*)v17) + 0x81C20ull;
                                    u64 v18 = At<u64>((void*)t15, 0x0);
                                    f32 m34;
                                    if (v18 == 0) {
                                        m34 = -1.0f;
                                    } else {
                                        u64 v19 = At<u64>((void*)v18, 0x150);
                                        u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x148);
                                        u64 t16 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x14u);
                                        u64 m22;
                                        if ((s32)(u32)v20 < (s32)0x1u) {
                                            m22 = v19;
                                        } else {
                                            u64 t17 = (u64)&((f32*)(v20))[v20];
                                            u32 v21 = self->mUnk2C4;
                                            u64 t18 = (u64)(t17 << 2);
                                            u64 t19 = (u64)(((unsigned __int128)(u64)t18 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t20 = (u64)(t19 >> 4);
                                            u64 m16;
                                            u64 l2 = v19;
                                            u64 l3 = t20;
                                            for (;;) {
                                                u64 t21 = (u64)(l3 >> 1);
                                                u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                                u64 t23 = (u64)(l3 + t22);
                                                u64 t24 = (u64)(l2 + t21 * 0x14ull);
                                                u32 v22 = At<u32>((void*)t24, 0x0);
                                                u64 t25 = (u64)((v22 < v21) ? t23 : t21);
                                                u64 t26 = (u64)((v22 < v21) ? (u64)(u64)((u8*)t24 + 0x14) : l2);
                                                if ((s64)t25 > (s64)0x0ull) {
                                                    u64 nl2 = t26;
                                                    u64 nl3 = t25;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m16 = t26;
                                                    break;
                                                }
                                            }
                                            m22 = m16;
                                        }
                                        f32 m30;
                                        if (t16 == m22) {
                                            m30 = -1.0f;
                                        } else {
                                            u32 v23 = self->mUnk2C4;
                                            u32 v24 = At<u32>((void*)m22, 0x0);
                                            f32 m26;
                                            if (v23 >= v24) {
                                                u64 v25 = At<u64>((void*)v18, 0x160);
                                                f32 m23;
                                                if (v25 == 0) {
                                                    m23 = -1.0f;
                                                } else {
                                                    u64 t27 = (u64)(m22 - v19);
                                                    u64 t28 = (u64)(t27 >> 2);
                                                    u64 t29 = (u64)(t28 * 0x6666666666666668ull);
                                                    u64 t30 = (u64)((u8*)v25) + t29;
                                                    f32 v26 = At<f32>((void*)t30, 0x0);
                                                    m23 = v26;
                                                }
                                                m26 = m23;
                                            } else {
                                                m26 = -1.0f;
                                            }
                                            m30 = m26;
                                        }
                                        m34 = m30;
                                    }
                                    u64 r2 = Fn_7101238890(self, a1, v9, 0x0, m34);
                                    u64 v27 = self->mUnk88;
                                    if (v27 == 0) {
                                        return r2;
                                    } else {
                                        f32 v28 = self->mUnk2B8;
                                        u64 r3 = Fn_710021043C(self, a1);
                                        u32 v29 = (u32)self->mUnk2D8;
                                        u32 m40;
                                        if (((v29 >> 9) & 1) != 0) {
                                            u32 m39;
                                            if (((v29 >> 4) & 1) != 0) {
                                                m39 = 0x0;
                                            } else {
                                                u32 v30 = (u32)self->mUnk1C;
                                                u32 t31 = (u32)(v30 & 0xF8u);
                                                u32 m38;
                                                if (t31 != 0xD8u) {
                                                    m38 = 0x0;
                                                } else {
                                                    u32 t32 = (u32)((v29 >> 5) & 0x1);
                                                    m38 = t32;
                                                }
                                                m39 = m38;
                                            }
                                            m40 = m39;
                                        } else {
                                            m40 = 0x0;
                                        }
                                        u32 m41;
                                        if (v28 > 0.0f) {
                                            m41 = 0x1;
                                        } else {
                                            u32 t33 = (u32)((u32)r3 | m40);
                                            m41 = t33;
                                        }
                                        u64 v31 = self->mUnk88;
                                        u32 m48;
                                        u64 m46;
                                        if (v31 == 0) {
                                            m48 = v29;
                                            m46 = v31;
                                        } else {
                                            u64 v32 = At<u64>((void*)v31, 0x0);
                                            u32 t34 = (u32)(m41 & 0x1u);
                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                            u64 r4 = ((u64 (*)(u64, void*, u64))v33)(v31, (u8*)self + 0x80, (u64)t34);
                                            u32 v34 = (u32)self->mUnk2D8;
                                            m48 = v34;
                                            m46 = r4;
                                        }
                                        u32 t35 = (u32)(((u32)(m48 & 0x400u) == 0) ? 1 : 0);
                                        u32 t36 = (u32)((u32)r3 | t35);
                                        if (((t36 >> 0) & 1) == 0) {
                                            return Fn_71002C7F78(self, a1, 0x0);
                                        } else {
                                            return m46;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

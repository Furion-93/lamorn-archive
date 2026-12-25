// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100BB98B4(void*, u64) __asm__("Fn_7100BB98B4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5C33F8 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

u64 Fn_71005C33F8(Obj5C33F8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71005C33F8");

// 0x71005C33F8
u64 Fn_71005C33F8(Obj5C33F8* self, u64 a1, u64 a2, u64 a3) {
    u64 m102;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m102 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a3 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m93;
        if (v0 == 0) {
            m93 = v0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u64 m84;
            if (v1 != (u32)a1) {
                m84 = v0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u64 m75;
                if (t3 != 0x2u) {
                    m75 = v0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x18);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    u64 m66;
                    if ((u32)r0 != 0x79E2181u) {
                        m66 = r0;
                    } else {
                        u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
                        u32 v5 = self->mUnk28;
                        u32 v6 = self->mUnk2C;
                        u32 m61;
                        u64 m57;
                        if (v5 != v6) {
                            u32 m6;
                            u64 m4;
                            if ((s32)v5 >= (s32)v6) {
                                u32 t5 = (u32)(v6 << 1);
                                u32 t6 = (u32)((v6 == 0x0u) ? 0x4u : t5);
                                u64 t7 = (u64)(s32)t6;
                                u64 r1 = Fn_7100BB98B4((u8*)self + 0x28, t7);
                                u32 v7 = self->mUnk28;
                                m6 = v7;
                                m4 = r1;
                            } else {
                                m6 = v5;
                                m4 = r0;
                            }
                            m61 = m6;
                            m57 = m4;
                        } else {
                            u32 t8 = (u32)(v5 + 0x1u);
                            u32 m52;
                            u64 m48;
                            if (t8 <= v6) {
                                u32 m13;
                                u64 m11;
                                if ((s32)v5 >= (s32)v6) {
                                    u32 t9 = (u32)(v6 << 1);
                                    u32 t10 = (u32)((v6 == 0x0u) ? 0x4u : t9);
                                    u64 t11 = (u64)(s32)t10;
                                    u64 r2 = Fn_7100BB98B4((u8*)self + 0x28, t11);
                                    u32 v8 = self->mUnk28;
                                    m13 = v8;
                                    m11 = r2;
                                } else {
                                    m13 = v5;
                                    m11 = r0;
                                }
                                m52 = m13;
                                m48 = m11;
                            } else {
                                u32 m43;
                                u64 m39;
                                if ((((u32)(v5 + 0x9u) < v5) && (u32)(v5 + 0x9u) != 0)) {
                                    u32 t12 = (u32)(v5 << 1);
                                    u32 t13 = (u32)((v5 == 0x0u) ? 0x4u : t12);
                                    u64 t14 = (u64)(s32)t13;
                                    u64 r3 = Fn_7100BB98B4((u8*)self + 0x28, t14);
                                    u32 v9 = self->mUnk28;
                                    m43 = v9;
                                    m39 = r3;
                                } else {
                                    u64 t15 = (u64)(s32)v5;
                                    u64 t16 = (u64)(t15 + 0x8ull);
                                    u32 m21;
                                    u64 m22;
                                    u64 m20;
                                    if (t16 == 0) {
                                        m21 = v5;
                                        m22 = 0xFFFFFFFFFFFFFFF8;
                                        m20 = 0x0;
                                    } else {
                                        u64 t17 = (u64)(t16 << 3);
                                        u64 r4 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                                        u32 v10 = self->mUnk28;
                                        u64 t18 = (u64)(s32)v10;
                                        m21 = v10;
                                        m22 = t18;
                                        m20 = r4;
                                    }
                                    u64 v11 = self->mUnk30;
                                    u64 m25;
                                    if (m21 != 0) {
                                        u64 t19 = (u64)(m22 << 3);
                                        u64 l0 = v11;
                                        u64 l1 = t19;
                                        u64 l2 = m20;
                                        for (;;) {
                                            u64 v12 = At<u64>((void*)l0, 0x0);
                                            u64 t20 = (u64)(l1 - 0x8ull);
                                            At<u64>((void*)l2, 0x0) = v12;
                                            if (l1 != 0x8ull) {
                                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                                u64 nl1 = t20;
                                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v13 = self->mUnk30;
                                        m25 = v13;
                                    } else {
                                        m25 = v11;
                                    }
                                    u64 r5 = Fn_Free(m25);
                                    u32 v14 = self->mUnk28;
                                    self->mUnk30 = m20;
                                    self->mUnk2C = (u32)t16;
                                    u32 m34;
                                    u64 m32;
                                    if ((s32)v14 >= (s32)(u32)t16) {
                                        u32 t21 = (u32)((u32)t16 << 1);
                                        u32 t22 = (u32)(((u32)t16 == 0x0u) ? 0x4u : t21);
                                        u64 t23 = (u64)(s32)t22;
                                        u64 r6 = Fn_7100BB98B4((u8*)self + 0x28, t23);
                                        u32 v15 = self->mUnk28;
                                        m34 = v15;
                                        m32 = r6;
                                    } else {
                                        m34 = v14;
                                        m32 = r5;
                                    }
                                    m43 = m34;
                                    m39 = m32;
                                }
                                m52 = m43;
                                m48 = m39;
                            }
                            m61 = m52;
                            m57 = m48;
                        }
                        u64 v16 = self->mUnk30;
                        u32 t24 = (u32)(m61 + 0x1u);
                        self->mUnk28 = t24;
                        u64 t25 = (u64)(t4 | ((u64)a2 << 32));
                        u64 t26 = (u64)((u8*)v16) + ((u64)(s32)m61 << 3);
                        At<u64>((void*)t26, 0x0) = t25;
                        m66 = m57;
                    }
                    m75 = m66;
                }
                m84 = m75;
            }
            m93 = m84;
        }
        m102 = m93;
    }
    return m102;
}

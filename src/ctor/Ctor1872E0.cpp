// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1872E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u32 mUnk148;  // 0x148
};

u32 Fn_71001872E0(Obj1872E0* self, u64 a1) __asm__("Fn_71001872E0");

// 0x71001872E0
u32 Fn_71001872E0(Obj1872E0* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        u64 m2;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
            m2 = v1;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
            m2 = t1;
        }
        m11 = m0;
        m16 = m2;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    m9 = v1;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    m9 = t5;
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
                    m9 = v1;
                    break;
                }
            }
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m176;
    u64 m177;
    if ((u32)(v6 + 0x1u) == 0) {
        m176 = 0x0;
        m177 = m16;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m149;
        u64 m150;
        if (v7 == 0) {
            m149 = 0x0;
            m150 = t9;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m123;
            u64 m124;
            if (v8 != v6) {
                m123 = 0x0;
                m124 = (u64)v8;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m97;
                u64 m98;
                if (t11 != 0x2u) {
                    m97 = 0x0;
                    m98 = (u64)v8;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m71;
                    u64 m72;
                    if (r0 != 0xCDF88CA0u) {
                        m71 = 0x0;
                        m72 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m55;
                        u64 m56;
                        if (r1 != 0xCDF88CA0u) {
                            m55 = 0x0;
                            m56 = 0x0;
                        } else {
                            u32 v14 = self->mUnk148;
                            u32 m46;
                            if ((s32)v14 > (s32)0x0u) {
                                m46 = 0x0;
                            } else {
                                u64 v15 = self->mUnk30;
                                u64 v16 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                                u32 v17 = At<u32>((void*)v15, 0x48);
                                u64 v18 = At<u64>((void*)v7, 0xB0);
                                u64 t12 = (u64)(v18 + (v16 << 2));
                                u64 m23;
                                if ((s32)(u32)v16 < (s32)0x1u) {
                                    m23 = v18;
                                } else {
                                    u64 t13 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m17;
                                    u64 l2 = v18;
                                    u64 l3 = t13;
                                    for (;;) {
                                        u64 t14 = (u64)(l3 >> 1);
                                        u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                        u64 t16 = (u64)(l3 + t15);
                                        u64 t17 = (u64)&((f32*)(l2))[t14];
                                        u32 v19 = At<u32>((void*)t17, 0x0);
                                        u64 t18 = (u64)((v19 < v17) ? t16 : t14);
                                        u64 t19 = (u64)((v19 < v17) ? (u64)(u64)((u8*)t17 + 0x4) : l2);
                                        if ((s64)t18 > (s64)0x0ull) {
                                            u64 nl2 = t19;
                                            u64 nl3 = t18;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m17 = t19;
                                            break;
                                        }
                                    }
                                    m23 = m17;
                                }
                                u32 m35;
                                u64 m36;
                                if (t12 == m23) {
                                    m35 = 0x0;
                                    m36 = (u64)v17;
                                } else {
                                    u32 v20 = At<u32>((void*)m23, 0x0);
                                    u32 m32;
                                    u64 m33;
                                    if (v20 <= v17) {
                                        u64 v21 = At<u64>((void*)v7, 0xC0);
                                        u32 m30;
                                        u64 m31;
                                        if (v21 == 0) {
                                            m30 = 0x0;
                                            m31 = v21;
                                        } else {
                                            u64 t20 = (u64)(m23 - v18);
                                            u64 t21 = (u64)(v21 + (t20 << 1));
                                            u32 v22 = (u32)At<u8>((void*)t21, 0x4);
                                            u32 t22 = (u32)((v22 != 0x0u) ? 1 : 0);
                                            m30 = 0x1;
                                            m31 = (u64)t22;
                                        }
                                        m32 = m30;
                                        m33 = m31;
                                    } else {
                                        m32 = 0x0;
                                        m33 = (u64)v17;
                                    }
                                    m35 = m32;
                                    m36 = m33;
                                }
                                u32 t23 = (u32)(m35 & (u32)m36);
                                m46 = t23;
                            }
                            m55 = 0x1;
                            m56 = (u64)m46;
                        }
                        m71 = m55;
                        m72 = m56;
                    }
                    m97 = m71;
                    m98 = m72;
                }
                m123 = m97;
                m124 = m98;
            }
            m149 = m123;
            m150 = m124;
        }
        m176 = m149;
        m177 = m150;
    }
    u32 t24 = (u32)(m176 & (u32)m177);
    return t24;
}

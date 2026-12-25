// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj2A65D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A9];
    u8 mUnk1E1;  // 0x1E1
};

u32 Get2A65D0(Obj2A65D0* self, u64 a1);

// 0x71002A65D0
u32 Get2A65D0(Obj2A65D0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1E1;
    if (v0 != 0) {
        return 0x1;  // cold
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xCDF88CA0u) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m61;
        if ((u32)(v7 + 0x1u) == 0) {
            m61 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            u32 m55;
            if (v8 == 0) {
                m55 = 0x0;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m49;
                if (v9 != v7) {
                    m49 = 0x0;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    u32 m43;
                    if (t11 != 0x2u) {
                        m43 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        u32 m37;
                        if (r0 != 0xCDF88CA0u) {
                            m37 = 0x0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r1 = ((u32 (*)(u64))v14)(v8);
                            u32 m32;
                            if (r1 != 0xCDF88CA0u) {
                                m32 = 0x0;
                            } else {
                                u64 v15 = self->mUnk30;
                                u64 v16 = (u64)(s32)At<u32>((void*)v8, 0xA8);
                                u32 v17 = At<u32>((void*)v15, 0x1C);
                                u64 v18 = At<u64>((void*)v8, 0xB0);
                                u64 t12 = (u64)(v18 + (v16 << 2));
                                u64 m21;
                                if ((s32)(u32)v16 < (s32)0x1u) {
                                    m21 = v18;  // cold
                                } else {
                                    u64 t13 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m15;
                                    u64 l2 = v18;
                                    u64 l3 = t13;
                                    for (;;) {
                                        u64 t14 = (u64)(l3 >> 1);
                                        u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                        u64 t16 = (u64)(l3 + t15);
                                        u64 t17 = (u64)&((f32*)(l2))[t14];
                                        u32 v19 = At<u32>((void*)t17, 0x0);
                                        u64 t18 = (u64)((v19 < v17) ? t16 : t14);
                                        u64 t19 = (u64)((v19 < v17) ? (u64)((u64)t17 + 0x4) : l2);
                                        if ((s64)t18 > (s64)0x0ull) {
                                            u64 nl2 = t19;
                                            u64 nl3 = t18;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m15 = t19;
                                            break;
                                        }
                                    }
                                    m21 = m15;
                                }
                                u32 m28;
                                if (t12 == m21) {
                                    m28 = 0x0;
                                } else {
                                    u32 v20 = At<u32>((void*)m21, 0x0);
                                    u32 m25;
                                    if (v20 <= v17) {
                                        u64 v21 = At<u64>((void*)v8, 0xC0);  // cold
                                        u32 m23;  // cold
                                        if (v21 == 0) {  // cold
                                            m23 = 0x0;  // cold
                                        } else {
                                            u64 t20 = (u64)(m21 - v18);  // cold
                                            u64 t21 = (u64)(v21 + (t20 << 1));  // cold
                                            u32 v22 = (u32)At<u8>((void*)t21, 0x5);  // cold
                                            u32 m22;  // cold
                                            if (v22 == 0) {  // cold
                                                m22 = 0x0;  // cold
                                            } else {
                                                m22 = 0x1;  // cold
                                            }
                                            m23 = m22;  // cold
                                        }
                                        m25 = m23;  // cold
                                    } else {
                                        m25 = 0x0;
                                    }
                                    m28 = m25;
                                }
                                m32 = m28;
                            }
                            m37 = m32;
                        }
                        m43 = m37;
                    }
                    m49 = m43;
                }
                m55 = m49;
            }
            m61 = m55;
        }
        return m61;
    }
}

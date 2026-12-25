// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1210CE4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x160];
    f32 mUnk198;  // 0x198
};

u32 Fn_7101210CE4(Obj1210CE4* self, u64 a1) __asm__("Fn_7101210CE4");

// 0x7101210CE4
u32 Fn_7101210CE4(Obj1210CE4* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m72;
    if ((u32)(v6 + 0x1u) == 0) {
        m72 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m66;
        if (v7 == 0) {
            m66 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m60;
            if (v8 != v6) {
                m60 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m54;
                if (t11 != 0x2u) {
                    m54 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m48;
                    if (r0 != 0xCDF88CA0u) {
                        m48 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m43;
                        if (r1 != 0xCDF88CA0u) {
                            m43 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u64 v15 = At<u64>((void*)v7, 0xB0);
                            u64 v16 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                            u64 t12 = (u64)(v15 + (v16 << 2));
                            u32 v17 = At<u32>((void*)v14, 0x228);
                            u64 m21;
                            if ((s32)(u32)v16 < (s32)0x1u) {
                                m21 = v15;  // cold
                            } else {
                                u64 t13 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m15;
                                u64 l2 = v15;
                                u64 l3 = t13;
                                for (;;) {
                                    u64 t14 = (u64)(l3 >> 1);
                                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t16 = (u64)(l3 + t15);
                                    u64 t17 = (u64)&((f32*)(l2))[t14];
                                    u32 v18 = At<u32>((void*)t17, 0x0);
                                    u64 t18 = (u64)((v18 < v17) ? t16 : t14);
                                    u64 t19 = (u64)((v18 < v17) ? (u64)((u64)t17 + 0x4) : l2);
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
                            u32 m37;
                            if (t12 == m21) {
                                m37 = 0x0;
                            } else {
                                u32 v19 = At<u32>((void*)m21, 0x0);
                                u32 m32;
                                if (v19 <= v17) {
                                    u64 v20 = At<u64>((void*)v7, 0xC0);  // cold
                                    u32 m28;  // cold
                                    if (v20 == 0) {  // cold
                                        m28 = 0x0;  // cold
                                    } else {
                                        u64 t20 = (u64)(m21 - v15);  // cold
                                        u64 t21 = (u64)(v20 + (t20 << 1));  // cold
                                        u32 v21 = (u32)At<u8>((void*)t21, 0x4);  // cold
                                        u32 m25;  // cold
                                        if (v21 == 0) {  // cold
                                            m25 = 0x0;  // cold
                                        } else {
                                            f32 v22 = self->mUnk198;  // cold
                                            f32 v23 = At<f32>((void*)v14, 0x504);  // cold
                                            u32 m22;  // cold
                                            if (!(v22 >= v23)) {  // cold
                                                m22 = 0x0;  // cold
                                            } else {
                                                m22 = 0x1;  // cold
                                            }
                                            m25 = m22;  // cold
                                        }
                                        m28 = m25;  // cold
                                    }
                                    m32 = m28;  // cold
                                } else {
                                    m32 = 0x0;
                                }
                                m37 = m32;
                            }
                            m43 = m37;
                        }
                        m48 = m43;
                    }
                    m54 = m48;
                }
                m60 = m54;
            }
            m66 = m60;
        }
        m72 = m66;
    }
    return m72;
}

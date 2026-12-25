// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
extern u8 G_7101833118[] __asm__("g_7101833118");

struct Obj3C60C {
    u8 mPad0[0x18];
    u16 mUnk18;  // 0x18
};

u32 Init3C60C(Obj3C60C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710003C60C
u32 Init3C60C(Obj3C60C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk18;
    u64 m57;
    if ((u64)v0 == 0) {
        m57 = 0x0;
    } else {
        u64 t0 = (u64)((u64)(u64)self + (u64)v0);
        u64 v1 = At<u64>((void*)t0, 0x48);
        At<u32>((void*)t0, 0x28) = 0x0;
        u64 m23;
        u64 m25;
        if (v1 == 0) {
            m23 = (u64)(u64)self;
            m25 = v1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x0);
            u64 m19;
            u32 m21;
            if (v2 == 0) {
                m19 = (u64)(u64)self;
                m21 = 0x0;
            } else {
                u64 m15;
                u32 m17;
                if ((s32)v2 < (s32)0x1u) {
                    m15 = (u64)(u64)self;
                    m17 = 0x1;
                } else {
                    u32 m14;
                    u64 m10;
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = a2;
                    u64 l10 = 0x0;
                    u64 l11 = a3;
                    u64 l12 = a4;
                    u64 l13 = a5;
                    u64 l14 = a6;
                    u64 l15 = a7;
                    u64 l16 = (u64)v2;
                    for (;;) {
                        u64 v3 = At<u64>((void*)v1, 0x8);
                        u64 t1 = (u64)&((u64*)(v3))[(u64)(s32)(u32)l10];
                        u64 v4 = At<u64>((void*)t1, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x18);
                        u32 v6 = (u32)At<u8>((void*)v5, 0xCD);
                        u64 m9;
                        u64 m7;
                        if (((v6 >> 0) & 1) == 0) {
                            u64 t2 = (u64)&((u64*)(v3))[(u64)(s32)(u32)l16];
                            u64 t3 = (u64)(t1 + 0x8ull);
                            u64 t4 = (u64)(s32)(u32)l10;
                            u64 m6;
                            if ((u8*)t2 != (u8*)t3) {
                                u64 l17 = t4;
                                for (;;) {
                                    u64 t5 = (u64)((u64)(u64)((u8*)v3 + 0x8) + (l17 << 3));
                                    u64 v7 = At<u64>((void*)t5, 0x0);
                                    At<u64>((void*)t5, -0x8) = v7;
                                    u64 t6 = (u64)(t5 + 0x8ull);
                                    u64 v8 = At<u64>((void*)v1, 0x8);
                                    u64 v9 = (u64)(s32)At<u32>((void*)v1, 0x0);
                                    u64 t7 = (u64)&((u64*)(v8))[v9];
                                    if ((u8*)t6 != (u8*)t7) {
                                        l17 = (u64)(u64)(u8*)l17 + 0x1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m6 = (u64)(u64)(u8*)l17 + 0x1;
                            } else {
                                m6 = t4;
                            }
                            At<u32>((void*)v1, 0x0) = (u32)m6;
                            u32 v10 = (u32)At<u8>((void*)v4, 0x11);
                            u64 t8 = (u64)(v4 + (u64)v10);
                            u32 v11 = (u32)At<u8>((void*)t8, 0x0);
                            u64 t9 = (u64)&((u64*)(G_71017B46E8))[(u64)v11];
                            u64 v12 = At<u64>((void*)t9, 0x0);
                            u64 r0 = ((u64 (*)(u64, void*, u64))v12)(v1, (u8*)t8 + 0x1, v4);
                            m9 = l10;
                            m7 = r0;
                        } else {
                            u64 v13 = At<u64>((void*)v5, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0xC0);
                            u64 r1 = ((u64 (*)(u64, u64))v14)(v5, 0x2);
                            u32 v15 = (u32)At<u8>((void*)v4, 0xE);
                            u32 t10 = (u32)((u32)l10 + 0x1u);
                            u32 t11 = (u32)(v15 & 0xFEu);
                            At<u8>((void*)v4, 0xE) = (u8)t11;
                            m9 = (u64)t10;
                            m7 = r1;
                        }
                        u32 v16 = At<u32>((void*)v1, 0x0);
                        if ((s32)(u32)m9 < (s32)v16) {
                            u64 nl8 = m7;
                            u64 nl10 = m9;
                            u64 nl16 = (u64)v16;
                            l8 = nl8;
                            l10 = nl10;
                            l16 = nl16;
                            continue;
                        } else {
                            m14 = v16;
                            m10 = m7;
                            break;
                        }
                    }
                    u32 t12 = (u32)((m14 != 0x0u) ? 1 : 0);
                    m15 = m10;
                    m17 = t12;
                }
                m19 = m15;
                m21 = m17;
            }
            m23 = m19;
            m25 = (u64)m21;
        }
        u64 v17 = At<u64>((void*)t0, 0x50);
        if (!(v17 == 0)) {
            u32 v18 = At<u32>((void*)v17, 0x0);
            if ((s32)v18 >= (s32)0x1u) {
                u64 l18 = m23;
                u64 l19 = 0x0;
                u64 l20 = (u64)v18;
                for (;;) {
                    u64 v19 = At<u64>((void*)v17, 0x8);
                    u64 t13 = (u64)&((u64*)(v19))[(u64)(s32)(u32)l19];
                    u64 v20 = At<u64>((void*)t13, 0x0);
                    u32 v21 = At<u32>((void*)v20, 0x18);
                    u64 m45;
                    u64 m46;
                    u64 m44;
                    if ((u32)(v21 + 0x1u) == 0) {
                        u32 t14 = (u32)((u32)l19 + 0x1u);
                        m45 = (u64)t14;
                        m46 = l20;
                        m44 = l18;
                    } else {
                        u64 t15 = (u64)((u64)v21 & 0x7Full);
                        u64 t16 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x3B8u);
                        u32 v22 = At<u32>((void*)t16, 0x8);
                        u64 m42;
                        u64 m43;
                        u64 m41;
                        if (v22 != v21) {
                            u32 t17 = (u32)((u32)l19 + 0x1u);
                            m42 = (u64)t17;
                            m43 = l20;
                            m41 = l18;
                        } else {
                            u64 t18 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x3B8u);
                            u32 v23 = (u32)At<u8>((void*)t18, 0x28);
                            u64 m39;
                            u64 m40;
                            u64 m38;
                            if (v23 == 0) {
                                u32 t19 = (u32)((u32)l19 + 0x1u);
                                m39 = (u64)t19;
                                m40 = l20;
                                m38 = l18;
                            } else {
                                u64 t20 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t15 * (u64)(u64)(u32)0x3B8u);
                                u64 v24 = At<u64>((void*)t20, 0x20);
                                u32 v25 = (u32)At<u8>((void*)v24, 0x18);
                                u64 m36;
                                u64 m37;
                                u64 m35;
                                if (((v25 >> 0) & 1) != 0) {
                                    u64 t21 = (u64)&((u64*)(v19))[(u64)(s32)(u32)l20];
                                    u64 t22 = (u64)(t13 + 0x8ull);
                                    u64 t23 = (u64)(s32)(u32)l19;
                                    u64 m31;
                                    if ((u8*)t21 == (u8*)t22) {
                                        m31 = t23;
                                    } else {
                                        u64 l21 = t23;
                                        for (;;) {
                                            u64 t24 = (u64)((u64)(u64)((u8*)v19 + 0x8) + (l21 << 3));
                                            u64 v26 = At<u64>((void*)t24, 0x0);
                                            At<u64>((void*)t24, -0x8) = v26;
                                            u64 t25 = (u64)(t24 + 0x8ull);
                                            u64 v27 = At<u64>((void*)v17, 0x8);
                                            u64 v28 = (u64)(s32)At<u32>((void*)v17, 0x0);
                                            u64 t26 = (u64)&((u64*)(v27))[v28];
                                            if ((u8*)t25 != (u8*)t26) {
                                                l21 = (u64)(u64)(u8*)l21 + 0x1;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m31 = (u64)(u64)(u8*)l21 + 0x1;
                                    }
                                    At<u32>((void*)v17, 0x0) = (u32)m31;
                                    u32 v29 = (u32)At<u8>((void*)v20, 0x11);
                                    u64 t27 = (u64)(v20 + (u64)v29);
                                    u32 v30 = (u32)At<u8>((void*)t27, 0x0);
                                    u64 t28 = (u64)&((u64*)(G_71017B46E8))[(u64)v30];
                                    u64 v31 = At<u64>((void*)t28, 0x0);
                                    u64 r2 = ((u64 (*)(u64, void*, u64))v31)(v17, (u8*)t27 + 0x1, v20);
                                    u32 v32 = At<u32>((void*)v17, 0x0);
                                    m36 = l19;
                                    m37 = (u64)v32;
                                    m35 = r2;
                                } else {
                                    u32 t29 = (u32)((u32)l19 + 0x1u);
                                    m36 = (u64)t29;
                                    m37 = l20;
                                    m35 = l18;
                                }
                                m39 = m36;
                                m40 = m37;
                                m38 = m35;
                            }
                            m42 = m39;
                            m43 = m40;
                            m41 = m38;
                        }
                        m45 = m42;
                        m46 = m43;
                        m44 = m41;
                    }
                    if ((s32)(u32)m45 >= (s32)(u32)m46) {
                        break;
                    } else {
                        u64 nl18 = m44;
                        u64 nl19 = m45;
                        u64 nl20 = m46;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    }
                }
            }
        }
        m57 = m25;
    }
    return (u32)m57;
}

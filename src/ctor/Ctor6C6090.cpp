// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_CastEntity6C621C(u64) __asm__("_Z16CastEntity6C621CP10EntityBase");

struct Obj6C6090 {
    u8 mData[1];
};

u32 Get6C6090(Obj6C6090* self, u64 a1, u8* a2, u8* a3);

// 0x71006C6090
u32 Get6C6090(Obj6C6090* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = At<u64>(a2, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x7240E1B9u) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a2, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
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
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m42;
    if ((u32)(v5 + 0x1u) != 0) {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u64 m16;
        if (v6 == 0) {
            m16 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m14;
            if (v7 != v5) {
                m14 = 0x0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u64 m13;
                if (t11 != 0x2u) {
                    m13 = 0x0;
                } else {
                    m13 = v6;
                }
                m14 = m13;
            }
            m16 = m14;
        }
        u64 r0 = Fn_CastEntity6C621C(m16);
        u32 m39;
        if (r0 == 0) {
            m39 = 0xFFFFFFFF;
        } else {
            u64 v9 = At<u64>((void*)r0, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            u64 r1 = ((u64 (*)(u64))v10)(r0);
            u32 m37;
            if ((u32)r1 != 0x7240E1B9u) {
                m37 = 0xFFFFFFFF;
            } else {
                u64 v11 = (u64)(s32)At<u32>((void*)r0, 0x1C0);
                u32 m34;
                if ((u32)v11 == 0) {
                    m34 = 0xFFFFFFFF;
                } else {
                    f32 v12 = At<f32>(a3, 0x0);
                    f32 v13 = At<f32>(a3, 0x4);
                    u64 t12 = (u64)(v11 << 1);
                    f32 v14 = At<f32>(a3, 0x8);
                    u64 v15 = At<u64>((void*)r0, 0x1C8);
                    u64 v16 = At<u64>((void*)r0, 0x1B8);
                    u32 m27;
                    f32 l2 = 3.4028234663852886e+38f;
                    u64 l3 = t12;
                    u64 l4 = 0xFFFF;
                    u64 l5 = v15;
                    for (;;) {
                        u32 v17 = (u32)At<u16>((void*)l5, 0x0);
                        u64 prod1 = v16 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x30u;
                        u64 t13 = (u64)(prod1);
                        f32 v18 = At<f32>((void*)t13, 0xC);
                        f32 v19 = At<f32>((void*)t13, 0x1C);
                        f32 v20 = At<f32>((void*)t13, 0x2C);
                        f32 t14 = v12 - v18;
                        f32 t15 = v13 - v19;
                        f32 t16 = v14 - v20;
                        [[gnu::nodebug]] f32 t17 = t15 * t15;
                        f32 t18 = __builtin_elementwise_fma(t14, t14, t17);
                        f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
                        f32 t20 = (t19 < l2) ? t19 : l2;
                        u32 t21 = (u32)((t19 < l2) ? v17 : (u32)l4);
                        u64 t22 = (u64)(l3 - 0x2ull);
                        if (l3 != 0x2ull) {
                            f32 nl2 = t20;
                            u64 nl3 = t22;
                            u64 nl4 = (u64)t21;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x2;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m27 = t21;
                            break;
                        }
                    }
                    u32 m31;
                    if ((u32)(0xFFFFu & (u32)~m27) == 0) {
                        m31 = 0xFFFFFFFF;
                    } else {
                        u32 v21 = At<u32>((void*)r0, 0x190);
                        u32 m28;
                        if ((s32)v21 <= (s32)(u32)(u16)m27) {
                            m28 = 0xFFFFFFFF;
                        } else {
                            u64 v22 = At<u64>((void*)r0, 0x1A8);
                            u64 t23 = (u64)((u64)m27 & 0xFFFFull);
                            u64 t24 = (u64)&((f32*)(v22))[t23];
                            u32 v23 = At<u32>((void*)t24, 0x0);
                            m28 = v23;
                        }
                        m31 = m28;
                    }
                    m34 = m31;
                }
                m37 = m34;
            }
            m39 = m37;
        }
        m42 = m39;
    } else {
        m42 = 0xFFFFFFFF;
    }
    return m42;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE914[] __asm__("g_71013BE914") __attribute__((aligned(4)));
extern u8 G_710187C9A8[] __asm__("g_710187C9A8") __attribute__((aligned(8)));
void Fn_InsertRecord14(u64, u64, void*, u64, u64, u64) __asm__("_Z14InsertRecord14P16HeapRecordVectorI8Record14EPS0_PKS0_");

struct Obj1C4968 {
    u8 mData[1];
};

struct Ret1C4968 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret1C4968 Fn_71001C4968(Obj1C4968* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001C4968");

// 0x71001C4968
Ret1C4968 Fn_71001C4968(Obj1C4968* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    Ret1C4968 ret;
    f32 v0 = At<f32>(G_71013BE780, 0);
    u64 m18;
    u64 l0 = (u64)(u64)self;
    u64 l1 = a4;
    u64 l2 = 0x0;
    for (;;) {
        u64 v1 = (u64)(s32)At<u32>((void*)l0, 0x0);
        u64 m15;
        if ((u32)v1 != 0) {
            u64 t0 = (u64)((u64)(u64)self + (l2 << 4));
            u64 v2 = At<u64>((void*)t0, 0x8);
            u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
            u64 m13;
            u64 l3 = v2;
            u64 l4 = t1;
            u64 l5 = l1;
            for (;;) {
                f32 v3 = At<f32>((void*)v2, 0x8);
                f32 t2 = v3 + v0;
                u64 v4 = At<u64>(a2, 0x6F0268);
                f32 v5 = At<f32>((void*)v4, 0xA4);
                if (!(t2 < v5)) {
                    m13 = l5;
                    break;
                } else {
                    u64 t3 = (u64)(v2 - l3);
                    u64 t4 = (u64)(((__int128)(s64)t3 * (__int128)(s64)0x6666666666666667ull) >> 64);
                    u64 t5 = (u64)((s64)t4 >> 3);
                    u64 t6 = (u64)(t5 + (t4 >> 63));
                    u64 m4;
                    u64 m3;
                    u64 m7;
                    if (l4 != (u64)((u64)v2 + 0x14)) {
                        u64 t7 = (u64)(l3 + t6 * 0x14ull);
                        u64 m0;
                        u64 m1;
                        u64 l6 = t6;
                        u64 l7 = (u64)((u64)v2 + 0x14);
                        u64 l8 = t7;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l7, 0x0);
                            u64 v7 = At<u64>((void*)l7, 0x8);
                            u32 v8 = At<u32>((void*)l7, 0x10);
                            At<u32>((void*)l8, 0x10) = v8;
                            At<u64>((void*)l8, 0x0) = v6;
                            At<u64>((void*)l8, 0x8) = v7;
                            u64 v9 = At<u64>((void*)t0, 0x8);
                            u64 v10 = (u64)(s32)At<u32>((void*)l0, 0x0);
                            u64 t8 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                            if ((u8*)((u64)l7 + 0x14) != (u8*)t8) {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x14);
                                u64 nl8 = (u64)((u64)l8 + 0x14);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m0 = v9;
                                m1 = t8;
                                break;
                            }
                        }
                        m4 = (u64)((u64)l6 + 0x1);
                        m3 = m0;
                        m7 = m1;
                    } else {
                        m4 = t6;
                        m3 = l3;
                        m7 = t5;
                    }
                    u64 t9 = (u64)(m3 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x14u);
                    At<u32>((void*)l0, 0x0) = (u32)m4;
                    if (v2 == t9) {
                        m13 = m7;
                        break;
                    } else {
                        u64 nl3 = m3;
                        u64 nl4 = t9;
                        u64 nl5 = m7;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            m15 = m13;
        } else {
            m15 = l1;
        }
        u64 t10 = (u64)((u64)(u64)self + ((u64)((u64)l2 + 0x1) << 4));
        if ((u64)((u64)l2 + 0x1) != 0x12ull) {
            u64 nl0 = t10;
            u64 nl1 = m15;
            u64 nl2 = (u64)((u64)l2 + 0x1);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m18 = m15;
            break;
        }
    }
    f32 t11 = v0 - f2;
    u64 v11 = At<u64>(a2, 0x6F0268);
    f32 v12 = At<f32>((void*)v11, 0xA4);
    f32 t12 = (t11 >= 0.0f) ? v0 : f2;
    f32 m19;
    if (t12 > v0) {
        f32 t13 = t12 + v12;  // cold
        m19 = t13;  // cold
    } else {
        m19 = v12;
    }
    u64 t14 = (u64)((u64)(u64)self + ((u64)(s32)(u32)a3 << 4));
    f32 t15 = m19 + f0;
    u32 v13 = At<u32>((void*)t14, 0x0);
    u32 v14 = At<u32>((void*)t14, 0x4);
    u64 t16 = (u64)(s32)v13;
    if ((s32)(u32)t16 >= (s32)v14) {
        ret.mUnk08 = t15;  // cold
        ret.mUnk0C = m19;  // cold
        u32 v15 = At<u32>(G_710187C9A8, 0);  // cold
        ret.mUnk10 = (u32)a1;  // cold
        u32 t17 = (u32)(v15 + 0x1u);  // cold
        ret.mUnk00 = v15;  // cold
        ret.mUnk04 = (u32)a3;  // cold
        At<u32>(G_710187C9A8, 0) = t17;  // cold
        return ret;  // cold
    } else {
        f32 t18 = m19 + f1;
        u64 t19 = (u64)(s32)(u32)a3;
        u64 t20 = (u64)((u64)(u64)self + (t19 << 4));
        u64 v16 = At<u64>((void*)t20, 0x8);
        u64 m31;
        f32 m28;
        if (!(t15 <= t18)) {
            m31 = v16;  // cold
            m28 = t15;  // cold
        } else {
            u64 t21 = (u64)(v16 + (u64)(s64)(s32)(u32)t16 * (u64)(s64)(s32)0x14u);
            f32 v17 = At<f32>(G_71013BE914, 0);
            u64 m25;
            f32 m23;
            f32 l9 = t15;
            f32 l10 = t15;
            u64 l11 = v16;
            u64 l12 = v16;
            u64 l13 = 0xFFFFFFFF;
            for (;;) {
                if (t21 == l12) {
                    m25 = t21;
                    m23 = l10;
                    break;
                } else {
                    u64 m22;
                    u64 m21;
                    u64 l14 = l12;
                    u64 l15 = 0x0;
                    for (;;) {
                        f32 v18 = At<f32>((void*)l14, 0x8);
                        if (v18 <= l10) {
                            u32 t22 = (u32)((u32)l15 + 0x1u);
                            if ((u8*)((u64)l14 + 0x14) != (u8*)t21) {
                                u64 nl14 = (u64)((u64)l14 + 0x14);
                                u64 nl15 = (u64)t22;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m22 = (u64)t22;
                                m21 = t21;
                                break;
                            }
                        } else {
                            f32 t23 = __builtin_fabsf(l10 - v18);
                            if (!(t23 < v17)) {
                                if (!(v18 > l10)) {
                                    if ((u64)((u64)l14 + 0x14) != t21) {
                                        l14 = (u64)((u64)l14 + 0x14);
                                        continue;
                                    } else {
                                        m22 = l15;
                                        m21 = t21;
                                        break;
                                    }
                                } else {
                                    m22 = l15;
                                    m21 = l14;
                                    break;
                                }
                            } else {
                                u32 t24 = (u32)((u32)l15 + 0x1u);
                                if ((u64)((u64)l14 + 0x14) != t21) {
                                    u64 nl14 = (u64)((u64)l14 + 0x14);
                                    u64 nl15 = (u64)t24;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m22 = (u64)t24;
                                    m21 = t21;
                                    break;
                                }
                            }
                        }
                    }
                    if ((u32)m22 == 0) {
                        m25 = m21;  // cold
                        m23 = l10;  // cold
                        break;
                    } else {
                        f32 t25 = ((u32)m22 < (u32)l13) ? l10 : l9;
                        f32 t26 = t12 + l10;
                        u64 t27 = (u64)(((u32)m22 < (u32)l13) ? m21 : l11);
                        u32 t28 = (u32)(((u32)m22 < (u32)l13) ? (u32)m22 : (u32)l13);
                        if (t26 <= t18) {
                            f32 nl9 = t25;
                            f32 nl10 = t26;
                            u64 nl11 = t27;
                            u64 nl12 = m21;
                            u64 nl13 = (u64)t28;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m25 = t27;
                            m23 = t25;
                            break;
                        }
                    }
                }
            }
            m31 = m25;
            m28 = m23;
        }
        ret.mUnk10 = (u32)a1;
        u32 v19 = At<u32>(G_710187C9A8, 0);
        ret.mUnk08 = m28;
        ret.mUnk0C = m19;
        u32 t29 = (u32)(v19 + 0x1u);
        ret.mUnk00 = v19;
        ret.mUnk04 = (u32)a3;
        At<u32>(G_710187C9A8, 0) = t29;
        Fn_InsertRecord14(t14, m31, &ret, 0x0, m18, 0x0);
        return ret;
    }
}

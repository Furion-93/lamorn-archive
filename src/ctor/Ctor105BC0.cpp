// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DE110[] __asm__("g_71017DE110");
extern u8 G_710196786C[] __asm__("g_710196786C");
Floats4f Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
Pair2 Fn_7100672DA4(u64, void*) __asm__("Fn_7100672DA4");

struct Obj105BC0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u32 Init105BC0(Obj105BC0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100105BC0
u32 Init105BC0(Obj105BC0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x108];
    u32 v0 = self->mUnk18;
    u32 v1 = At<u32>(G_710196786C, 0);
    u32 t0 = (u32)(v1 + 0x1u);
    At<u32>(G_710196786C, 0) = t0;
    u64 m26;
    if ((u32)(v0 + 0x1u) == 0) {
        m26 = 0xFFFFFFFF;
    } else {
        u64 m22;
        if ((((u32)a3 >> 0) & 1) != 0) {
            u64 m4;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            f32 l8 = 3.4028234663852886e+38f;
            u64 l9 = (u64)(u64)self;
            u64 l10 = (u64)(u64)a1;
            u64 l11 = (u64)(u64)a2;
            u64 l12 = 0xFFFFFFFF;
            u64 l13 = (u64)v0;
            u64 l14 = a3;
            u64 l15 = a4;
            u64 l16 = a5;
            u64 l17 = a6;
            u64 l18 = a7;
            for (;;) {
                u32 t1 = (u32)((u32)l13 & 0x1FFFFu);
                u64 t2 = (u64)(((u64)t1 & 0xFFFFFFFF) << 4);
                u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
                u64 v2 = At<u64>((void*)t3, 0x0);
                if (v2 == 0) {
                    m4 = l12;
                    break;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x18);
                    if (v3 != (u32)l13) {
                        m4 = l12;
                        break;
                    } else {
                        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                        u32 t4 = (u32)(v4 & 0x6u);
                        if (t4 != 0x2u) {
                            m4 = l12;
                            break;
                        } else {
                            u64 v5 = At<u64>((void*)v2, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            u64 r0 = ((u64 (*)(u64))v6)(v2);
                            if ((u32)r0 != 0xD898656Du) {
                                m4 = l12;
                                break;
                            } else {
                                u32 v7 = At<u32>((void*)v2, 0x48);
                                u32 v8 = At<u32>(G_710196786C, 0);
                                if (v7 == v8) {
                                    m4 = l12;
                                    break;
                                } else {
                                    At<u32>((void*)v2, 0x48) = v8;
                                    u64 v9 = At<u64>((void*)v2, 0x20);
                                    f32 v10 = At<f32>(a2, 0x0);
                                    f32 v11 = At<f32>(a2, 0x4);
                                    u64 v12 = At<u64>((void*)v9, 0x38);
                                    f32 v13 = At<f32>((void*)v12, 0x3C);
                                    f32 v14 = At<f32>((void*)v12, 0x40);
                                    f32 t5 = v14 - v11;
                                    f32 v15 = At<f32>(a2, 0x8);
                                    f32 t6 = v13 - v10;
                                    f32 v16 = At<f32>((void*)v12, 0x44);
                                    [[gnu::nodebug]] f32 t7 = t5 * t5;
                                    f32 t8 = v16 - v15;
                                    f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
                                    f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
                                    f32 t11 = (t10 < l8) ? t10 : l8;
                                    u32 t12 = (u32)((t10 < l8) ? (u32)l13 : (u32)l12);
                                    Pair2 p1 = Fn_7100672DA4(v2, (u8*)a1 + 0x38);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    if ((u32)((u32)r1 + 0x1u) != 0) {
                                        f32 nl8 = t11;
                                        u64 nl9 = r1;
                                        u64 nl10 = y1;
                                        u64 nl12 = (u64)t12;
                                        u64 nl13 = (u64)(u32)r1;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m4 = (u64)t12;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m22 = m4;
        } else {
            u64 m15;
            f32 l19 = f0;
            f32 l20 = f1;
            f32 l21 = f2;
            f32 l22 = f3;
            f32 l23 = f4;
            f32 l24 = f5;
            f32 l25 = f6;
            f32 l26 = f7;
            f32 l27 = 3.4028234663852886e+38f;
            u64 l28 = (u64)(u64)self;
            u64 l29 = (u64)(u64)a1;
            u64 l30 = (u64)(u64)a2;
            u64 l31 = 0xFFFFFFFF;
            u64 l32 = (u64)v0;
            u64 l33 = a3;
            u64 l34 = a4;
            u64 l35 = a5;
            u64 l36 = a6;
            u64 l37 = a7;
            for (;;) {
                u32 t13 = (u32)((u32)l32 & 0x1FFFFu);
                u64 t14 = (u64)(((u64)t13 & 0xFFFFFFFF) << 4);
                u64 t15 = (u64)((u8*)a1 + 0x570160) + t14;
                u64 v17 = At<u64>((void*)t15, 0x0);
                if (v17 == 0) {
                    m15 = l31;
                    break;
                } else {
                    u32 v18 = At<u32>((void*)v17, 0x18);
                    if (v18 != (u32)l32) {
                        m15 = l31;
                        break;
                    } else {
                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                        u32 t16 = (u32)(v19 & 0x6u);
                        if (t16 != 0x2u) {
                            m15 = l31;
                            break;
                        } else {
                            u64 v20 = At<u64>((void*)v17, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            u64 r2 = ((u64 (*)(u64))v21)(v17);
                            if ((u32)r2 != 0xD898656Du) {
                                m15 = l31;
                                break;
                            } else {
                                u32 v22 = At<u32>((void*)v17, 0x48);
                                u32 v23 = At<u32>(G_710196786C, 0);
                                if (v22 == v23) {
                                    m15 = l31;
                                    break;
                                } else {
                                    u64 v24 = At<u64>((void*)v17, 0x20);
                                    At<u32>((void*)v17, 0x48) = v23;
                                    u64 v25 = At<u64>((void*)v24, 0x38);
                                    f32 v26 = At<f32>(a2, 0x0);
                                    f32 v27 = At<f32>(a2, 0x4);
                                    At<void*>(loc18, 0xA0) = G_71017DE110;
                                    f32 v28 = At<f32>((void*)v25, 0x3C);
                                    f32 v29 = At<f32>((void*)v25, 0x40);
                                    f32 t17 = v29 - v27;
                                    f32 v30 = At<f32>((void*)v25, 0x44);
                                    u64 v31 = At<u64>((void*)v17, 0x10);
                                    At<u32>(loc18, 0x70) = 0x6306DD21;
                                    At<u64>(loc18, 0x78) = 0x0;
                                    At<u64>(loc18, 0x60) = v17;
                                    At<void*>(loc18, 0x68) = (u8*)a1 + 0x38;
                                    At<u32>(loc18, 0x80) = 0xD898656D;
                                    At<u8>(loc18, 0x18) = 0x0;
                                    At<u64>(loc18, 0x28) = 0x0;
                                    At<u64>(loc18, 0x30) = 0x0;
                                    At<u32>(loc18, 0x20) = 0xFFFFFFFF;
                                    f32 t18 = v28 - v26;
                                    f32 v32 = At<f32>(a2, 0x8);
                                    At<void*>(loc0, 0x10) = (loc18 + 0x50);
                                    u64 v33 = At<u64>((void*)v31, 0x58);
                                    u64 v34 = (u64)(s32)At<u32>((void*)v31, 0x50);
                                    At<u64>(loc18, 0x38) = 0x0;
                                    At<u64>(loc18, 0x40) = 0x0;
                                    At<u32>(loc18, 0x48) = 0xFFFFFFFF;
                                    [[gnu::nodebug]] f32 t19 = t17 * t17;
                                    f32 t20 = v30 - v32;
                                    f32 t21 = __builtin_elementwise_fma(t18, t18, t19);
                                    At<void*>(loc18, 0x50) = (u8*)a1 + 0x38;
                                    At<void*>(loc18, 0x58) = (u8*)v31 + 0x40;
                                    At<void*>(loc18, 0x88) = (loc18 + 0xA0);
                                    u64 t22 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x30u);
                                    f32 t23 = __builtin_elementwise_fma(t20, t20, t21);
                                    At<u64>(loc0, 0x0) = v33;
                                    At<u64>(loc0, 0x8) = t22;
                                    u32 t24 = (u32)((t23 < l27) ? (u32)l32 : (u32)l31);
                                    if ((u32)v34 == 0) {
                                        m15 = (u64)t24;
                                        break;
                                    } else {
                                        f32 t25 = (t23 < l27) ? t23 : l27;
                                        Floats4f r3 = Fn_7100085A70((loc18 + 0x50), (loc0 + 0x0), t22, (loc18 + 0x0));
                                        u64 v35 = At<u64>(loc0, 0x0);
                                        u64 v36 = At<u64>(loc0, 0x8);
                                        if (v35 == v36) {
                                            m15 = (u64)t24;
                                            break;
                                        } else {
                                            u32 v37 = At<u32>(loc18, 0x48);
                                            if ((u32)(v37 + 0x1u) != 0) {
                                                f32 nl19 = r3.f0;
                                                f32 nl20 = r3.f1;
                                                f32 nl21 = r3.f2;
                                                f32 nl22 = r3.f3;
                                                f32 nl27 = t25;
                                                u64 nl28 = 0x0;
                                                u64 nl29 = 0x0;
                                                u64 nl31 = (u64)t24;
                                                u64 nl32 = (u64)v37;
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l27 = nl27;
                                                l28 = nl28;
                                                l29 = nl29;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                m15 = (u64)t24;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m22 = m15;
        }
        m26 = m22;
    }
    return (u32)m26;
}

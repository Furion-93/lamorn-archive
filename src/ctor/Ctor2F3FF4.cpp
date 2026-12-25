// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71002F42B8(u64, void*) __asm__("Fn_71002F42B8");
u64 Fn_71002F4420(void*) __asm__("Fn_71002F4420");
Pair2 Fn_Get2F426C(void*, u64, u64) __asm__("_Z9Get2F426CP9Obj2F426CPhm");

struct Obj2F3FF4 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
};

u32 Fn_71002F3FF4(Obj2F3FF4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002F3FF4");

// 0x71002F3FF4
u32 Fn_71002F3FF4(Obj2F3FF4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk4C;
    u32 t0 = (u32)(v0 - 0x2u);
    u64 m135;
    if (t0 >= 0x4u) {
        u32 m8;
        if (v0 == 0x6u) {
            u64 r0 = Fn_71002F4420(a1);
            u32 m0;
            if (r0 == 0) {
                m0 = 0xFFFFFFFF;
            } else {
                u32 v1 = At<u32>((void*)r0, 0x18);
                m0 = v1;
            }
            m8 = m0;
        } else {
            u32 m1;
            if (v0 == 0x1u) {
                u32 v2 = self->mUnk48;
                m1 = v2;
            } else {
                m1 = 0xFFFFFFFF;
            }
            m8 = m1;
        }
        m135 = (u64)m8;
    } else {
        u32 v3 = (u32)self->mUnk50;
        u64 m127;
        if (v3 == 0) {
            m127 = 0xFFFFFFFF;
        } else {
            u64 t1 = (u64)(a1) + 0x6F0270ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x20);
            u64 t2 = (u64)((u8*)v5) + 0x6F0178ull;
            u64 v6 = At<u64>((void*)t2, 0x0);
            u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x370);
            u64 m119;
            if ((u32)v7 == 0) {
                m119 = 0xFFFFFFFF;
            } else {
                u64 v8 = At<u64>((void*)v6, 0x378);
                u64 t3 = (u64)(v8 + (v7 << 4));
                u64 t4 = (u64)(v7 << 4);
                u64 m111;
                u64 l0 = v8;
                u64 l1 = t4;
                for (;;) {
                    u64 v9 = At<u64>((void*)l0, 0x0);
                    if (v9 == 0) {
                        u64 t5 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m111 = 0xFFFFFFFF;
                            break;
                        }
                    } else {
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        if (v10 != 0) {
                            At<void*>(frame, 0x10) = (u8*)a1 + 0x570160;
                            At<void*>(frame, 0x18) = (u8*)v9 + 0x10;
                            u64 m99;
                            f32 l2 = f0;
                            f32 l3 = f1;
                            f32 l4 = f2;
                            f32 l5 = f3;
                            f32 l6 = f4;
                            f32 l7 = f5;
                            f32 l8 = f6;
                            f32 l9 = f7;
                            f32 l10 = 3.4028234663852886e+38f;
                            u64 l11 = (u64)(u64)self;
                            u64 l12 = (u64)(u64)a1;
                            u64 l13 = (u64)(u64)a2;
                            u64 l14 = 0xFFFFFFFF;
                            u64 l15 = v10;
                            u64 l16 = l0;
                            u64 l17 = a3;
                            u64 l18 = a4;
                            u64 l19 = a5;
                            u64 l20 = a6;
                            u64 l21 = a7;
                            for (;;) {
                                u64 v11 = At<u64>(frame, 0x18);
                                u64 t6 = (u64)((l15 != 0x0ull) ? (u64)(u64)((u8*)l15 + 0xE50) : v11);
                                u64 v12 = At<u64>((void*)t6, 0x0);
                                u32 m14;
                                u64 m12;
                                u64 m13;
                                if (v12 != 0) {
                                    m14 = 0x0;
                                    m12 = v12;
                                    m13 = l16;
                                } else {
                                    u32 m11;
                                    u64 m9;
                                    u64 m10;
                                    u64 l22 = l16;
                                    for (;;) {
                                        if ((u64)(u64)((u8*)l22 + 0x10) == t3) {
                                            m11 = 0x1;
                                            m9 = 0x0;
                                            m10 = t3;
                                            break;
                                        } else {
                                            u64 v13 = At<u64>((void*)l22, 0x10);
                                            if (v13 == 0) {
                                                l22 = (u64)(u64)(u8*)l22 + 0x10;
                                                continue;
                                            } else {
                                                u64 v14 = At<u64>((void*)v13, 0x10);
                                                if (v14 == 0) {
                                                    l22 = (u64)(u64)(u8*)l22 + 0x10;
                                                    continue;
                                                } else {
                                                    At<void*>(frame, 0x18) = (u8*)v13 + 0x10;
                                                    m11 = 0x0;
                                                    m9 = v14;
                                                    m10 = (u64)(u64)(u8*)l22 + 0x10;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m14 = m11;
                                    m12 = m9;
                                    m13 = m10;
                                }
                                u32 v15 = At<u32>((void*)l15, 0xD98);
                                u64 m46;
                                u64 m44;
                                u64 m45;
                                if ((u32)(v15 + 0x1u) == 0) {
                                    m46 = 0x0;
                                    m44 = l11;
                                    m45 = l12;
                                } else {
                                    u64 v16 = At<u64>(frame, 0x10);
                                    u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
                                    u64 t9 = (u64)&((Elem10*)((u8*)v16))[t7];
                                    u64 v17 = At<u64>((void*)t9, 0x0);
                                    u64 m38;
                                    u64 m36;
                                    u64 m37;
                                    if (v17 == 0) {
                                        m38 = 0x0;
                                        m36 = l11;
                                        m37 = l12;
                                    } else {
                                        u32 v18 = At<u32>((void*)v17, 0x18);
                                        u64 m30;
                                        u64 m28;
                                        u64 m29;
                                        if (v18 != v15) {
                                            m30 = 0x0;
                                            m28 = l11;
                                            m29 = l12;
                                        } else {
                                            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                            u32 t10 = (u32)(v19 & 0x6u);
                                            u64 m22;
                                            u64 m20;
                                            u64 m21;
                                            if (t10 != 0x2u) {
                                                m22 = 0x0;
                                                m20 = l11;
                                                m21 = l12;
                                            } else {
                                                u64 v20 = At<u64>((void*)v17, 0x0);
                                                u64 v21 = At<u64>((void*)v20, 0x10);
                                                Pair2 p1 = ((Pair2 (*)(u64))v21)(v17);
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                u64 m15;
                                                if ((u32)r1 != 0xEFED81F1u) {
                                                    m15 = 0x0;
                                                } else {
                                                    m15 = v17;
                                                }
                                                m22 = m15;
                                                m20 = r1;
                                                m21 = y1;
                                            }
                                            m30 = m22;
                                            m28 = m20;
                                            m29 = m21;
                                        }
                                        m38 = m30;
                                        m36 = m28;
                                        m37 = m29;
                                    }
                                    m46 = m38;
                                    m44 = m36;
                                    m45 = m37;
                                }
                                u32 v22 = (u32)At<u8>((void*)m46, 0x38);
                                f32 m85;
                                u64 m86;
                                u64 m87;
                                u64 m89;
                                if (v22 == 0) {
                                    m85 = l10;
                                    m86 = m44;
                                    m87 = m45;
                                    m89 = l14;
                                } else {
                                    u64 v23 = (u64)(s32)At<u32>((void*)m46, 0x40);
                                    f32 m75;
                                    u64 m76;
                                    u64 m77;
                                    u64 m79;
                                    if ((u32)v23 != 0) {
                                        u64 v24 = At<u64>((void*)m46, 0x48);
                                        u64 t11 = (u64)(v24 + (v23 << 5));
                                        At<u64>(frame, 0x8) = t11;
                                        f32 m54;
                                        u64 m55;
                                        u64 m56;
                                        u64 m58;
                                        u64 l23 = m44;
                                        u64 l24 = m45;
                                        u64 l25 = v24;
                                        for (;;) {
                                            u64 v25 = At<u64>((void*)l25, 0x0);
                                            u64 v26 = At<u64>((void*)l25, 0x8);
                                            u64 v27 = At<u64>((void*)l25, 0x10);
                                            u64 t12 = (u64)(v25 + (u64)((s64)v27 >> 1));
                                            u64 m48;
                                            if ((((u32)v27 >> 0) & 1) == 0) {
                                                m48 = v26;
                                            } else {
                                                u64 v28 = At<u64>((void*)t12, 0x0);
                                                u64 t13 = (u64)((u8*)v28) + v26;
                                                u64 v29 = At<u64>((void*)t13, 0x0);
                                                m48 = v29;
                                            }
                                            Pair2 p2 = ((Pair2 (*)(u64))m48)(t12);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            if ((((u32)r2 >> 0) & 1) == 0) {
                                                m54 = l10;
                                                m55 = r2;
                                                m56 = y2;
                                                m58 = l14;
                                                break;
                                            } else {
                                                u64 v30 = At<u64>(frame, 0x8);
                                                if ((u64)(u64)((u8*)l25 + 0x20) == v30) {
                                                    u32 v31 = self->mUnk4C;
                                                    Pair2 p3 = Fn_Get2F426C(a1, l15, (u64)v31);
                                                    u64 r3 = p3.x;
                                                    u64 y3 = p3.y;
                                                    if ((((u32)r3 >> 0) & 1) == 0) {
                                                        m54 = l10;
                                                        m55 = r3;
                                                        m56 = y3;
                                                        m58 = l14;
                                                        break;
                                                    } else {
                                                        Floats3f r4 = Fn_71002F42B8(l15, a1);
                                                        f32 v32 = At<f32>(a2, 0x0);
                                                        f32 t14 = r4.f0 - v32;
                                                        f32 v33 = At<f32>(a2, 0x8);
                                                        f32 t15 = r4.f2 - v33;
                                                        f32 t16 = __builtin_elementwise_fma(t14, t14, 0.0f);
                                                        f32 t17 = __builtin_elementwise_fma(t15, t15, t16);
                                                        if (!(t17 < l10)) {
                                                            m54 = l10;
                                                            m55 = 0x0;
                                                            m56 = 0x0;
                                                            m58 = l14;
                                                            break;
                                                        } else {
                                                            u64 v34 = At<u64>((void*)l15, 0x20);
                                                            u32 v35 = At<u32>((void*)v34, 0x18);
                                                            m54 = t17;
                                                            m55 = 0x0;
                                                            m56 = 0x0;
                                                            m58 = (u64)v35;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 nl23 = r2;
                                                    u64 nl24 = y2;
                                                    u64 nl25 = (u64)(u64)(u8*)l25 + 0x20;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                }
                                            }
                                        }
                                        m75 = m54;
                                        m76 = m55;
                                        m77 = m56;
                                        m79 = m58;
                                    } else {
                                        u32 v36 = self->mUnk4C;
                                        Pair2 p5 = Fn_Get2F426C(a1, l15, (u64)v36);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        f32 m66;
                                        u64 m67;
                                        u64 m68;
                                        u64 m70;
                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                            m66 = l10;
                                            m67 = r5;
                                            m68 = y5;
                                            m70 = l14;
                                        } else {
                                            Floats3f r6 = Fn_71002F42B8(l15, a1);
                                            f32 v37 = At<f32>(a2, 0x0);
                                            f32 t18 = r6.f0 - v37;
                                            f32 v38 = At<f32>(a2, 0x8);
                                            f32 t19 = r6.f2 - v38;
                                            f32 t20 = __builtin_elementwise_fma(t18, t18, 0.0f);
                                            f32 t21 = __builtin_elementwise_fma(t19, t19, t20);
                                            f32 m60;
                                            u64 m61;
                                            if (!(t21 < l10)) {
                                                m60 = l10;
                                                m61 = l14;
                                            } else {
                                                u64 v39 = At<u64>((void*)l15, 0x20);
                                                u32 v40 = At<u32>((void*)v39, 0x18);
                                                m60 = t21;
                                                m61 = (u64)v40;
                                            }
                                            m66 = m60;
                                            m67 = 0x0;
                                            m68 = 0x0;
                                            m70 = m61;
                                        }
                                        m75 = m66;
                                        m76 = m67;
                                        m77 = m68;
                                        m79 = m70;
                                    }
                                    m85 = m75;
                                    m86 = m76;
                                    m87 = m77;
                                    m89 = m79;
                                }
                                if (((m14 >> 0) & 1) != 0) {
                                    m99 = m89;
                                    break;
                                } else {
                                    f32 nl10 = m85;
                                    u64 nl11 = m86;
                                    u64 nl12 = m87;
                                    u64 nl14 = m89;
                                    u64 nl15 = m12;
                                    u64 nl16 = m13;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                }
                            }
                            m111 = m99;
                            break;
                        } else {
                            u64 t22 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = t22;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m111 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                }
                m119 = m111;
            }
            m127 = m119;
        }
        m135 = m127;
    }
    return (u32)m135;
}

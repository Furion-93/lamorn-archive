// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct Obj38AD30 {
    u8 mData[1];
};

u64 Fn_710038AD30(Obj38AD30* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710038AD30");

// 0x710038AD30
u64 Fn_710038AD30(Obj38AD30* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = At<u32>(a3, 0x0);
    u32 v1 = G_71013CB294;
    u64 m57;
    if (v0 != v1) {
        u64 v2 = At<u64>(a1, 0x10);
        u32 v3 = At<u32>((void*)v2, 0x30);
        u64 v4 = At<u64>((void*)v2, 0x38);
        u64 t0 = (u64)(s32)v3;
        u64 t1 = (u64)(v4 + (t0 << 6));
        u32 m20;
        u64 m19;
        u64 m18;
        u64 m16;
        u64 m17;
        if ((u32)a2 == 0) {
            u32 m9;
            u64 m8;
            u64 m7;
            u64 m5;
            u64 m6;
            if (v3 == 0) {
                m9 = v3;
                m8 = v4;
                m7 = v4;
                m5 = (u64)(u64)self;
                m6 = (u64)(u64)a1;
            } else {
                u64 t2 = (u64)(t0 << 6);
                u64 m2;
                u64 m0;
                u64 m1;
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = (u64)(u64)a1;
                u64 l10 = a2;
                u64 l11 = v4;
                u64 l12 = t2;
                u64 l13 = (u64)(u64)a3;
                u64 l14 = a4;
                u64 l15 = a5;
                u64 l16 = a6;
                u64 l17 = a7;
                for (;;) {
                    u64 v5 = At<u64>((void*)l11, 0x20);
                    if (v5 == 0) {
                        u64 t3 = (u64)(l12 - 0x40ull);
                        if (l12 != 0x40ull) {
                            u64 nl8 = v5;
                            u64 nl11 = (u64)((u64)l11 + 0x40);
                            u64 nl12 = t3;
                            l8 = nl8;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m2 = t1;
                            m0 = v5;
                            m1 = l9;
                            break;
                        }
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        Pair2 p0 = ((Pair2 (*)(u64))v7)(v5);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        if ((u32)r0 != 0xA62A133Du) {
                            u64 t4 = (u64)(l12 - 0x40ull);
                            if (l12 != 0x40ull) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl9 = y0;
                                u64 nl11 = (u64)((u64)l11 + 0x40);
                                u64 nl12 = t4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l9 = nl9;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m2 = t1;
                                m0 = r0;
                                m1 = y0;
                                break;
                            }
                        } else {
                            m2 = l11;
                            m0 = r0;
                            m1 = y0;
                            break;
                        }
                    }
                }
                u64 v8 = At<u64>((void*)v2, 0x38);
                u32 v9 = At<u32>((void*)v2, 0x30);
                m9 = v9;
                m8 = v8;
                m7 = m2;
                m5 = m0;
                m6 = m1;
            }
            m20 = m9;
            m19 = m8;
            m18 = m7;
            m16 = m5;
            m17 = m6;
        } else {
            u64 m14;
            if (v3 == 0) {
                m14 = v4;
            } else {
                u64 t5 = (u64)(t0 << 6);
                u64 m11;
                u64 l18 = 0x0;
                for (;;) {
                    u64 t6 = (u64)((u8*)v4) + l18;
                    u32 v10 = At<u32>((void*)t6, 0x0);
                    if (v10 == (u32)a2) {
                        u64 t7 = (u64)(v4 + l18);
                        m11 = t7;
                        break;
                    } else {
                        if (t5 != (u64)((u64)l18 + 0x40)) {
                            l18 = (u64)((u64)l18 + 0x40);
                            continue;
                        } else {
                            m11 = t1;
                            break;
                        }
                    }
                }
                m14 = m11;
            }
            m20 = v3;
            m19 = v4;
            m18 = m14;
            m16 = (u64)(u64)self;
            m17 = (u64)(u64)a1;
        }
        u64 t8 = (u64)(s32)m20;
        u64 t9 = (u64)(m19 + (t8 << 6));
        u64 m53;
        if (m18 != t9) {
            u64 m49;
            u64 l19 = m16;
            u64 l20 = m17;
            u64 l21 = m18;
            for (;;) {
                u64 v11 = At<u64>((void*)l21, 0x20);
                u32 v12 = At<u32>(a3, 0x0);
                u32 v13 = At<u32>((void*)v11, 0x8);
                u64 m31;
                u64 m32;
                if (v13 == v12) {
                    u64 v14 = At<u64>(a1, 0x20);
                    At<u64>(loc8, 0x0) = 0x0;
                    At<void*>(loc8, 0x8) = G_7101825338;
                    u32 v15 = At<u32>((void*)v14, 0x18);
                    At<u8>(loc8, 0x44) = 0x0;
                    At<u32>(loc8, 0x10) = v15;
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t11 = (u32)(t10 + 0x1u);
                        u32 t12 = t10;
                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t13 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Pair2 p1 = Fn_FireConnection(a1, self, l21, (loc8 + 0x0), (loc8 + 0x10));
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v16 = At<u64>(loc8, 0x8);
                    u32 m24;
                    for (;;) {
                        u32 t14 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = (u32)(t14 - 0x1u);
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 != 0) {
                            continue;
                        } else {
                            m24 = t15;
                            break;
                        }
                    }
                    u64 m29;
                    u64 m30;
                    if ((s32)m24 > (s32)0x0u) {
                        m29 = r1;
                        m30 = y1;
                    } else {
                        u64 v17 = At<u64>(loc8, 0x8);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v19)(v17);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m29 = r2;
                        m30 = y2;
                    }
                    m31 = m29;
                    m32 = m30;
                } else {
                    m31 = l19;
                    m32 = l20;
                }
                u64 v20 = At<u64>((void*)v2, 0x38);
                u64 v21 = (u64)(s32)At<u32>((void*)v2, 0x30);
                u64 t18 = (u64)(v20 + (v21 << 6));
                u64 m47;
                u64 m45;
                u64 m46;
                if ((u32)a2 == 0) {
                    At<u64>(loc8, 0x60) = t18;
                    u64 m39;
                    u64 m37;
                    u64 m38;
                    if ((u64)((u64)l21 + 0x40) == t18) {
                        m39 = (u64)((u64)l21 + 0x40);
                        m37 = m31;
                        m38 = m32;
                    } else {
                        u64 m35;
                        u64 m33;
                        u64 m34;
                        u64 l22 = m31;
                        u64 l23 = m32;
                        u64 l24 = (u64)((u64)l21 + 0x40);
                        for (;;) {
                            u64 v22 = At<u64>((void*)l24, 0x20);
                            if (v22 == 0) {
                                u64 v23 = At<u64>(loc8, 0x60);
                                if ((u64)((u64)l24 + 0x40) != v23) {
                                    u64 nl22 = v22;
                                    u64 nl24 = (u64)((u64)l24 + 0x40);
                                    l22 = nl22;
                                    l24 = nl24;
                                    continue;
                                } else {
                                    u64 v24 = At<u64>(loc8, 0x60);
                                    m35 = v24;
                                    m33 = v22;
                                    m34 = l23;
                                    break;
                                }
                            } else {
                                u64 v25 = At<u64>((void*)v22, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64))v26)(v22);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                if ((u32)r3 == 0xA62A133Du) {
                                    m35 = l24;
                                    m33 = r3;
                                    m34 = y3;
                                    break;
                                } else {
                                    u64 v27 = At<u64>(loc8, 0x60);
                                    if ((u64)((u64)l24 + 0x40) != v27) {
                                        u64 nl22 = r3;
                                        u64 nl23 = y3;
                                        u64 nl24 = (u64)((u64)l24 + 0x40);
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        u64 v28 = At<u64>(loc8, 0x60);
                                        m35 = v28;
                                        m33 = r3;
                                        m34 = y3;
                                        break;
                                    }
                                }
                            }
                        }
                        m39 = m35;
                        m37 = m33;
                        m38 = m34;
                    }
                    m47 = m39;
                    m45 = m37;
                    m46 = m38;
                } else {
                    u64 m43;
                    if ((u64)((u64)l21 + 0x40) == t18) {
                        m43 = (u64)((u64)l21 + 0x40);
                    } else {
                        u64 m41;
                        u64 l25 = (u64)((u64)l21 + 0x40);
                        for (;;) {
                            u32 v29 = At<u32>((void*)l25, 0x0);
                            if (v29 == (u32)a2) {
                                m41 = l25;
                                break;
                            } else {
                                if ((u64)((u64)l25 + 0x40) != t18) {
                                    l25 = (u64)((u64)l25 + 0x40);
                                    continue;
                                } else {
                                    m41 = t18;
                                    break;
                                }
                            }
                        }
                        m43 = m41;
                    }
                    m47 = m43;
                    m45 = m31;
                    m46 = m32;
                }
                if (m47 == t9) {
                    m49 = m45;
                    break;
                } else {
                    u64 nl19 = m45;
                    u64 nl20 = m46;
                    u64 nl21 = m47;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
            m53 = m49;
        } else {
            m53 = m16;
        }
        m57 = m53;
    } else {
        m57 = (u64)(u64)self;
    }
    return m57;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019518A4[] __asm__("g_71019518A4");
extern u32 G_7101953550 __asm__("g_7101953550");
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct Obj2F9AE8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

u64 Init2F9AE8(Obj2F9AE8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002F9AE8
u64 Init2F9AE8(Obj2F9AE8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m56;
    if (t0 != 0xD8u) {
        m56 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u32 v2 = G_7101953550;
        u32 v3 = At<u32>((void*)v1, 0x30);
        u64 v4 = At<u64>((void*)v1, 0x38);
        u64 t1 = (u64)(s32)v3;
        u64 t2 = (u64)(v4 + (t1 << 6));
        u32 m19;
        u64 m18;
        u64 m17;
        u64 m15;
        u64 m16;
        if (v2 == 0) {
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
                m6 = a1;
            } else {
                u64 t3 = (u64)(t1 << 6);
                u64 m3;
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
                u64 l9 = a1;
                u64 l10 = t3;
                u64 l11 = (u64)(u64)a2;
                u64 l12 = v4;
                u64 l13 = a3;
                u64 l14 = a4;
                u64 l15 = a5;
                u64 l16 = a6;
                u64 l17 = a7;
                for (;;) {
                    u64 v5 = At<u64>((void*)l12, 0x20);
                    if (v5 == 0) {
                        u64 t4 = (u64)(l10 - 0x40ull);
                        if (l10 != 0x40ull) {
                            u64 nl8 = v5;
                            u64 nl10 = t4;
                            u64 nl12 = (u64)((u64)l12 + 0x40);
                            l8 = nl8;
                            l10 = nl10;
                            l12 = nl12;
                            continue;
                        } else {
                            m3 = t2;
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
                            u64 t5 = (u64)(l10 - 0x40ull);
                            if (l10 != 0x40ull) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl9 = y0;
                                u64 nl10 = t5;
                                u64 nl12 = (u64)((u64)l12 + 0x40);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l12 = nl12;
                                continue;
                            } else {
                                m3 = t2;
                                m0 = r0;
                                m1 = y0;
                                break;
                            }
                        } else {
                            m3 = l12;
                            m0 = r0;
                            m1 = y0;
                            break;
                        }
                    }
                }
                u64 v8 = At<u64>((void*)v1, 0x38);
                u32 v9 = At<u32>((void*)v1, 0x30);
                m9 = v9;
                m8 = v8;
                m7 = m3;
                m5 = m0;
                m6 = m1;
            }
            m19 = m9;
            m18 = m8;
            m17 = m7;
            m15 = m5;
            m16 = m6;
        } else {
            u64 m14;
            if (v3 == 0) {
                m14 = v4;
            } else {
                u64 t6 = (u64)(t1 << 6);
                u64 m11;
                u64 l18 = 0x0;
                for (;;) {
                    u64 t7 = (u64)((u8*)v4) + l18;
                    u32 v10 = At<u32>((void*)t7, 0x0);
                    if (v2 == v10) {
                        u64 t8 = (u64)(v4 + l18);
                        m11 = t8;
                        break;
                    } else {
                        if (t6 != (u64)((u64)l18 + 0x40)) {
                            l18 = (u64)((u64)l18 + 0x40);
                            continue;
                        } else {
                            m11 = t2;
                            break;
                        }
                    }
                }
                m14 = m11;
            }
            m19 = v3;
            m18 = v4;
            m17 = m14;
            m15 = (u64)(u64)self;
            m16 = a1;
        }
        u64 t9 = (u64)(s32)m19;
        u64 t10 = (u64)(m18 + (t9 << 6));
        u64 m51;
        if ((u8*)m17 == (u8*)t10) {
            m51 = m15;
        } else {
            u64 v11 = (u64)Got_7101822E08;
            u64 m46;
            u64 l19 = m15;
            u64 l20 = m16;
            u64 l21 = a3;
            u64 l22 = m17;
            for (;;) {
                u64 v12 = At<u64>((void*)l22, 0x20);
                u32 v13 = At<u32>(a2, 0x0);
                u32 v14 = At<u32>((void*)v12, 0x8);
                u64 m30;
                u64 m31;
                if (v13 == v14) {
                    At<u64>(loc10, 0x0) = 0x0;
                    At<u64>(loc10, 0x8) = v11;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 + 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Pair2 p1 = Fn_FireConnection(self, a1, l22, (loc10 + 0x0), l21);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v15 = At<u64>(loc10, 0x8);
                    u32 m23;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 - 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            m23 = t16;
                            break;
                        }
                    }
                    u64 m28;
                    u64 m29;
                    if ((s32)m23 > (s32)0x0u) {
                        m28 = r1;
                        m29 = y1;
                    } else {
                        u64 v16 = At<u64>(loc10, 0x8);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64))v18)(v16);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m28 = r2;
                        m29 = y2;
                    }
                    m30 = m28;
                    m31 = m29;
                } else {
                    m30 = l19;
                    m31 = l20;
                }
                u64 v19 = At<u64>((void*)v1, 0x38);
                u64 v20 = (u64)(s32)At<u32>((void*)v1, 0x30);
                u64 t19 = (u64)(v19 + (v20 << 6));
                u32 v21 = At<u32>(G_71019518A4, 0);
                u64 m45;
                u64 m42;
                u64 m43;
                u64 m44;
                if (v2 == v21) {
                    At<u64>(loc8, 0x0) = l21;
                    u64 m37;
                    u64 m35;
                    u64 m36;
                    if ((u64)((u64)l22 + 0x40) == t19) {
                        m37 = (u64)((u64)l22 + 0x40);
                        m35 = m30;
                        m36 = m31;
                    } else {
                        u64 m34;
                        u64 m32;
                        u64 m33;
                        u64 l23 = m30;
                        u64 l24 = m31;
                        u64 l25 = (u64)((u64)l22 + 0x40);
                        for (;;) {
                            u64 v22 = At<u64>((void*)l25, 0x20);
                            if (v22 == 0) {
                                if ((u64)((u64)l25 + 0x40) != t19) {
                                    u64 nl23 = v22;
                                    u64 nl25 = (u64)((u64)l25 + 0x40);
                                    l23 = nl23;
                                    l25 = nl25;
                                    continue;
                                } else {
                                    m34 = t19;
                                    m32 = v22;
                                    m33 = l24;
                                    break;
                                }
                            } else {
                                u64 v23 = At<u64>((void*)v22, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64))v24)(v22);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                if ((u32)r3 != 0xA62A133Du) {
                                    if ((u64)((u64)l25 + 0x40) != t19) {
                                        u64 nl23 = r3;
                                        u64 nl24 = y3;
                                        u64 nl25 = (u64)((u64)l25 + 0x40);
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m34 = t19;
                                        m32 = r3;
                                        m33 = y3;
                                        break;
                                    }
                                } else {
                                    m34 = l25;
                                    m32 = r3;
                                    m33 = y3;
                                    break;
                                }
                            }
                        }
                        m37 = m34;
                        m35 = m32;
                        m36 = m33;
                    }
                    u64 v25 = At<u64>(loc8, 0x0);
                    m45 = m37;
                    m42 = m35;
                    m43 = m36;
                    m44 = v25;
                } else {
                    u64 m40;
                    if ((u64)((u64)l22 + 0x40) == t19) {
                        m40 = (u64)((u64)l22 + 0x40);
                    } else {
                        u64 m38;
                        u64 l26 = (u64)((u64)l22 + 0x40);
                        for (;;) {
                            u32 v26 = At<u32>((void*)l26, 0x0);
                            if (v2 == v26) {
                                m38 = l26;
                                break;
                            } else {
                                if ((u64)((u64)l26 + 0x40) != t19) {
                                    l26 = (u64)((u64)l26 + 0x40);
                                    continue;
                                } else {
                                    m38 = t19;
                                    break;
                                }
                            }
                        }
                        m40 = m38;
                    }
                    m45 = m40;
                    m42 = m30;
                    m43 = m31;
                    m44 = l21;
                }
                if (m45 != t10) {
                    u64 nl19 = m42;
                    u64 nl20 = m43;
                    u64 nl21 = m44;
                    u64 nl22 = m45;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m46 = m42;
                    break;
                }
            }
            m51 = m46;
        }
        m56 = m51;
    }
    return m56;
}

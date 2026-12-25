// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101783350[] __asm__("g_7101783350");
extern u8 G_7101823AC8[] __asm__("g_7101823AC8") __attribute__((aligned(8)));
u64 Fn_710018873C(u64, u64) __asm__("Fn_710018873C");
u64 Fn_ChildUpdateGroup_Update(void*, void*) __asm__("_ZN16ChildUpdateGroup6UpdateEPv");

struct Obj792710 {
    u8 mPad0[0x100];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x17];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

u32 Init792710(Obj792710* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100792710
u32 Init792710(Obj792710* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x98];
    u64 v0 = At<u64>(a2, 0x8);
    void* m19;
    u64 m17;
    u32 m18;
    if (v0 == 0) {
        u32 v1 = At<u32>(a1, 0x0);
        u32 t0 = (u32)((v1 == 0x0u) ? 1 : 0);
        u32 t1 = (u32)(t0 & 0x1u);
        m19 = a1;
        m17 = (u64)(u64)self;
        m18 = t1;
    } else {
        u64 v2 = At<u64>(a2, 0x0);
        u64 t2 = (u64)(v0 << 3);
        u32 m2;
        u64 l0 = t2;
        u64 l1 = v2;
        u64 l2 = 0x1;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, 0x0);
            u32 v4 = (u32)At<u8>((void*)v3, 0x10);
            u32 t3 = (u32)((v4 != 0x0u) ? 1 : 0);
            u64 t4 = (u64)(l0 - 0x8ull);
            u32 t5 = (u32)((u32)l2 & t3);
            if (l0 != 0x8ull) {
                u64 nl0 = t4;
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = (u64)t5;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m2 = t5;
                break;
            }
        }
        void* m16;
        u64 m14;
        u32 m15;
        if (((m2 >> 0) & 1) == 0) {
            m16 = a1;
            m14 = (u64)(u64)self;
            m15 = 0x1;
        } else {
            u64 v5 = (u64)(s32)At<u32>(a1, 0x0);
            u64 m13;
            u64 m12;
            if ((u32)v5 != 0) {
                u64 v6 = At<u64>(a1, 0x8);
                u64 t6 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u);
                u64 m11;
                u64 m10;
                f32 l3 = f0;
                f32 l4 = f1;
                f32 l5 = f2;
                f32 l6 = f3;
                f32 l7 = f4;
                f32 l8 = f5;
                f32 l9 = f6;
                f32 l10 = f7;
                u64 l11 = (u64)(u64)self;
                u64 l12 = v6;
                u64 l13 = 0x1;
                u64 l14 = a3;
                u64 l15 = a4;
                u64 l16 = a5;
                u64 l17 = a6;
                u64 l18 = a7;
                for (;;) {
                    u64 v7 = At<u64>(a2, 0x8);
                    u64 m8;
                    u64 m9;
                    if (v7 == 0) {
                        m8 = l11;
                        m9 = 0x0;
                    } else {
                        u64 v8 = At<u64>(a2, 0x0);
                        u64 t7 = (u64)(v7 << 3);
                        u32 m5;
                        u64 m3;
                        f32 l19 = l3;
                        u64 l20 = l11;
                        u64 l21 = 0x0;
                        u64 l22 = v8;
                        u64 l23 = t7;
                        for (;;) {
                            u64 v9 = At<u64>((void*)l22, 0x0);
                            u64 r0 = Fn_710018873C(v9, l12);
                            u32 t8 = (u32)((u32)l21 | (u32)r0);
                            u64 t9 = (u64)(l23 - 0x8ull);
                            if (l23 != 0x8ull) {
                                u64 nl20 = r0;
                                u64 nl21 = (u64)t8;
                                u64 nl22 = (u64)((u64)l22 + 0x8);
                                u64 nl23 = t9;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                m5 = t8;
                                m3 = r0;
                                break;
                            }
                        }
                        u64 m7;
                        if (((m5 >> 0) & 1) != 0) {
                            m7 = l13;
                        } else {
                            m7 = 0x0;
                        }
                        m8 = m3;
                        m9 = m7;
                    }
                    if ((u8*)t6 == (u8*)((u64)l12 + 0x30)) {
                        m11 = m9;
                        m10 = m8;
                        break;
                    } else {
                        u64 nl11 = m8;
                        u64 nl12 = (u64)((u64)l12 + 0x30);
                        u64 nl13 = m9;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
                m13 = m11;
                m12 = m10;
            } else {
                m13 = 0x1;
                m12 = (u64)(u64)self;
            }
            u32 t10 = (u32)((u32)m13 & 0x1u);
            m16 = a1;
            m14 = m12;
            m15 = t10;
        }
        m19 = m16;
        m17 = m14;
        m18 = m15;
    }
    u64 v10 = (u64)(s32)At<u32>((void*)m19, 0x10);
    if ((u32)v10 != 0) {
        u64 v11 = At<u64>((void*)m19, 0x18);
        u64 t11 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x30u);
        u64 l24 = m17;
        u64 l25 = (u64)(u64)(G_7101783350 + 0x10);
        u64 l26 = 0x32584554;
        u64 l27 = 0xFFFFFFFF;
        u64 l28 = v11;
        u64 l29 = 0x31584554;
        u64 l30 = t11;
        u64 l31 = 0x30584554;
        for (;;) {
            u64 v12 = At<u64>((void*)l28, 0x0);
            u32 t12 = (u32)__builtin_bswap32((u32)v12);
            u32 m22;
            if (t12 == (u32)l31) {
                m22 = 0x0;
            } else {
                u32 m21;
                if (t12 == (u32)l29) {
                    m21 = 0x1;
                } else {
                    u32 m20;
                    if (t12 == (u32)l26) {
                        m20 = 0x2;
                    } else {
                        m20 = (u32)l27;
                    }
                    m21 = m20;
                }
                m22 = m21;
            }
            u32 v13 = (u32)At<u16>((void*)l28, 0x28);
            u64 t13 = (u64)(v12 >> 32);
            u64 m61;
            u64 m62;
            u64 m63;
            u64 m64;
            u64 m65;
            u64 m66;
            if (((v13 >> 1) & 1) != 0) {
                u64 v14 = At<u64>(G_7101823AC8, 0);
                At<u32>(loc8, 0x8) = (u32)t13;
                At<u32>(loc8, 0xC) = m22;
                At<void*>(loc8, 0x0) = (u8*)v14 + 0x10;
                u64 r1 = Fn_ChildUpdateGroup_Update((u8*)self + 0x100, (loc8 + 0x0));
                m61 = r1;
                m62 = l25;
                m63 = 0x32584554;
                m64 = (u64)(u32)l27;
                m65 = l29;
                m66 = l31;
            } else {
                At<u32>(loc8, 0x8) = (u32)t13;
                At<u32>(loc8, 0xC) = m22;
                u64 v15 = At<u64>((void*)l28, 0x18);
                u64 v16 = At<u64>((void*)l28, 0x20);
                u64 v17 = At<u64>((void*)l28, 0x8);
                u64 v18 = At<u64>((void*)l28, 0x10);
                At<u64>(loc8, 0x0) = l25;
                At<u8>(loc8, 0x34) = 0x0;
                At<u64>(loc8, 0x20) = v15;
                At<u64>(loc8, 0x28) = v16;
                u64 v19 = (u64)(s32)self->mUnk118;
                At<u64>(loc8, 0x10) = v17;
                At<u64>(loc8, 0x18) = v18;
                u64 m55;
                u64 m56;
                u64 m57;
                u64 m58;
                u64 m59;
                u64 m60;
                if ((u32)v19 != 0) {
                    u64 v20 = self->mUnk120;
                    u64 t14 = (u64)(v19 << 3);
                    At<u64>(loc0, 0x0) = l25;
                    u64 m27;
                    u64 m28;
                    u64 l32 = l24;
                    u64 l33 = v20;
                    u64 l34 = t14;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l33, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x38);
                        Pair2 p2 = ((Pair2 (*)(u64, void*, void*))v23)(v21, (loc8 + 0x0), (loc8 + 0x34));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 t15 = (u64)(l34 - 0x8ull);
                        if (l34 != 0x8ull) {
                            u64 nl32 = r2;
                            u64 nl33 = (u64)((u64)l33 + 0x8);
                            u64 nl34 = t15;
                            l32 = nl32;
                            l33 = nl33;
                            l34 = nl34;
                            continue;
                        } else {
                            m27 = r2;
                            m28 = y2;
                            break;
                        }
                    }
                    u32 v24 = (u32)At<u8>(loc8, 0x34);
                    u64 v25 = At<u64>(loc0, 0x0);
                    u64 m51;
                    u64 m53;
                    u64 m54;
                    if (((v24 >> 0) & 1) == 0) {
                        m51 = m27;
                        m53 = v25;
                        m54 = l31;
                    } else {
                        u64 v26 = (u64)(s32)self->mUnk118;
                        u32 m45;
                        u64 m42;
                        if ((u32)v26 != 0) {
                            u64 v27 = self->mUnk120;
                            u64 t16 = (u64)(v26 << 3);
                            u32 m37;
                            u64 m34;
                            u64 l35 = m27;
                            u64 l36 = m28;
                            u64 l37 = t16;
                            u64 l38 = 0x0;
                            u64 l39 = v27;
                            for (;;) {
                                u64 v28 = At<u64>((void*)l39, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x18);
                                Pair2 p3 = ((Pair2 (*)(u64))v30)(v28);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u32 t17 = (u32)((u32)r3 | (u32)l38);
                                u64 t18 = (u64)(l37 - 0x8ull);
                                if (l37 == 0x8ull) {
                                    m37 = t17;
                                    m34 = r3;
                                    break;
                                } else {
                                    u64 nl35 = r3;
                                    u64 nl36 = y3;
                                    u64 nl37 = t18;
                                    u64 nl38 = (u64)t17;
                                    u64 nl39 = (u64)((u64)l39 + 0x8);
                                    l35 = nl35;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                }
                            }
                            m45 = m37;
                            m42 = m34;
                        } else {
                            m45 = 0x0;
                            m42 = m27;
                        }
                        u64 v31 = At<u64>(loc0, 0x0);
                        self->mUnk100 = (u8)m45;
                        m51 = m42;
                        m53 = v31;
                        m54 = 0x30584554;
                    }
                    m55 = m51;
                    m56 = m53;
                    m57 = 0x32584554;
                    m58 = 0xFFFFFFFF;
                    m59 = (u64)(u32)l29;
                    m60 = m54;
                } else {
                    m55 = l24;
                    m56 = l25;
                    m57 = l26;
                    m58 = l27;
                    m59 = l29;
                    m60 = l31;
                }
                m61 = m55;
                m62 = m56;
                m63 = m57;
                m64 = m58;
                m65 = m59;
                m66 = m60;
            }
            if ((u8*)l30 == (u8*)((u64)l28 + 0x30)) {
                break;
            } else {
                u64 nl24 = m61;
                u64 nl25 = m62;
                u64 nl26 = m63;
                u64 nl27 = m64;
                u64 nl28 = (u64)((u64)l28 + 0x30);
                u64 nl29 = m65;
                u64 nl31 = m66;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l31 = nl31;
                continue;
            }
        }
    }
    return m18;
}

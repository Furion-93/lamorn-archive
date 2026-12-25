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

extern u8 G_71013D5B04[] __asm__("g_71013D5B04");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
Pair2 Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj11FB484 {
    u8 mPad0[0x70D];
    u8 mUnk70D;  // 0x70D
};

void Fn_71011FB484(Obj11FB484* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71011FB484");

// 0x71011FB484
void Fn_71011FB484(Obj11FB484* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xA8];
    u32 v0 = (u32)self->mUnk70D;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    At<u64>(loc0, 0x10) = a1;
    if (!(v0 == t0)) {
        u64 v1 = At<u64>(loc0, 0x10);
        self->mUnk70D = (u8)t0;
        u64 t1 = (u64)((u8*)v1) + 0x6F0270ull;
        u64 v2 = At<u64>((void*)t1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        u64 t2 = (u64)((u8*)v3) + 0x6F0178ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x2B0);
        if (!((u32)v5 == 0)) {
            u64 v6 = At<u64>((void*)v4, 0x2B8);
            u64 t3 = (u64)(v6 + (v5 << 4));
            u64 t4 = (u64)(v5 << 4);
            u64 l0 = v6;
            u64 l1 = t4;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x0);
                if (v7 == 0) {
                    u64 t5 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    if (v8 != 0) {
                        At<void*>(loc0, 0x0) = (loc18 + 0x4);
                        u64 v9 = At<u64>(G_7101822E08, 0);
                        At<u32>(loc0, 0x8) = t0;
                        At<u32>(loc0, 0xC) = (u32)a2;
                        f32 l2 = f0;
                        u64 l3 = (u64)(u64)self;
                        u64 l4 = (u64)t0;
                        u64 l5 = a2;
                        u64 l6 = v8;
                        u64 l7 = l0;
                        u64 l8 = (u64)(u64)(u8*)v7 + 0x10;
                        for (;;) {
                            u64 t6 = (u64)((l6 == 0x0ull) ? l8 : (u64)(u64)((u8*)l6 + 0x50));
                            u64 v10 = At<u64>((void*)t6, 0x0);
                            u32 m4;
                            u64 m5;
                            u64 m6;
                            u64 m7;
                            if (v10 == 0) {
                                u32 m0;
                                u64 m1;
                                u64 m2;
                                u64 m3;
                                u64 l9 = l7;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l9 + 0x10) == t3) {
                                        m0 = 0x1;
                                        m1 = 0x0;
                                        m2 = t3;
                                        m3 = l8;
                                        break;
                                    } else {
                                        u64 v11 = At<u64>((void*)l9, 0x10);
                                        if (v11 == 0) {
                                            l9 = (u64)(u64)(u8*)l9 + 0x10;
                                            continue;
                                        } else {
                                            u64 v12 = At<u64>((void*)v11, 0x10);
                                            if (v12 == 0) {
                                                l9 = (u64)(u64)(u8*)l9 + 0x10;
                                                continue;
                                            } else {
                                                m0 = 0x0;
                                                m1 = v12;
                                                m2 = (u64)(u64)(u8*)l9 + 0x10;
                                                m3 = (u64)(u64)(u8*)v11 + 0x10;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m4 = m0;
                                m5 = m1;
                                m6 = m2;
                                m7 = m3;
                            } else {
                                m4 = 0x0;
                                m5 = v10;
                                m6 = l7;
                                m7 = l8;
                            }
                            u32 v13 = (u32)At<u8>((void*)l6, 0x1C);
                            u32 t7 = (u32)(v13 & 0xF8u);
                            u64 m40;
                            u64 m41;
                            if (t7 != 0xD8u) {
                                m40 = l4;
                                m41 = l5;
                            } else {
                                u32 v14 = (u32)At<u8>((void*)l6, 0x45);
                                u64 m37;
                                u64 m38;
                                if (v14 == 0) {
                                    m37 = l4;
                                    m38 = l5;
                                } else {
                                    u32 v15 = (u32)At<u8>((void*)l6, 0x46);
                                    u64 m34;
                                    u64 m35;
                                    if (v15 == (u32)l4) {
                                        m34 = l4;
                                        m35 = l5;
                                    } else {
                                        At<u8>((void*)l6, 0x46) = (u8)(u32)l4;
                                        u64 t8 = (u64)(((u32)((u32)l5 & 0x1u) != 0) ? (u64)(u64)G_71013D5B04 : (u64)(u64)(G_71013D5B04 + 0x4));
                                        u64 v16 = At<u64>((void*)l6, 0x20);
                                        u32 v17 = At<u32>((void*)t8, 0x0);
                                        u32 v18 = At<u32>((void*)l6, 0x18);
                                        u64 v19 = At<u64>(loc0, 0x0);
                                        u64 v20 = At<u64>((void*)v16, 0x38);
                                        At<u32>(loc18, 0x0) = v18;
                                        At<u8>(loc18, 0x34) = 0x1;
                                        Floats4f r0 = Fn_memcpy(v19, v20, 0x30);
                                        At<u64>(loc18, 0x38) = 0x0;
                                        At<u64>(loc18, 0x40) = v9;
                                        for (;;) {
                                            u32 t9 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t10 = (u32)(t9 + 0x1u);
                                            u32 t11 = t9;
                                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t12 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v21 = At<u64>((void*)l6, 0x10);
                                        u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
                                        if (!((u32)v22 == 0)) {
                                            u64 v23 = At<u64>((void*)v21, 0x38);
                                            u64 t13 = (u64)(v22 << 6);
                                            f32 l10 = r0.f0;
                                            f32 l11 = r0.f1;
                                            f32 l12 = r0.f2;
                                            f32 l13 = r0.f3;
                                            u64 l14 = 0x0;
                                            u64 l15 = v23;
                                            u64 l16 = t13;
                                            for (;;) {
                                                u32 v24 = At<u32>((void*)l15, 0x0);
                                                u64 m14;
                                                if (v24 != v17) {
                                                    m14 = l14;
                                                } else {
                                                    u64 v25 = At<u64>(loc0, 0x10);
                                                    Pair2 p1 = Fn_FireConnection(l6, v25, l15, (loc18 + 0x38), (loc18 + 0x0));
                                                    u64 r1 = p1.x;
                                                    u64 y1 = p1.y;
                                                    m14 = y1;
                                                }
                                                u64 t14 = (u64)(l16 - 0x40ull);
                                                if (l16 != 0x40ull) {
                                                    u64 nl14 = m14;
                                                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x40;
                                                    u64 nl16 = t14;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v26 = At<u64>(loc18, 0x40);
                                        u32 m27;
                                        for (;;) {
                                            u32 t15 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t16 = (u32)(t15 - 0x1u);
                                            u32 t17 = t15;
                                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t18 != 0) {
                                                continue;
                                            } else {
                                                m27 = t16;
                                                break;
                                            }
                                        }
                                        if ((s32)m27 <= (s32)0x0u) {
                                            u64 v27 = At<u64>(loc18, 0x40);
                                            u64 v28 = At<u64>((void*)v27, 0x0);
                                            u64 v29 = At<u64>((void*)v28, 0x8);
                                            ((void (*)(u64))v29)(v27);
                                        }
                                        u32 v30 = At<u32>(loc0, 0x8);
                                        u32 v31 = At<u32>(loc0, 0xC);
                                        m34 = (u64)v30;
                                        m35 = (u64)v31;
                                    }
                                    m37 = m34;
                                    m38 = m35;
                                }
                                m40 = m37;
                                m41 = m38;
                            }
                            if (m4 == 0) {
                                u64 nl4 = m40;
                                u64 nl5 = m41;
                                u64 nl6 = m5;
                                u64 nl7 = m6;
                                u64 nl8 = m7;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    } else {
                        u64 t19 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t19;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}

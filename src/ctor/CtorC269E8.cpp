// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE550[] __asm__("g_71013BE550");
extern u8 G_71013D1550[] __asm__("g_71013D1550");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjC269E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u8 mUnkA8;  // 0xA8
};

u64 InitC269E8(ObjC269E8* self, u8* a1);

// 0x7100C269E8
u64 InitC269E8(ObjC269E8* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnkA8;
    u64 m43;
    if (v0 == 0) {
        m43 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v1, 0x8);
        u32 v4 = self->mUnk18;
        u64 v5 = At<u64>((void*)v2, 0x38);
        At<u32>(loc8, 0x10) = v4;
        At<u8>(loc8, 0x44) = 0x1;
        u64 r0 = Fn_memcpy((loc8 + 0x14), v5, 0x30);
        u64 v6 = (u64)(s32)At<u32>(a1, 0x8);
        u64 m0;
        if ((u32)v6 > 0x2u) {
            m0 = (u64)(u64)G_71013BE550;
        } else {
            u64 t0 = (u64)(G_71013D1550) + (v6 << 2);
            u64 v7 = (u64)(s32)At<u32>((void*)t0, 0x0);
            u64 t1 = (u64)((u64)(u64)G_71013D1550 + v7);
            m0 = t1;
        }
        u64 v8 = self->mUnk10;
        u32 v9 = At<u32>((void*)m0, 0x0);
        u32 v10 = At<u32>((void*)v8, 0x30);
        u64 v11 = At<u64>((void*)v8, 0x38);
        u64 t2 = (u64)(s32)v10;
        u64 t3 = (u64)(v11 + (t2 << 6));
        u32 m17;
        u64 m16;
        u64 m15;
        u64 m14;
        if (v9 == 0) {
            u32 m8;
            u64 m7;
            u64 m6;
            u64 m5;
            if (v10 == 0) {
                m8 = v10;
                m7 = v11;
                m6 = v11;
                m5 = r0;
            } else {
                u64 t4 = (u64)(t2 << 6);
                u64 m2;
                u64 m1;
                u64 l0 = v11;
                u64 l1 = t4;
                for (;;) {
                    u64 v12 = At<u64>((void*)l0, 0x20);
                    if (v12 == 0) {
                        u64 t5 = (u64)(l1 - 0x40ull);
                        if (l1 != 0x40ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x40);
                            u64 nl1 = t5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m2 = t3;
                            m1 = v12;
                            break;
                        }
                    } else {
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r1 = ((u64 (*)(u64))v14)(v12);
                        if ((u32)r1 != 0xA62A133Du) {
                            u64 t6 = (u64)(l1 - 0x40ull);
                            if (l1 != 0x40ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x40);
                                u64 nl1 = t6;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m2 = t3;
                                m1 = r1;
                                break;
                            }
                        } else {
                            m2 = l0;
                            m1 = r1;
                            break;
                        }
                    }
                }
                u64 v15 = At<u64>((void*)v8, 0x38);
                u32 v16 = At<u32>((void*)v8, 0x30);
                m8 = v16;
                m7 = v15;
                m6 = m2;
                m5 = m1;
            }
            m17 = m8;
            m16 = m7;
            m15 = m6;
            m14 = m5;
        } else {
            u64 m13;
            if (v10 == 0) {
                m13 = v11;
            } else {
                u64 t7 = (u64)(t2 << 6);
                u64 m10;
                u64 l2 = 0x0;
                for (;;) {
                    u64 t8 = (u64)((u8*)v11) + l2;
                    u32 v17 = At<u32>((void*)t8, 0x0);
                    if (v9 == v17) {
                        u64 t9 = (u64)(v11 + l2);
                        m10 = t9;
                        break;
                    } else {
                        if (t7 != (u64)((u64)l2 + 0x40)) {
                            l2 = (u64)((u64)l2 + 0x40);
                            continue;
                        } else {
                            m10 = t3;
                            break;
                        }
                    }
                }
                m13 = m10;
            }
            m17 = v10;
            m16 = v11;
            m15 = m13;
            m14 = r0;
        }
        u64 t10 = (u64)(s32)m17;
        u64 t11 = (u64)(m16 + (t10 << 6));
        u64 m41;
        if ((u8*)m15 != (u8*)t11) {
            u64 v18 = G_7101822E08;
            u64 m39;
            u64 l3 = m14;
            u64 l4 = m15;
            for (;;) {
                u64 v19 = At<u64>((void*)l4, 0x20);
                u32 v20 = At<u32>(a1, 0xC);
                u32 v21 = At<u32>((void*)v19, 0x8);
                u64 m28;
                if (v20 == v21) {
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v18;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r2 = Fn_FireConnection(self, v3, l4, (loc8 + 0x0), (loc8 + 0x10));
                    u64 v22 = At<u64>(loc8, 0x8);
                    u32 m21;
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 - 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            m21 = t17;
                            break;
                        }
                    }
                    u64 m26;
                    if ((s32)m21 > (s32)0x0u) {
                        m26 = r2;
                    } else {
                        u64 v23 = At<u64>(loc8, 0x8);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        u64 r3 = ((u64 (*)(u64))v25)(v23);
                        m26 = r3;
                    }
                    m28 = m26;
                } else {
                    m28 = l3;
                }
                u64 v26 = At<u64>((void*)v8, 0x38);
                u64 v27 = (u64)(s32)At<u32>((void*)v8, 0x30);
                u64 t20 = (u64)(v26 + (v27 << 6));
                u64 m38;
                u64 m37;
                if (v9 == 0) {
                    At<u64>(loc8, 0x60) = t20;
                    u64 m32;
                    u64 m31;
                    if ((u8*)((u64)l4 + 0x40) == (u8*)t20) {
                        m32 = (u64)((u64)l4 + 0x40);
                        m31 = m28;
                    } else {
                        u64 m30;
                        u64 m29;
                        u64 l5 = m28;
                        u64 l6 = (u64)((u64)l4 + 0x40);
                        for (;;) {
                            u64 v28 = At<u64>((void*)l6, 0x20);
                            if (v28 == 0) {
                                u64 v29 = At<u64>(loc8, 0x60);
                                if ((u8*)((u64)l6 + 0x40) != (u8*)v29) {
                                    u64 nl5 = v28;
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    u64 v30 = At<u64>(loc8, 0x60);
                                    m30 = v30;
                                    m29 = v28;
                                    break;
                                }
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u64 r4 = ((u64 (*)(u64))v32)(v28);
                                if ((u32)r4 == 0xA62A133Du) {
                                    m30 = l6;
                                    m29 = r4;
                                    break;
                                } else {
                                    u64 v33 = At<u64>(loc8, 0x60);
                                    if ((u8*)((u64)l6 + 0x40) != (u8*)v33) {
                                        u64 nl5 = r4;
                                        u64 nl6 = (u64)((u64)l6 + 0x40);
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        u64 v34 = At<u64>(loc8, 0x60);
                                        m30 = v34;
                                        m29 = r4;
                                        break;
                                    }
                                }
                            }
                        }
                        m32 = m30;
                        m31 = m29;
                    }
                    m38 = m32;
                    m37 = m31;
                } else {
                    u64 m35;
                    if ((u8*)((u64)l4 + 0x40) == (u8*)t20) {
                        m35 = (u64)((u64)l4 + 0x40);
                    } else {
                        u64 m33;
                        u64 l7 = (u64)((u64)l4 + 0x40);
                        for (;;) {
                            u32 v35 = At<u32>((void*)l7, 0x0);
                            if (v9 == v35) {
                                m33 = l7;
                                break;
                            } else {
                                if ((u8*)((u64)l7 + 0x40) != (u8*)t20) {
                                    l7 = (u64)((u64)l7 + 0x40);
                                    continue;
                                } else {
                                    m33 = t20;
                                    break;
                                }
                            }
                        }
                        m35 = m33;
                    }
                    m38 = m35;
                    m37 = m28;
                }
                if ((u8*)m38 == (u8*)t11) {
                    m39 = m37;
                    break;
                } else {
                    u64 nl3 = m37;
                    u64 nl4 = m38;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m41 = m39;
        } else {
            m41 = m14;
        }
        m43 = m41;
    }
    return m43;
}

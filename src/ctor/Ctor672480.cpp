// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE550[] __asm__("g_71013BE550");
extern u8 G_71013CFAA4[] __asm__("g_71013CFAA4");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj672480 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100672480(Obj672480* self, u64 a1, u8* a2) __asm__("Fn_7100672480");

// 0x7100672480
u64 Fn_7100672480(Obj672480* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(loc8, 0x10) = v1;
    At<u8>(loc8, 0x44) = 0x1;
    u64 r0 = Fn_memcpy((loc8 + 0x14), v2, 0x30);
    u64 v3 = (u64)(s32)At<u32>(a2, 0x8);
    u64 m0;
    if ((u32)v3 > 0x2u) {
        m0 = (u64)(u64)G_71013BE550;
    } else {
        u64 t0 = (u64)(G_71013CFAA4) + (v3 << 2);
        u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
        u64 t1 = (u64)((u64)(u64)G_71013CFAA4 + v4);
        m0 = t1;
    }
    u64 v5 = self->mUnk10;
    u32 v6 = At<u32>((void*)m0, 0x0);
    u32 v7 = At<u32>((void*)v5, 0x30);
    u64 v8 = At<u64>((void*)v5, 0x38);
    u64 t2 = (u64)(s32)v7;
    u64 t3 = (u64)(v8 + (t2 << 6));
    u32 m17;
    u64 m16;
    u64 m15;
    u64 m14;
    if (v6 == 0) {
        u32 m8;
        u64 m7;
        u64 m6;
        u64 m5;
        if (v7 == 0) {
            m8 = v7;
            m7 = v8;
            m6 = v8;
            m5 = r0;
        } else {
            u64 t4 = (u64)(t2 << 6);
            u64 m2;
            u64 m1;
            u64 l0 = v8;
            u64 l1 = t4;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, 0x20);
                if (v9 == 0) {
                    u64 t5 = (u64)(l1 - 0x40ull);
                    if (l1 != 0x40ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x40);
                        u64 nl1 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = t3;
                        m1 = v9;
                        break;
                    }
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r1 = ((u64 (*)(u64))v11)(v9);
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
            u64 v12 = At<u64>((void*)v5, 0x38);
            u32 v13 = At<u32>((void*)v5, 0x30);
            m8 = v13;
            m7 = v12;
            m6 = m2;
            m5 = m1;
        }
        m17 = m8;
        m16 = m7;
        m15 = m6;
        m14 = m5;
    } else {
        u64 m13;
        if (v7 == 0) {
            m13 = v8;
        } else {
            u64 t7 = (u64)(t2 << 6);
            u64 m10;
            u64 l2 = 0x0;
            for (;;) {
                u64 t8 = (u64)((u8*)v8) + l2;
                u32 v14 = At<u32>((void*)t8, 0x0);
                if (v6 == v14) {
                    u64 t9 = (u64)(v8 + l2);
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
        m17 = v7;
        m16 = v8;
        m15 = m13;
        m14 = r0;
    }
    u64 t10 = (u64)(s32)m17;
    u64 t11 = (u64)(m16 + (t10 << 6));
    u64 m41;
    if ((u8*)m15 == (u8*)t11) {
        m41 = m14;
    } else {
        u64 v15 = G_7101822E08;
        u64 m39;
        u64 l3 = m14;
        u64 l4 = m15;
        for (;;) {
            u64 v16 = At<u64>((void*)l4, 0x20);
            u32 v17 = At<u32>(a2, 0xC);
            u32 v18 = At<u32>((void*)v16, 0x8);
            u64 m28;
            if (v17 == v18) {
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v15;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 + 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r2 = Fn_FireConnection(self, a1, l4, (loc8 + 0x0), (loc8 + 0x10));
                u64 v19 = At<u64>(loc8, 0x8);
                u32 m21;
                for (;;) {
                    u32 t16 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = (u32)(t16 - 0x1u);
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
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
                    u64 v20 = At<u64>(loc8, 0x8);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    u64 r3 = ((u64 (*)(u64))v22)(v20);
                    m26 = r3;
                }
                m28 = m26;
            } else {
                m28 = l3;
            }
            u64 v23 = At<u64>((void*)v5, 0x38);
            u64 v24 = (u64)(s32)At<u32>((void*)v5, 0x30);
            u64 t20 = (u64)(v23 + (v24 << 6));
            u64 m38;
            u64 m37;
            if (v6 == 0) {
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
                        u64 v25 = At<u64>((void*)l6, 0x20);
                        if (v25 == 0) {
                            u64 v26 = At<u64>(loc8, 0x60);
                            if ((u8*)((u64)l6 + 0x40) != (u8*)v26) {
                                u64 nl5 = v25;
                                u64 nl6 = (u64)((u64)l6 + 0x40);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                u64 v27 = At<u64>(loc8, 0x60);
                                m30 = v27;
                                m29 = v25;
                                break;
                            }
                        } else {
                            u64 v28 = At<u64>((void*)v25, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x10);
                            u64 r4 = ((u64 (*)(u64))v29)(v25);
                            if ((u32)r4 == 0xA62A133Du) {
                                m30 = l6;
                                m29 = r4;
                                break;
                            } else {
                                u64 v30 = At<u64>(loc8, 0x60);
                                if ((u8*)((u64)l6 + 0x40) != (u8*)v30) {
                                    u64 nl5 = r4;
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    u64 v31 = At<u64>(loc8, 0x60);
                                    m30 = v31;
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
                        u32 v32 = At<u32>((void*)l7, 0x0);
                        if (v6 == v32) {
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
            if ((u8*)m38 != (u8*)t11) {
                u64 nl3 = m37;
                u64 nl4 = m38;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m39 = m37;
                break;
            }
        }
        m41 = m39;
    }
    return m41;
}

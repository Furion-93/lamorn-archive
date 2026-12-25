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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Pair2 Fn_FindNamedItem574FA8(u64) __asm__("_Z19FindNamedItem574FA8P15NamedItemLookup");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj60D514 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_710060D514(Obj60D514* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710060D514");

// 0x710060D514
u64 Fn_710060D514(Obj60D514* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 m48;
    if ((u32)v1 == 0) {
        m48 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x38);
        u64 t0 = (u64)(v1 << 6);
        u64 m45;
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)((u8*)v2) + l0;
            u32 v3 = At<u32>((void*)t1, 0x0);
            if (v3 == (u32)a2) {
                u64 v4 = self->mUnk20;
                u32 v5 = self->mUnk18;
                At<u32>(frame, 0x18) = v5;
                u64 v6 = At<u64>((void*)v4, 0x38);
                At<u8>(frame, 0x4C) = 0x1;
                Floats4f r0 = Fn_memcpy((frame + 0x1C), v6, 0x30);
                u32 v7 = At<u32>((void*)v0, 0x30);
                u64 t2 = (u64)(s32)v7;
                u64 t3 = (u64)(v2 + (t2 << 6));
                u32 m19;
                u64 m18;
                u64 m17;
                u64 m15;
                u64 m16;
                if ((u32)a2 == 0) {
                    u32 m9;
                    u64 m8;
                    u64 m7;
                    u64 m5;
                    u64 m6;
                    if (v7 == 0) {
                        m9 = v7;
                        m8 = v2;
                        m7 = v2;
                        m5 = 0x0;
                        m6 = 0x0;
                    } else {
                        u64 t4 = (u64)(t2 << 6);
                        u64 m2;
                        u64 m0;
                        u64 m1;
                        f32 l1 = r0.f0;
                        f32 l2 = r0.f1;
                        f32 l3 = r0.f2;
                        f32 l4 = r0.f3;
                        u64 l5 = 0x0;
                        u64 l6 = v2;
                        u64 l7 = t4;
                        for (;;) {
                            u64 v8 = At<u64>((void*)l6, 0x20);
                            if (v8 == 0) {
                                u64 t5 = (u64)(l7 - 0x40ull);
                                if (l7 != 0x40ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x40);
                                    u64 nl7 = t5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m2 = t3;
                                    m0 = v8;
                                    m1 = l5;
                                    break;
                                }
                            } else {
                                u64 v9 = At<u64>((void*)v8, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x10);
                                Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                if ((u32)r1 != 0xA62A133Du) {
                                    u64 t6 = (u64)(l7 - 0x40ull);
                                    if (l7 != 0x40ull) {
                                        f32 nl1 = 0.0f;
                                        f32 nl2 = 0.0f;
                                        f32 nl3 = 0.0f;
                                        f32 nl4 = 0.0f;
                                        u64 nl5 = y1;
                                        u64 nl6 = (u64)((u64)l6 + 0x40);
                                        u64 nl7 = t6;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m2 = t3;
                                        m0 = r1;
                                        m1 = y1;
                                        break;
                                    }
                                } else {
                                    m2 = l6;
                                    m0 = r1;
                                    m1 = y1;
                                    break;
                                }
                            }
                        }
                        u64 v11 = At<u64>((void*)v0, 0x38);
                        u32 v12 = At<u32>((void*)v0, 0x30);
                        m9 = v12;
                        m8 = v11;
                        m7 = m2;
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
                    if (v7 == 0) {
                        m14 = v2;
                    } else {
                        u64 t7 = (u64)(t2 << 6);
                        u64 m11;
                        u64 l8 = 0x0;
                        for (;;) {
                            u64 t8 = (u64)((u8*)v2) + l8;
                            u32 v13 = At<u32>((void*)t8, 0x0);
                            if (v13 == (u32)a2) {
                                u64 t9 = (u64)(v2 + l8);
                                m11 = t9;
                                break;
                            } else {
                                if (t7 != (u64)((u64)l8 + 0x40)) {
                                    l8 = (u64)((u64)l8 + 0x40);
                                    continue;
                                } else {
                                    m11 = t3;
                                    break;
                                }
                            }
                        }
                        m14 = m11;
                    }
                    m19 = v7;
                    m18 = v2;
                    m17 = m14;
                    m15 = 0x0;
                    m16 = 0x0;
                }
                u64 t10 = (u64)(s32)m19;
                u64 t11 = (u64)(m18 + (t10 << 6));
                if ((u8*)m17 == (u8*)t11) {
                    m45 = m15;
                    break;
                } else {
                    u64 m40;
                    u64 l9 = m15;
                    u64 l10 = m16;
                    u64 l11 = m17;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l11, 0x20);
                        u64 m24;
                        u64 m25;
                        u64 l12 = l9;
                        u64 l13 = l10;
                        u64 l14 = a3;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x110);
                            u64 r2 = ((u64 (*)(u64))v16)(l14);
                            u32 v17 = At<u32>((void*)r2, 0x0);
                            u32 v18 = At<u32>((void*)v14, 0x8);
                            if (v17 == v18) {
                                At<u64>(frame, 0x8) = 0x0;
                                At<void*>(frame, 0x10) = G_7101825338;
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 + 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Pair2 p3 = Fn_FireConnection(self, a1, l11, (frame + 0x8), (frame + 0x18));
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u64 v19 = At<u64>(frame, 0x10);
                                u32 m23;
                                for (;;) {
                                    u32 t16 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t17 = (u32)(t16 - 0x1u);
                                    u32 t18 = t16;
                                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t19 != 0) {
                                        continue;
                                    } else {
                                        m23 = t17;
                                        break;
                                    }
                                }
                                if ((s32)m23 > (s32)0x0u) {
                                    m24 = r3;
                                    m25 = y3;
                                    break;
                                } else {
                                    u64 v20 = At<u64>(frame, 0x10);
                                    u64 v21 = At<u64>((void*)v20, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x8);
                                    Pair2 p4 = ((Pair2 (*)(u64))v22)(v20);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m24 = r4;
                                    m25 = y4;
                                    break;
                                }
                            } else {
                                u64 v23 = At<u64>((void*)l14, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x10);
                                u64 r5 = ((u64 (*)(u64))v24)(l14);
                                if ((u32)r5 == 0xE720399Cu) {
                                    Pair2 p6 = Fn_FindNamedItem574FA8(l14);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    if (r6 != 0) {
                                        u64 nl12 = r6;
                                        u64 nl13 = y6;
                                        u64 nl14 = r6;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m24 = r6;
                                        m25 = y6;
                                        break;
                                    }
                                } else {
                                    u64 v25 = At<u64>((void*)l14, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x10);
                                    Pair2 p7 = ((Pair2 (*)(u64))v26)(l14);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    if ((u32)r7 == 0x3FF09494u) {
                                        u64 v27 = At<u64>((void*)l14, 0xB0);
                                        if (v27 != 0) {
                                            u64 nl12 = r7;
                                            u64 nl13 = y7;
                                            u64 nl14 = v27;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m24 = r7;
                                            m25 = y7;
                                            break;
                                        }
                                    } else {
                                        m24 = r7;
                                        m25 = y7;
                                        break;
                                    }
                                }
                            }
                        }
                        u64 v28 = At<u64>((void*)v0, 0x38);
                        u64 v29 = (u64)(s32)At<u32>((void*)v0, 0x30);
                        u64 t20 = (u64)(v28 + (v29 << 6));
                        u64 m39;
                        u64 m37;
                        u64 m38;
                        if ((u32)a2 == 0) {
                            u64 m32;
                            u64 m30;
                            u64 m31;
                            if ((u8*)((u64)l11 + 0x40) == (u8*)t20) {
                                m32 = (u64)((u64)l11 + 0x40);
                                m30 = m24;
                                m31 = m25;
                            } else {
                                u64 m29;
                                u64 m27;
                                u64 m28;
                                u64 l15 = m24;
                                u64 l16 = m25;
                                u64 l17 = (u64)((u64)l11 + 0x40);
                                for (;;) {
                                    u64 v30 = At<u64>((void*)l17, 0x20);
                                    if (v30 == 0) {
                                        if ((u8*)((u64)l17 + 0x40) != (u8*)t20) {
                                            u64 nl15 = v30;
                                            u64 nl17 = (u64)((u64)l17 + 0x40);
                                            l15 = nl15;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            m29 = t20;
                                            m27 = v30;
                                            m28 = l16;
                                            break;
                                        }
                                    } else {
                                        u64 v31 = At<u64>((void*)v30, 0x0);
                                        u64 v32 = At<u64>((void*)v31, 0x10);
                                        Pair2 p8 = ((Pair2 (*)(u64))v32)(v30);
                                        u64 r8 = p8.x;
                                        u64 y8 = p8.y;
                                        if ((u32)r8 == 0xA62A133Du) {
                                            m29 = l17;
                                            m27 = r8;
                                            m28 = y8;
                                            break;
                                        } else {
                                            if ((u8*)((u64)l17 + 0x40) != (u8*)t20) {
                                                u64 nl15 = r8;
                                                u64 nl16 = y8;
                                                u64 nl17 = (u64)((u64)l17 + 0x40);
                                                l15 = nl15;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                m29 = t20;
                                                m27 = r8;
                                                m28 = y8;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m32 = m29;
                                m30 = m27;
                                m31 = m28;
                            }
                            m39 = m32;
                            m37 = m30;
                            m38 = m31;
                        } else {
                            u64 m35;
                            if ((u8*)((u64)l11 + 0x40) == (u8*)t20) {
                                m35 = (u64)((u64)l11 + 0x40);
                            } else {
                                u64 m33;
                                u64 l18 = (u64)((u64)l11 + 0x40);
                                for (;;) {
                                    u32 v33 = At<u32>((void*)l18, 0x0);
                                    if (v33 == (u32)a2) {
                                        m33 = l18;
                                        break;
                                    } else {
                                        if ((u8*)((u64)l18 + 0x40) != (u8*)t20) {
                                            l18 = (u64)((u64)l18 + 0x40);
                                            continue;
                                        } else {
                                            m33 = t20;
                                            break;
                                        }
                                    }
                                }
                                m35 = m33;
                            }
                            m39 = m35;
                            m37 = m24;
                            m38 = m25;
                        }
                        if ((u8*)m39 != (u8*)t11) {
                            u64 nl9 = m37;
                            u64 nl10 = m38;
                            u64 nl11 = m39;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m40 = m37;
                            break;
                        }
                    }
                    m45 = m40;
                    break;
                }
            } else {
                if (t0 != (u64)((u64)l0 + 0x40)) {
                    l0 = (u64)((u64)l0 + 0x40);
                    continue;
                } else {
                    m45 = (u64)(u64)self;
                    break;
                }
            }
        }
        m48 = m45;
    }
    return m48;
}

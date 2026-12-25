// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Pair2 Fn_71003DB8B8(u64, u64) __asm__("Fn_71003DB8B8");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_71007D2E0C(u64) __asm__("Fn_71007D2E0C");
Pair2 Fn_710094CDB8(void*, u64, void*) __asm__("Fn_710094CDB8");
void Fn_710094CE60(void*) __asm__("Fn_710094CE60");
Floats4f Fn_710094CEE4(void*, u64) __asm__("Fn_710094CEE4");
void Fn_710094D008(void*, u64, u64, u64) __asm__("Fn_710094D008");
u64 Fn_710094D2E4(u64, u64) __asm__("Fn_710094D2E4");
u64 Fn_7100FA3FA8(u64, u64) __asm__("Fn_7100FA3FA8");
void Fn_7100FA3FB8(u64, u64) __asm__("Fn_7100FA3FB8");
void Fn_7100FA3FC8(u64, u64) __asm__("Fn_7100FA3FC8");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj94C9DC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_710094C9DC(Obj94C9DC* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_710094C9DC");

// 0x710094C9DC
void Fn_710094C9DC(Obj94C9DC* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x1D0];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(frame, 0x158) = 0x0;
    At<u64>(frame, 0x160) = 0x0;
    At<u64>(frame, 0x10) = a1;
    void* m43;
    if ((u32)v0 == 0) {
        Fn_CEntityComponent_SendState(self, 0x49F2A40F, a1);
        u64 v1 = (u64)(s32)At<u32>(a3, 0x0);
        Fn_710094CEE4((frame + 0x158), v1);
        u64 v2 = (u64)(s32)At<u32>(a3, 0x0);
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>(a3, 0x420);
            u64 t0 = (u64)(v2 << 4);
            u64 l0 = t0;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                if (!(v4 == 0)) {
                    At<u32>(frame, 0x18) = 0x0;
                    Fn_710094CDB8((frame + 0x158), l1, (frame + 0x18));
                }
                u64 t1 = (u64)(l0 - 0x10ull);
                if (l0 == 0x10ull) {
                    break;
                } else {
                    u64 nl0 = t1;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        m43 = self;
    } else {
        u64 v5 = (u64)(s32)At<u32>(a3, 0x0);
        u64 t2 = (u64)(v5 + v0);
        Floats4f r3 = Fn_710094CEE4((frame + 0x158), t2);
        u64 v6 = (u64)(s32)At<u32>(a3, 0x0);
        u64 m17;
        if ((u32)v6 != 0) {
            u64 v7 = At<u64>(a3, 0x420);
            u64 t3 = (u64)(v7 + (v6 << 4));
            u64 m15;
            f32 l2 = r3.f0;
            f32 l3 = r3.f1;
            f32 l4 = r3.f2;
            f32 l5 = r3.f3;
            u64 l6 = 0x0;
            u64 l7 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l7, 0x0);
                u64 m14;
                if (v8 == 0) {
                    m14 = l6;
                } else {
                    u64 v9 = At<u64>(a2, 0x420);
                    u64 v10 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 t4 = (u64)&((Stride<16>*)(v9))[v10];
                    u64 v11 = At<u64>((void*)l7, 0x8);
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 + 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 m9;
                    u64 m8;
                    if ((u32)v10 != 0) {
                        u64 t9 = (u64)(v10 << 4);
                        At<u64>(frame, 0x8) = t4;
                        u64 m7;
                        u64 m5;
                        f32 l8 = l2;
                        u64 l9 = t9;
                        u64 l10 = v9;
                        for (;;) {
                            u64 v12 = At<u64>((void*)l10, 0x0);
                            Pair2 p4 = Fn_71003DB8B8(v8, v12);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                m7 = l10;
                                m5 = y4;
                                break;
                            } else {
                                u64 t10 = (u64)(l9 - 0x10ull);
                                if (l9 != 0x10ull) {
                                    u64 nl9 = t10;
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    u64 v13 = At<u64>(frame, 0x8);
                                    m7 = v13;
                                    m5 = y4;
                                    break;
                                }
                            }
                        }
                        m9 = m7;
                        m8 = m5;
                    } else {
                        m9 = v9;
                        m8 = l6;
                    }
                    u32 m10;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m10 = t12;
                            break;
                        }
                    }
                    u64 m12;
                    if ((s32)m10 <= (s32)0x0u) {
                        u64 v14 = At<u64>((void*)v11, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v15)(v11);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m12 = y5;
                    } else {
                        m12 = m8;
                    }
                    u64 v16 = At<u64>(a2, 0x420);
                    u64 v17 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 t15 = (u64)(v16 + (v17 << 4));
                    u64 m13;
                    if (m9 != t15) {
                        m13 = m12;
                    } else {
                        At<u32>(frame, 0x18) = 0x0;
                        Pair2 p6 = Fn_710094CDB8((frame + 0x158), l7, (frame + 0x18));
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m13 = y6;
                    }
                    m14 = m13;
                }
                if ((u64)((u64)l7 + 0x10) == t3) {
                    m15 = m14;
                    break;
                } else {
                    u64 nl6 = m14;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            m17 = m15;
        } else {
            m17 = 0x0;
        }
        u64 v18 = (u64)(s32)At<u32>(a2, 0x0);
        void* m41;
        if ((u32)v18 != 0) {
            u64 v19 = At<u64>(a2, 0x420);
            u64 t16 = (u64)(v19 + (v18 << 4));
            void* m37;
            u64 l11 = m17;
            u64 l12 = v19;
            u64 l13 = 0x1;
            for (;;) {
                u64 v20 = At<u64>((void*)l12, 0x0);
                u64 m33;
                u64 m35;
                void* m34;
                if (v20 == 0) {
                    m33 = l11;
                    m35 = l13;
                    m34 = self;
                } else {
                    u64 v21 = self->mUnk30;
                    u32 v22 = (u32)At<u8>((void*)v21, 0x8);
                    u64 m31;
                    u64 m32;
                    if (v22 != 0) {
                        At<u32>(frame, 0x18) = (u32)l13;
                        Pair2 p7 = Fn_710094CDB8((frame + 0x158), l12, (frame + 0x18));
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m31 = y7;
                        m32 = l13;
                    } else {
                        u64 v23 = At<u64>(a3, 0x420);
                        u64 v24 = (u64)(s32)At<u32>(a3, 0x0);
                        u64 t17 = (u64)(v23 + (v24 << 4));
                        u64 v25 = At<u64>((void*)l12, 0x8);
                        for (;;) {
                            u32 t18 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t19 = (u32)(t18 + 0x1u);
                            u32 t20 = t18;
                            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t21 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 m26;
                        u64 m25;
                        u64 m24;
                        if ((u32)v24 != 0) {
                            u64 t22 = (u64)(v24 << 4);
                            u64 m23;
                            u64 m21;
                            u64 l14 = t22;
                            u64 l15 = v23;
                            for (;;) {
                                u64 v26 = At<u64>((void*)l15, 0x0);
                                Pair2 p8 = Fn_71003DB8B8(v20, v26);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                if ((((u32)r8 >> 0) & 1) != 0) {
                                    m23 = l15;
                                    m21 = y8;
                                    break;
                                } else {
                                    u64 t23 = (u64)(l14 - 0x10ull);
                                    if (l14 != 0x10ull) {
                                        u64 nl14 = t23;
                                        u64 nl15 = (u64)((u64)l15 + 0x10);
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        m23 = t17;
                                        m21 = y8;
                                        break;
                                    }
                                }
                            }
                            m26 = m23;
                            m25 = 0x1;
                            m24 = m21;
                        } else {
                            m26 = v23;
                            m25 = l13;
                            m24 = l11;
                        }
                        u32 m27;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 - 0x1u);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 != 0) {
                                continue;
                            } else {
                                m27 = t25;
                                break;
                            }
                        }
                        u64 m29;
                        if ((s32)m27 <= (s32)0x0u) {
                            u64 v27 = At<u64>((void*)v25, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            Pair2 p9 = ((Pair2 (*)(u64))v28)(v25);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            m29 = y9;
                        } else {
                            m29 = m24;
                        }
                        u64 v29 = At<u64>(a3, 0x420);
                        u64 v30 = (u64)(s32)At<u32>(a3, 0x0);
                        u64 t28 = (u64)(v29 + (v30 << 4));
                        u64 m30;
                        if (m26 != t28) {
                            m30 = m29;
                        } else {
                            At<u32>(frame, 0x18) = (u32)m25;
                            Pair2 p10 = Fn_710094CDB8((frame + 0x158), l12, (frame + 0x18));
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            m30 = y10;
                        }
                        m31 = m30;
                        m32 = m25;
                    }
                    m33 = m31;
                    m35 = m32;
                    m34 = self;
                }
                if ((u64)((u64)l12 + 0x10) != t16) {
                    u64 nl11 = m33;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    u64 nl13 = m35;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m37 = m34;
                    break;
                }
            }
            m41 = m37;
        } else {
            m41 = self;
        }
        m43 = m41;
    }
    u64 v31 = At<u64>(frame, 0x10);
    At<void*>(frame, 0x150) = G_71017BDB50;
    u64 v32 = (u64)(s32)At<u32>(frame, 0x158);
    if (!((u32)v32 == 0)) {
        u64 v33 = At<u64>(frame, 0x160);
        u64 t29 = (u64)(v33 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x18u);
        u64 l16 = v33;
        for (;;) {
            u64 v34 = At<u64>((void*)l16, 0x0);
            if (!(v34 == 0)) {
                u64 r11 = Fn_71007D2E0C(v34);
                u64 v35 = At<u64>((void*)m43, 0x10);
                At<void*>(frame, 0x138) = (u8*)v31 + 0x38;
                At<u32>(frame, 0x140) = 0xA6175531;
                At<void*>(frame, 0x148) = (frame + 0x150);
                At<void*>(frame, 0x128) = (u8*)v35 + 0x40;
                At<void*>(frame, 0x130) = m43;
                new ((frame + 0x18)) Result(Fn_71003DD130((frame + 0x128)));
                u64 v36 = At<u64>(frame, 0x18);
                u64 v37 = At<u64>(frame, 0x20);
                u32 m55;
                if (v36 != v37) {
                    u32 m54;
                    for (;;) {
                        u32 v38 = At<u32>(frame, 0x120);
                        u64 r13 = Fn_710033F0D8((u8*)v31 + 0x38, (u64)v38);
                        if (r13 == 0) {
                            Fn_7100230F70((frame + 0x18));
                            u64 v39 = At<u64>(frame, 0x18);
                            u64 v40 = At<u64>(frame, 0x20);
                            if (v39 == v40) {
                                m54 = 0x1;
                                break;
                            } else {
                                continue;
                            }
                        } else {
                            u64 v41 = At<u64>((void*)r13, 0x20);
                            if (v41 == 0) {
                                Fn_7100230F70((frame + 0x18));
                                u64 v42 = At<u64>(frame, 0x18);
                                u64 v43 = At<u64>(frame, 0x20);
                                if (v42 == v43) {
                                    m54 = 0x1;
                                    break;
                                } else {
                                    continue;
                                }
                            } else {
                                u64 r16 = Fn_710094D2E4(v41, v31);
                                if (r16 == 0) {
                                    Fn_7100230F70((frame + 0x18));
                                    u64 v44 = At<u64>(frame, 0x18);
                                    u64 v45 = At<u64>(frame, 0x20);
                                    if (v44 == v45) {
                                        m54 = 0x1;
                                        break;
                                    } else {
                                        continue;
                                    }
                                } else {
                                    u64 r18 = Fn_7100FA3FA8(r16, v31);
                                    u32 v46 = At<u32>((void*)r11, 0x18);
                                    if (v46 == (u32)r18) {
                                        u32 v47 = At<u32>((void*)l16, 0x10);
                                        if (v47 == 0) {
                                            Fn_7100FA3FC8(r16, v31);
                                        } else {
                                            Fn_7100FA3FB8(r16, v31);
                                        }
                                        m54 = 0x0;
                                        break;
                                    } else {
                                        Fn_7100230F70((frame + 0x18));
                                        u64 v48 = At<u64>(frame, 0x18);
                                        u64 v49 = At<u64>(frame, 0x20);
                                        if (v48 == v49) {
                                            m54 = 0x1;
                                            break;
                                        } else {
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m55 = m54;
                } else {
                    m55 = 0x1;
                }
                u32 v50 = (u32)At<u8>(frame, 0x118);
                if (!(v50 == 0)) {
                    u64 v51 = At<u64>(frame, 0x108);
                    u32 m57;
                    for (;;) {
                        u32 t30 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t31 = (u32)(t30 - 0x1u);
                        u32 t32 = t30;
                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t33 != 0) {
                            continue;
                        } else {
                            m57 = t31;
                            break;
                        }
                    }
                    if ((s32)m57 <= (s32)0x0u) {
                        u64 v52 = At<u64>(frame, 0x108);
                        u64 v53 = At<u64>((void*)v52, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x8);
                        ((void (*)(u64))v54)(v52);
                    }
                }
                if (!(m55 == 0)) {
                    u64 v55 = At<u64>((void*)l16, 0x0);
                    u32 v56 = At<u32>((void*)l16, 0x10);
                    Fn_710094D008(m43, v31, v55, (u64)v56);
                }
            }
            if ((u64)((u64)l16 + 0x18) != t29) {
                l16 = (u64)((u64)l16 + 0x18);
                continue;
            } else {
                break;
            }
        }
    }
    Fn_710094CE60((frame + 0x158));
}

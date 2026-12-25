// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D15A0[] __asm__("g_71013D15A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj46C0AC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Fn_710046C0AC(Obj46C0AC* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710046C0AC");

// 0x710046C0AC
u64 Fn_710046C0AC(Obj46C0AC* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 m4;
    u64 m3;
    if ((u32)v2 == 0) {
        m4 = 0x0;  // cold
        m3 = v1;  // cold
    } else {
        u64 t0 = (u64)(v1 + (v2 << 6));
        u64 t1 = (u64)(v2 << 6);
        u64 m2;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            if (v3 == 0xF65B70CAu) {
                m2 = l1;
                break;
            } else {
                u64 t2 = (u64)(l0 - 0x40ull);
                if (l0 != 0x40ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t0;
                    break;
                }
            }
        }
        m4 = v2;
        m3 = m2;
    }
    u64 t3 = (u64)(v1 + (m4 << 6));
    void* m45;
    u64 m44;
    if ((u8*)m3 != (u8*)t3) {
        u64 v4 = (u64)Got_7101822E08;
        void* m39;
        u64 m37;
        f32 l2 = f0;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x1;
        u64 l5 = m3;
        for (;;) {
            u64 v5 = At<u64>((void*)l5, 0x20);
            u32 v6 = (u32)At<u8>((void*)v5, 0xC);
            u64 m29;
            u64 m30;
            void* m31;
            if (v6 != 0) {
                At<u64>(loc8, 0x58) = 0x0;
                At<u64>(loc8, 0x60) = v4;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = self->mUnk20;
                u32 v8 = self->mUnk18;
                At<u8>(loc8, 0x54) = (u8)(u32)l4;
                At<u32>(loc8, 0x20) = v8;
                u64 v9 = At<u64>((void*)v7, 0x38);
                Fn_memcpy((loc8 + 0x24), v9, 0x30);
                u64 r1 = Fn_FireConnection(self, a1, l5, (loc8 + 0x58), (loc8 + 0x20));
                u64 v10 = At<u64>(loc8, 0x60);
                u32 m8;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m8 = t9;
                        break;
                    }
                }
                u64 m13;
                if ((s32)m8 > (s32)0x0u) {
                    m13 = r1;
                } else {
                    u64 v11 = At<u64>(loc8, 0x60);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u64 r2 = ((u64 (*)(u64))v13)(v11);
                    m13 = r2;
                }
                m29 = m13;
                m30 = 0x1;
                m31 = a2;
            } else {
                u64 v14 = (u64)(s32)At<u32>(a2, 0x4);
                u32 v15 = At<u32>((void*)v5, 0x8);
                u64 t12 = (u64)(G_71013D15A0) + (v14 << 2);
                u32 v16 = At<u32>((void*)t12, 0x0);
                u64 m26;
                u64 m27;
                if (v16 == v15) {
                    At<u64>(loc8, 0x58) = 0x0;
                    At<u64>(loc8, 0x60) = v4;
                    for (;;) {
                        u32 t13 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t14 = (u32)(t13 + 0x1u);
                        u32 t15 = t13;
                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t16 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v17 = self->mUnk20;
                    u32 v18 = self->mUnk18;
                    At<u8>(loc8, 0x54) = (u8)(u32)l4;
                    At<u32>(loc8, 0x20) = v18;
                    u64 v19 = At<u64>((void*)v17, 0x38);
                    Fn_memcpy((loc8 + 0x24), v19, 0x30);
                    u64 r4 = Fn_FireConnection(self, a1, l5, (loc8 + 0x58), (loc8 + 0x20));
                    u64 v20 = At<u64>(loc8, 0x60);
                    u32 m18;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 - 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            m18 = t18;
                            break;
                        }
                    }
                    u64 m23;
                    if ((s32)m18 > (s32)0x0u) {
                        m23 = r4;
                    } else {
                        u64 v21 = At<u64>(loc8, 0x60);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        u64 r5 = ((u64 (*)(u64))v23)(v21);
                        m23 = r5;
                    }
                    m26 = m23;
                    m27 = 0x1;
                } else {
                    m26 = l3;
                    m27 = l4;
                }
                m29 = m26;
                m30 = m27;
                m31 = a2;
            }
            u64 v24 = At<u64>((void*)v0, 0x38);
            u64 v25 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t21 = (u64)(v24 + (v25 << 6));
            u64 m34;
            if ((u64)(u64)((u8*)l5 + 0x40) == t21) {
                m34 = (u64)(u64)(u8*)l5 + 0x40;
            } else {
                u64 m32;
                u64 l6 = (u64)(u64)(u8*)l5 + 0x40;
                for (;;) {
                    u32 v26 = At<u32>((void*)l6, 0x0);
                    if (v26 == 0xF65B70CAu) {
                        m32 = l6;
                        break;
                    } else {
                        if ((u64)(u64)((u8*)l6 + 0x40) != t21) {
                            l6 = (u64)(u64)(u8*)l6 + 0x40;
                            continue;
                        } else {
                            m32 = t21;
                            break;
                        }
                    }
                }
                m34 = m32;
            }
            if (m34 == t3) {
                m39 = m31;
                m37 = m29;
                break;
            } else {
                u64 nl3 = m29;
                u64 nl4 = m30;
                u64 nl5 = m34;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m45 = m39;
        m44 = m37;
    } else {
        m45 = a2;
        m44 = (u64)(u64)self;
    }
    u64 v27 = self->mUnk10;
    u64 v28 = (u64)(s32)At<u32>((void*)v27, 0x30);
    u64 m96;
    if ((u32)v28 == 0) {
        m96 = m44;
    } else {
        u64 v29 = At<u64>((void*)v27, 0x38);
        u64 t22 = (u64)(v28 << 6);
        u64 m92;
        u64 l7 = v29;
        u64 l8 = t22;
        for (;;) {
            u32 v30 = At<u32>((void*)l7, 0x0);
            if (v30 == 0xE39D60B6u) {
                u32 v31 = At<u32>((void*)m45, 0x0);
                At<u8>(loc8, 0x54) = 0x0;
                At<u32>(loc8, 0x20) = v31;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v31);
                if (ent0) {
                    u64 v32 = (u64)ent0;
                    u64 v35 = At<u64>((void*)v32, 0x20);
                    if (!(v35 == 0)) {
                        u64 v36 = At<u64>((void*)v35, 0x38);
                        Fn_memcpy((loc8 + 0x24), v36, 0x30);
                        At<u8>(loc8, 0x54) = 0x1;
                    }
                }
                At<void*>(loc8, 0x58) = (u8*)v27 + 0x20;
                At<u64>(loc8, 0x60) = 0xC2F99479E39D60B6;
                Pair2 p7 = Fn_FindEntry50B01C((loc8 + 0x58));
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                u64 v37 = At<u64>(loc8, 0x58);
                At<u64>(loc8, 0x10) = r7;
                At<u64>(loc8, 0x18) = y7;
                u64 v38 = At<u64>((void*)v37, 0x18);
                u64 v39 = (u64)(s32)At<u32>((void*)v37, 0x10);
                u64 t27 = (u64)(v38 + (v39 << 6));
                if (t27 == y7) {
                    m92 = r7;
                    break;
                } else {
                    u64 v40 = (u64)Got_7101822E08;
                    u64 m88;
                    u64 l9 = y7;
                    for (;;) {
                        u64 v41 = At<u64>((void*)l9, 0x20);
                        u32 v42 = (u32)At<u8>((void*)v41, 0xC);
                        if (v42 != 0) {
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = v40;
                            for (;;) {
                                u32 t28 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t29 = (u32)(t28 + 0x1u);
                                u32 t30 = t28;
                                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t31 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, l9, (loc8 + 0x0), (loc8 + 0x20));
                            u64 v43 = At<u64>(loc8, 0x8);
                            u32 m67;
                            for (;;) {
                                u32 t32 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t33 = (u32)(t32 - 0x1u);
                                u32 t34 = t32;
                                u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t35 != 0) {
                                    continue;
                                } else {
                                    m67 = t33;
                                    break;
                                }
                            }
                            if (!((s32)m67 > (s32)0x0u)) {
                                u64 v44 = At<u64>(loc8, 0x8);
                                u64 v45 = At<u64>((void*)v44, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(u64))v46)(v44);
                            }
                        } else {
                            u64 v47 = (u64)(s32)At<u32>((void*)m45, 0x4);
                            u32 v48 = At<u32>((void*)v41, 0x8);
                            u64 t36 = (u64)(G_71013D15A0) + (v47 << 2);
                            u32 v49 = At<u32>((void*)t36, 0x0);
                            if (v49 == v48) {
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x8) = v40;
                                for (;;) {
                                    u32 t37 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t38 = (u32)(t37 + 0x1u);
                                    u32 t39 = t37;
                                    u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t40 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_FireConnection(self, a1, l9, (loc8 + 0x0), (loc8 + 0x20));
                                u64 v50 = At<u64>(loc8, 0x8);
                                u32 m77;
                                for (;;) {
                                    u32 t41 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t42 = (u32)(t41 - 0x1u);
                                    u32 t43 = t41;
                                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t44 != 0) {
                                        continue;
                                    } else {
                                        m77 = t42;
                                        break;
                                    }
                                }
                                if (!((s32)m77 > (s32)0x0u)) {
                                    u64 v51 = At<u64>(loc8, 0x8);
                                    u64 v52 = At<u64>((void*)v51, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x8);
                                    ((void (*)(u64))v53)(v51);
                                }
                            }
                        }
                        u64 r12 = Fn_FilteredIterator_Next((loc8 + 0x10), 0x0, 0x0);
                        u64 v54 = At<u64>(loc8, 0x18);
                        if (v54 != t27) {
                            l9 = v54;
                            continue;
                        } else {
                            m88 = r12;
                            break;
                        }
                    }
                    m92 = m88;
                    break;
                }
            } else {
                u64 t45 = (u64)(l8 - 0x40ull);
                if (l8 != 0x40ull) {
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x40;
                    u64 nl8 = t45;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m92 = m44;
                    break;
                }
            }
        }
        m96 = m92;
    }
    return m96;
}

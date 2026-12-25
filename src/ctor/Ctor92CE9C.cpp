// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710195C540[] __asm__("g_710195C540");
extern u8 G_710195C548[] __asm__("g_710195C548");
extern u8 G_710195C550[] __asm__("g_710195C550") __attribute__((aligned(8)));
void Fn_710018AE34(u64, u64, void*, void*) __asm__("Fn_710018AE34");
u64 Fn_7100C43F7C(void*, u64, u64) __asm__("Fn_7100C43F7C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_HandleOwner100D69C_Resolve(void*, u64, u64) __asm__("_ZN18HandleOwner100D69C7ResolveEP11EntityWorld");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj92CE9C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mUnk5C;  // 0x5C
};

void Fn_710092CE9C(Obj92CE9C* self, u64 a1, u8* a2) __asm__("Fn_710092CE9C");

// 0x710092CE9C
void Fn_710092CE9C(Obj92CE9C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x198];
    u64 v0 = At<u64>(a2, 0x0);
    void* m26;
    u64 m28;
    u64 m25;
    u64 m27;
    if (v0 == 0) {
        m26 = self;
        m28 = 0x0;
        m25 = 0x0;
        m27 = 0x0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u32 v2 = self->mUnk58;
        u32 t0 = (u32)(v2 - 0x3u);
        u64 v3 = At<u64>((void*)v1, 0x10);
        u64 r0 = ((u64 (*)(u64, u64))v3)(v0, (u64)v2);
        u64 m19;
        u64 m17;
        u64 m18;
        if (t0 > 0x2u) {
            u64 v4 = self->mUnk30;
            u32 v5 = (u32)At<u8>((void*)v4, 0x70);
            u64 m10;
            u64 m11;
            if (v5 == 0) {
                self->mUnk5C = 0x0;
                m10 = 0x0;
                m11 = r0;
            } else {
                u64 v6 = At<u64>(a2, 0x0);
                u32 v7 = self->mUnk58;
                u32 t1 = (u32)(v7 + 0x3u);
                u64 v8 = At<u64>((void*)v6, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 r1 = ((u64 (*)(u64, u64))v9)(v6, (u64)t1);
                u64 v10 = self->mUnk30;
                self->mUnk5C = 0x0;
                u32 v11 = (u32)At<u8>((void*)v10, 0x70);
                u64 m4;
                if ((r1 != 0x0ull) ? v11 == 0x0u : 1) {
                    m4 = r0;
                } else {
                    u64 m2;
                    if (r0 == 0) {
                        self->mUnk5C = 0x1;
                        m2 = r1;
                    } else {
                        u64 t2 = (u64)((u8*)r1) + 0x7F600ull;
                        f64 v12 = At<f64>((void*)t2, 0x0);
                        u64 t3 = (u64)((u8*)r0) + 0x7F600ull;
                        f64 v13 = At<f64>((void*)t3, 0x0);
                        u64 m0;
                        if (!(v12 > v13)) {
                            m0 = r0;
                        } else {
                            self->mUnk5C = 0x1;
                            m0 = r1;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m10 = r1;
                m11 = m4;
            }
            m19 = r0;
            m17 = m10;
            m18 = m11;
        } else {
            self->mUnk5C = 0x1;
            m19 = 0x0;
            m17 = r0;
            m18 = r0;
        }
        m26 = self;
        m28 = m19;
        m25 = m17;
        m27 = m18;
    }
    u64 r2 = Fn_7100C43F7C(m26, m28, m25);
    u64 v14 = At<u64>((void*)m26, 0x30);
    At<u32>((void*)m26, 0x40) = (u32)r2;
    u64 t4 = (u64)(((u32)r2 == 0x0u) ? (u64)((u64)v14 + 0x38) : (u64)((u64)m27 + 0x7F594));
    u64 v15 = At<u64>((void*)t4, 0x0);
    u64 v16 = At<u64>((void*)t4, 0x8);
    At<u64>((void*)m26, 0x44) = v15;
    u32 v17 = At<u32>((void*)m26, 0x38);
    At<u64>((void*)m26, 0x4C) = v16;
    if (!((u32)(v17 + 0x1u) == 0)) {
        u64 t5 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v18 = At<u64>((void*)t7, 0x0);
        if (!(v18 == 0)) {
            u32 v19 = At<u32>((void*)v18, 0x18);
            if (!(v19 != v17)) {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t8 = (u32)(v20 & 0x6u);
                if (!(t8 != 0x2u)) {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r3 = ((u64 (*)(u64))v22)(v18);
                    if (!((u32)r3 != 0x38ACAAF1u)) {
                        u32 v23 = At<u32>((void*)m26, 0x40);
                        u32 t9 = (u32)(v23 - 0x2u);
                        if (t9 < 0x2u) {
                            u64 t10 = (u64)((u8*)m27) + 0x7F5D8ull;
                            u64 v24 = At<u64>((void*)t10, 0x0);
                            void* m40;
                            if (v24 == 0) {
                                m40 = (u8*)m27 + 0x7F5A8;
                            } else {
                                u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x0);
                                void* m36;
                                if ((u32)v25 == 0) {
                                    m36 = (u8*)m27 + 0x7F5A8;
                                } else {
                                    u64 v26 = At<u64>((void*)v24, 0x8);
                                    u64 t11 = (u64)((u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x258u);
                                    void* m33;
                                    u64 l0 = (u64)((u64)m26 + 0x44);
                                    for (;;) {
                                    cont0:;
                                        u64 v27 = At<u64>((void*)l0, 0x0);
                                        u64 v28 = At<u64>((void*)l0, 0x8);
                                        u64 l1 = t11;
                                        u64 l2 = (u64)((u64)v26 + 0xA0);
                                        for (;;) {
                                            u64 v29 = At<u64>((void*)l2, -0xA0);
                                            if (v29 == v27) {
                                                u64 v30 = At<u64>((void*)l2, -0x98);
                                                if (v30 != v28) {
                                                    u64 t12 = (u64)(l1 - 0x258ull);
                                                    if (l1 != 0x258ull) {
                                                        u64 nl1 = t12;
                                                        u64 nl2 = (u64)((u64)l2 + 0x258);
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        continue;
                                                    } else {
                                                        m33 = (u8*)m27 + 0x7F5A8;
                                                        goto brk0;
                                                    }
                                                } else {
                                                    u32 v31 = At<u32>((void*)l2, -0x74);
                                                    if (v31 != 0x1u) {
                                                        l0 = l2;
                                                        goto cont0;
                                                    } else {
                                                        m33 = (u8*)l2 - 0x90;
                                                        goto brk0;
                                                    }
                                                }
                                            } else {
                                                u64 t13 = (u64)(l1 - 0x258ull);
                                                if (l1 != 0x258ull) {
                                                    u64 nl1 = t13;
                                                    u64 nl2 = (u64)((u64)l2 + 0x258);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    m33 = (u8*)m27 + 0x7F5A8;
                                                    goto brk0;
                                                }
                                            }
                                        }
                                    }
                                    brk0:;
                                    m36 = m33;
                                }
                                m40 = m36;
                            }
                            u64 v32 = At<u64>((void*)m40, 0x10);
                            if (!(v32 == 0)) {
                                At<u32>(loc8, 0x0) = 0x0;
                                Fn_710018AE34(v18, a1, m40, (loc8 + 0x0));
                                u32 v33 = At<u32>(loc8, 0x0);
                                if ((s32)v33 >= (s32)0x1u) {
                                    u64 l3 = 0x0;
                                    for (;;) {
                                        u64 t14 = (u64)((u64)(u64)((loc8 + 0x8)) + (l3 << 6));
                                        u32 v34 = (u32)At<u8>((void*)t14, 0x38);
                                        if (v34 != 0) {
                                            u64 v35 = At<u64>((void*)t14, 0x28);
                                            if (!(v35 == 0)) {
                                                u32 m46;
                                                for (;;) {
                                                    u32 t15 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t16 = (u32)(t15 - 0x1u);
                                                    u32 t17 = t15;
                                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t18 != 0) {
                                                        continue;
                                                    } else {
                                                        m46 = (u32)(t15 != 0x1u);
                                                        break;
                                                    }
                                                }
                                                if (!(m46 != 0)) {
                                                    u64 v36 = At<u64>((void*)t14, 0x28);
                                                    if (!(v36 == 0)) {
                                                        u64 v37 = At<u64>(G_710182C348, 0x10);
                                                        u64 v38 = At<u64>(G_710182C348, 0);
                                                        u64 t19 = (u64)(v36 - v38);
                                                        u64 v39 = At<u64>(G_710182C348, 0x20);
                                                        u64 t20 = (u64)(t19 >> 17);
                                                        u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                                                        u64 t22 = (u64)((u8*)v37) + t21;
                                                        u64 v40 = At<u64>((void*)t22, 0x0);
                                                        u64 t23 = (u64)((v40 == 0x0ull) ? v39 : v40);
                                                        if (!(t23 == 0)) {
                                                            u64 v41 = At<u64>((void*)t23, 0x0);
                                                            u64 v42 = At<u64>((void*)v41, 0x30);
                                                            ((void (*)(u64, u64))v42)(t23, v36);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v43 = (u64)(s32)At<u32>(loc8, 0x0);
                                        if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v43) {
                                            break;
                                        } else {
                                            l3 = (u64)((u64)l3 + 0x1);
                                            continue;
                                        }
                                    }
                                }
                            }
                        } else {
                            if (v23 == 0x1u) {
                                u64 v44 = At<u64>((void*)m26, 0x30);
                                At<u32>(loc8, 0x0) = 0x0;
                                Fn_710018AE34(v18, a1, (u8*)v44 + 0x20, (loc8 + 0x0));
                                u32 v45 = At<u32>(loc8, 0x0);
                                if ((s32)v45 >= (s32)0x1u) {
                                    u64 l4 = 0x0;
                                    for (;;) {
                                        u64 t24 = (u64)((u64)(u64)((loc8 + 0x8)) + (l4 << 6));
                                        u32 v46 = (u32)At<u8>((void*)t24, 0x38);
                                        if (v46 != 0) {
                                            u64 v47 = At<u64>((void*)t24, 0x28);
                                            if (!(v47 == 0)) {
                                                u32 m57;
                                                for (;;) {
                                                    u32 t25 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t26 = (u32)(t25 - 0x1u);
                                                    u32 t27 = t25;
                                                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t28 != 0) {
                                                        continue;
                                                    } else {
                                                        m57 = (u32)(t25 != 0x1u);
                                                        break;
                                                    }
                                                }
                                                if (!(m57 != 0)) {
                                                    u64 v48 = At<u64>((void*)t24, 0x28);
                                                    if (!(v48 == 0)) {
                                                        u64 v49 = At<u64>(G_710182C348, 0x10);
                                                        u64 v50 = At<u64>(G_710182C348, 0);
                                                        u64 t29 = (u64)(v48 - v50);
                                                        u64 v51 = At<u64>(G_710182C348, 0x20);
                                                        u64 t30 = (u64)(t29 >> 17);
                                                        u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                                                        u64 t32 = (u64)((u8*)v49) + t31;
                                                        u64 v52 = At<u64>((void*)t32, 0x0);
                                                        u64 t33 = (u64)((v52 == 0x0ull) ? v51 : v52);
                                                        if (!(t33 == 0)) {
                                                            u64 v53 = At<u64>((void*)t33, 0x0);
                                                            u64 v54 = At<u64>((void*)v53, 0x30);
                                                            ((void (*)(u64, u64))v54)(t33, v48);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v55 = (u64)(s32)At<u32>(loc8, 0x0);
                                        if ((s64)(u64)((u64)l4 + 0x1) >= (s64)v55) {
                                            break;
                                        } else {
                                            l4 = (u64)((u64)l4 + 0x1);
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                if (!(v23 != 0)) {
                                    u64 v56 = At<u64>((void*)m26, 0x30);
                                    At<u32>(loc8, 0x0) = 0x0;
                                    Fn_710018AE34(v18, a1, (u8*)v56 + 0x8, (loc8 + 0x0));
                                    u32 v57 = At<u32>(loc8, 0x0);
                                    if ((s32)v57 >= (s32)0x1u) {
                                        u64 l5 = 0x0;
                                        for (;;) {
                                            u64 t34 = (u64)((u64)(u64)((loc8 + 0x8)) + (l5 << 6));
                                            u32 v58 = (u32)At<u8>((void*)t34, 0x38);
                                            if (v58 != 0) {
                                                u64 v59 = At<u64>((void*)t34, 0x28);
                                                if (!(v59 == 0)) {
                                                    u32 m66;
                                                    for (;;) {
                                                        u32 t35 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t36 = (u32)(t35 - 0x1u);
                                                        u32 t37 = t35;
                                                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t38 != 0) {
                                                            continue;
                                                        } else {
                                                            m66 = (u32)(t35 != 0x1u);
                                                            break;
                                                        }
                                                    }
                                                    if (!(m66 != 0)) {
                                                        u64 v60 = At<u64>((void*)t34, 0x28);
                                                        if (!(v60 == 0)) {
                                                            u64 v61 = At<u64>(G_710182C348, 0x10);
                                                            u64 v62 = At<u64>(G_710182C348, 0);
                                                            u64 t39 = (u64)(v60 - v62);
                                                            u64 v63 = At<u64>(G_710182C348, 0x20);
                                                            u64 t40 = (u64)(t39 >> 17);
                                                            u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                                                            u64 t42 = (u64)((u8*)v61) + t41;
                                                            u64 v64 = At<u64>((void*)t42, 0x0);
                                                            u64 t43 = (u64)((v64 == 0x0ull) ? v63 : v64);
                                                            if (!(t43 == 0)) {
                                                                u64 v65 = At<u64>((void*)t43, 0x0);
                                                                u64 v66 = At<u64>((void*)v65, 0x30);
                                                                ((void (*)(u64, u64))v66)(t43, v60);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            u64 v67 = (u64)(s32)At<u32>(loc8, 0x0);
                                            if ((s64)(u64)((u64)l5 + 0x1) >= (s64)v67) {
                                                break;
                                            } else {
                                                l5 = (u64)((u64)l5 + 0x1);
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 r10 = Fn_HandleOwner100D69C_Resolve(m26, a1, JUNK_X(2));
    if (!(r10 == 0)) {
        u64 v68 = At<u64>((void*)r10, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x68);
        ((void (*)(u64, u64, u64, void*))v69)(r10, a1, m27, m26);
    }
    u8 t44 = __atomic_load_n((u8*)(G_710195C550), __ATOMIC_ACQUIRE);
    if ((((u32)t44 >> 0) & 1) == 0) {
        u64 r12 = Fn___cxa_guard_acquire(G_710195C550);
        if (!((u32)r12 == 0)) {
            At<u64>(G_710195C540, 0) = 0x21B56D45BC03C1CE;
            At<u64>(G_710195C548, 0) = 0x9B8D3E515C3C32C0;
            Fn___cxa_guard_release(G_710195C550);
        }
    }
    u64 v70 = (u64)(s32)At<u32>((void*)m26, 0x40);
    u64 v71 = At<u64>((void*)m26, 0x20);
    u64 t45 = (u64)(G_710195C540) + (v70 << 2);
    u32 v72 = At<u32>((void*)t45, 0x0);
    u32 v73 = At<u32>((void*)m26, 0x18);
    u64 v74 = At<u64>((void*)v71, 0x38);
    At<u32>(loc8, 0x0) = v73;
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), v74, 0x30);
    At<u64>(loc8, 0x188) = 0x0;
    At<void*>(loc8, 0x190) = G_7101825338;
    for (;;) {
        u32 t46 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t47 = (u32)(t46 + 0x1u);
        u32 t48 = t46;
        u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t49 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v75 = At<u64>((void*)m26, 0x10);
    u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x30);
    if (!((u32)v76 == 0)) {
        u64 v77 = At<u64>((void*)v75, 0x38);
        u64 t50 = (u64)(v76 << 6);
        u64 l6 = v77;
        u64 l7 = t50;
        for (;;) {
            u32 v78 = At<u32>((void*)l6, 0x0);
            if (!(v78 != v72)) {
                Fn_FireConnection(m26, a1, l6, (loc8 + 0x188), (loc8 + 0x0));
            }
            u64 t51 = (u64)(l7 - 0x40ull);
            if (l7 != 0x40ull) {
                u64 nl6 = (u64)((u64)l6 + 0x40);
                u64 nl7 = t51;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v79 = At<u64>(loc8, 0x190);
    u32 m104;
    for (;;) {
        u32 t52 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
        u32 t53 = (u32)(t52 - 0x1u);
        u32 t54 = t52;
        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t55 != 0) {
            continue;
        } else {
            m104 = t53;
            break;
        }
    }
    if ((s32)m104 <= (s32)0x0u) {
        u64 v80 = At<u64>(loc8, 0x190);
        u64 v81 = At<u64>((void*)v80, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x8);
        ((void (*)(u64))v82)(v80);
    }
    u64 v83 = At<u64>((void*)m26, 0x20);
    u32 v84 = At<u32>((void*)m26, 0x18);
    At<u32>(loc8, 0x0) = v84;
    u64 v85 = At<u64>((void*)v83, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), v85, 0x30);
    At<u64>(loc8, 0x188) = 0x0;
    At<void*>(loc8, 0x190) = G_7101825338;
    for (;;) {
        u32 t56 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t57 = (u32)(t56 + 0x1u);
        u32 t58 = t56;
        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t59 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v86 = At<u64>((void*)m26, 0x10);
    u64 v87 = (u64)(s32)At<u32>((void*)v86, 0x30);
    if (!((u32)v87 == 0)) {
        u64 v88 = At<u64>((void*)v86, 0x38);
        u64 t60 = (u64)(v87 << 6);
        u64 l8 = v88;
        u64 l9 = t60;
        for (;;) {
            u32 v89 = At<u32>((void*)l8, 0x0);
            if (!(v89 != 0x5373CFACu)) {
                Fn_FireConnection(m26, a1, l8, (loc8 + 0x188), (loc8 + 0x0));
            }
            u64 t61 = (u64)(l9 - 0x40ull);
            if (l9 != 0x40ull) {
                u64 nl8 = (u64)((u64)l8 + 0x40);
                u64 nl9 = t61;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v90 = At<u64>(loc8, 0x190);
    u32 m112;
    for (;;) {
        u32 t62 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
        u32 t63 = (u32)(t62 - 0x1u);
        u32 t64 = t62;
        u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t65 != 0) {
            continue;
        } else {
            m112 = t63;
            break;
        }
    }
    if ((s32)m112 <= (s32)0x0u) {
        u64 v91 = At<u64>(loc8, 0x190);
        u64 v92 = At<u64>((void*)v91, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x8);
        ((void (*)(u64))v93)(v91);
    }
}

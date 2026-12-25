// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822EE0[];  // GOT entry 0x7101822EE0
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C858[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
extern u8 G_710182CAF8[] __asm__("g_710182CAF8") __attribute__((aligned(8)));
void Fn_7100102460() __asm__("Fn_7100102460");
void Fn_7100113050(u64, u64) __asm__("Fn_7100113050");
bool Fn_AllLoadedB3D5F0(u64, u64) __asm__("_Z15AllLoadedB3D5F0PKjj");
f32 Fn_ClearHandleA5B310(u64) __asm__("_Z17ClearHandleA5B310P12HandleA5B310");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_3(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjBA49B4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x7C];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x40];
    u8 mUnkE0;  // 0xE0
};

bool InitBA49B4(ObjBA49B4* self, u64 a1, u64 a2);

// 0x7100BA49B4
bool InitBA49B4(ObjBA49B4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 r0 = Fn_nn_os();
    u64 t0 = (u64)((u64)a2 & 0xFF00000000ull);
    bool m97;
    u64 l0 = t0;
    for (;;) {
        if (l0 != 0) {
            f32 t1 = __builtin_bit_cast(f32, (u32)a2);
            u64 r1 = Fn_nn_os();
            u64 t2 = (u64)(r1 - r0);
            f32 t3 = (f32)(s64)t2;
            f32 v0 = At<f32>(G_710182A050, 0);
            f32 t4 = v0 * t3;
            if (t4 < t1) {
                u64 v1 = self->mUnk08;
                u32 t5 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                if (t5 != 0x9u) {
                    if (t5 > 0xBu) {
                        m97 = 0x1;
                        break;
                    } else {
                        switch (t5) {
                        case 7:
                            {
                                m97 = 0x0;
                                goto brk0;
                            }
                        case 0:
                        case 1:
                        case 3:
                        case 4:
                        case 6:
                        case 8:
                        case 11:
                            {
                                u64 v2 = (u64)(s32)self->mUnk18;
                                if ((u32)v2 != 0) {
                                    u64 t6 = (u64)(v2 + (v2 << 2));
                                    u64 t7 = (u64)(t6 << 3);
                                    u8* l3 = (u8*)self + 0x20;
                                    u8* e4 = (u8*)((u64)(l3 + (t7)));
                                    for (;;) {
                                        Fn_ClearHandleA5B310((u64)l3);
                                        u8* nl3 = l3 + 0x28;
                                        if (nl3 == e4) {
                                            break;
                                        } else {
                                            l3 = nl3;
                                            continue;
                                        }
                                    }
                                }
                                u64 v3 = At<u64>(G_710182CAF8, 0);
                                u64 v4 = At<u64>((void*)v3, 0x10);
                                u64 t9 = (u64)(v4 + 0x2004ull);
                                u32 t10 = __atomic_load_n((u32*)((u8*)v4 + 0x2000), __ATOMIC_ACQUIRE);
                                u32 t11 = __atomic_load_n((u32*)((u8*)t9), __ATOMIC_ACQUIRE);
                                u32 t12 = (u32)(t10 + 0x1u);
                                u32 t13 = (u32)(t12 & 0x3FFu);
                                if (!(t13 == t11)) {
                                    u64 v5 = self->mUnk08;
                                    (__atomic_store_n((u32*)((u8*)v5 + 0x8), 0x9, __ATOMIC_RELEASE), 0u);
                                    u64 v6 = self->mUnk08;
                                    u64 v7 = self->mUnk10;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 r3 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                    u64 v8 = (u64)Got_7101822EE0;
                                    At<u64>((void*)r3, 0x10) = v7;
                                    At<void*>((void*)r3, 0x0) = (u8*)v8 + 0x10;
                                    At<u64>((void*)r3, 0x8) = v6;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>((void*)r3, 0x18) = a1;
                                    u32 m19;
                                    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m19 = t24;
                                    if ((s32)m19 <= (s32)0x0u) {
                                        u64 v9 = At<u64>((void*)v7, 0x0);
                                        u64 v10 = At<u64>((void*)v9, 0x8);
                                        ((void (*)(u64))v10)(v7);
                                    }
                                    u64 v11 = At<u64>(G_710182CAF8, 0);
                                    u64 v12 = At<u64>((void*)v11, 0x10);
                                    u32 t27 = __atomic_load_n((u32*)((u8*)v12 + 0x2000), __ATOMIC_ACQUIRE);
                                    u64 t28 = (u64)((u8*)v12) + ((u64)(u32)t27 << 3);
                                    At<u64>((void*)t28, 0x0) = r3;
                                    u32 t29 = __atomic_load_n((u32*)((u8*)v12 + 0x2000), __ATOMIC_ACQUIRE);
                                    u32 t30 = (u32)(t29 + 0x1u);
                                    u32 t31 = (u32)(t30 & 0x3FFu);
                                    (__atomic_store_n((u32*)((u8*)v12 + 0x2000), t31, __ATOMIC_RELEASE), 0u);
                                    u64 v13 = At<u64>(G_710182CAF8, 0);
                                    u64 v14 = At<u64>((void*)v13, 0x30);
                                    Fn_nn_os_3(v14);
                                }
                                m97 = 0x0;
                                goto brk0;
                            }
                        case 10:
                            {
                                u64 v15 = self->mUnk08;
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x20);
                                ((void (*)(u64, u64, f32, f32))v17)(v15, a1, t4, v0);
                                u64 v18 = self->mUnk10;
                                u32 m33;
                                u32 t34 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m33 = t34;
                                if (!((s32)m33 > (s32)0x0u)) {
                                    u64 v19 = self->mUnk10;
                                    u64 v20 = At<u64>((void*)v19, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x8);
                                    ((void (*)(u64))v21)(v19);
                                }
                                u64 v22 = (u64)Got_7101822E08;
                                self->mUnk08 = 0x0;
                                self->mUnk10 = v22;
                                __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m97 = 0x1;
                                goto brk0;
                            }
                        case 5:
                            {
                                u64 v23 = self->mUnk98;
                                At<u64>(frame, 0x8) = l0;
                                if (v23 != 0) {
                                    self->mUnk98 = 0x0;
                                    HeapFreeSel((void*)v23);  // inline HeapFreeSel
                                }
                                u64 v30 = self->mUnk08;
                                self->mUnkE0 = 0x0;
                                u32 v31 = At<u32>((void*)v30, 0xD8);
                                if (v31 == 0) {
                                    (__atomic_store_n((u32*)((u8*)v30 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                    u64 v32 = At<u64>(frame, 0x8);
                                    l0 = v32;
                                    continue;
                                } else {
                                    u64 v33 = At<u64>((void*)v30, 0x100);
                                    bool r9 = Fn_AllLoadedB3D5F0(v33, (u64)v31);
                                    if (!r9) {
                                        u64 v34 = At<u64>(G_710182C858, 0);
                                        if (v34 == 0) {
                                            Fn_7100102460();
                                        } else {
                                            u32 v35 = (u32)At<u8>(G_710182C860, 0);
                                            if (!(v35 != 0)) {
                                                Fn_7100102460();
                                            }
                                        }
                                        m97 = 0x0;
                                        goto brk0;
                                    } else {
                                        u64 v36 = At<u64>((void*)v30, 0x100);
                                        u32 v37 = At<u32>((void*)v30, 0xD8);
                                        Fn_7100113050(v36, (u64)v37);
                                        At<u32>((void*)v30, 0xD8) = 0x0;
                                        At<u32>((void*)v30, 0xE0) = 0x0;
                                        At<u32>((void*)v30, 0xF0) = 0x0;
                                        u64 v38 = self->mUnk08;
                                        (__atomic_store_n((u32*)((u8*)v38 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                        u64 v39 = At<u64>(frame, 0x8);
                                        l0 = v39;
                                        continue;
                                    }
                                }
                            }
                        case 2:
                        case 9:
                            {
                                m97 = 0x1;
                                goto brk0;
                            }
                        }
                    }
                } else {
                    m97 = 0x0;
                    break;
                }
            } else {
                m97 = 0x1;
                break;
            }
        } else {
            u64 v40 = self->mUnk08;
            u32 t48 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
            if (t48 != 0x9u) {
                if (t48 > 0xBu) {
                    m97 = 0x1;
                    break;
                } else {
                    switch (t48) {
                    case 7:
                        {
                            m97 = 0x0;
                            goto brk0;
                        }
                    case 0:
                    case 1:
                    case 3:
                    case 4:
                    case 6:
                    case 8:
                    case 11:
                        {
                            u64 v41 = (u64)(s32)self->mUnk18;
                            if ((u32)v41 != 0) {
                                u64 t49 = (u64)(v41 + (v41 << 2));
                                u64 t50 = (u64)(t49 << 3);
                                u8* l6 = (u8*)self + 0x20;
                                u8* e7 = (u8*)((u64)(l6 + (t50)));
                                for (;;) {
                                    ((u64 (*)(u64))Fn_ClearHandleA5B310)((u64)l6);
                                    u8* nl6 = l6 + 0x28;
                                    if (nl6 == e7) {
                                        break;
                                    } else {
                                        l6 = nl6;
                                        continue;
                                    }
                                }
                            }
                            u64 v42 = At<u64>(G_710182CAF8, 0);
                            u64 v43 = At<u64>((void*)v42, 0x10);
                            u64 t52 = (u64)(v43 + 0x2004ull);
                            u32 t53 = __atomic_load_n((u32*)((u8*)v43 + 0x2000), __ATOMIC_ACQUIRE);
                            u32 t54 = __atomic_load_n((u32*)((u8*)t52), __ATOMIC_ACQUIRE);
                            u32 t55 = (u32)(t53 + 0x1u);
                            u32 t56 = (u32)(t55 & 0x3FFu);
                            if (!(t56 == t54)) {
                                u64 v44 = self->mUnk08;
                                (__atomic_store_n((u32*)((u8*)v44 + 0x8), 0x9, __ATOMIC_RELEASE), 0u);
                                u64 v45 = self->mUnk08;
                                u64 v46 = self->mUnk10;
                                __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 r14 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                u64 v47 = (u64)Got_7101822EE0;
                                At<u64>((void*)r14, 0x10) = v46;
                                At<void*>((void*)r14, 0x0) = (u8*)v47 + 0x10;
                                At<u64>((void*)r14, 0x8) = v45;
                                __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r14, 0x18) = a1;
                                u32 m72;
                                u32 t67 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m72 = t67;
                                if ((s32)m72 <= (s32)0x0u) {
                                    u64 v48 = At<u64>((void*)v46, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x8);
                                    ((void (*)(u64))v49)(v46);
                                }
                                u64 v50 = At<u64>(G_710182CAF8, 0);
                                u64 v51 = At<u64>((void*)v50, 0x10);
                                u32 t70 = __atomic_load_n((u32*)((u8*)v51 + 0x2000), __ATOMIC_ACQUIRE);
                                u64 t71 = (u64)((u8*)v51) + ((u64)(u32)t70 << 3);
                                At<u64>((void*)t71, 0x0) = r14;
                                u32 t72 = __atomic_load_n((u32*)((u8*)v51 + 0x2000), __ATOMIC_ACQUIRE);
                                u32 t73 = (u32)(t72 + 0x1u);
                                u32 t74 = (u32)(t73 & 0x3FFu);
                                (__atomic_store_n((u32*)((u8*)v51 + 0x2000), t74, __ATOMIC_RELEASE), 0u);
                                u64 v52 = At<u64>(G_710182CAF8, 0);
                                u64 v53 = At<u64>((void*)v52, 0x30);
                                Fn_nn_os_3(v53);
                            }
                            m97 = 0x0;
                            goto brk0;
                        }
                    case 10:
                        {
                            u64 v54 = self->mUnk08;
                            u64 v55 = At<u64>((void*)v54, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x20);
                            ((void (*)(u64, u64))v56)(v54, a1);
                            u64 v57 = self->mUnk10;
                            u32 m80;
                            u32 t77 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m80 = t77;
                            if (!((s32)m80 > (s32)0x0u)) {
                                u64 v58 = self->mUnk10;
                                u64 v59 = At<u64>((void*)v58, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x8);
                                ((void (*)(u64))v60)(v58);
                            }
                            u64 v61 = (u64)Got_7101822E08;
                            self->mUnk08 = 0x0;
                            self->mUnk10 = v61;
                            __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m97 = 0x1;
                            goto brk0;
                        }
                    case 5:
                        {
                            u64 v62 = self->mUnk98;
                            At<u64>(frame, 0x8) = l0;
                            if (v62 != 0) {
                                self->mUnk98 = 0x0;
                                HeapFree((void*)v62);
                            }
                            u64 v69 = self->mUnk08;
                            self->mUnkE0 = 0x0;
                            u32 v70 = At<u32>((void*)v69, 0xD8);
                            if (v70 == 0) {
                                (__atomic_store_n((u32*)((u8*)v69 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                u64 v71 = At<u64>(frame, 0x8);
                                l0 = v71;
                                continue;
                            } else {
                                u64 v72 = At<u64>((void*)v69, 0x100);
                                bool r20 = Fn_AllLoadedB3D5F0(v72, (u64)v70);
                                if (!r20) {
                                    u64 v73 = At<u64>(G_710182C858, 0);
                                    if (v73 == 0) {
                                        Fn_7100102460();
                                    } else {
                                        u32 v74 = (u32)At<u8>(G_710182C860, 0);
                                        if (!(v74 != 0)) {
                                            Fn_7100102460();
                                        }
                                    }
                                    m97 = 0x0;
                                    goto brk0;
                                } else {
                                    u64 v75 = At<u64>((void*)v69, 0x100);
                                    u32 v76 = At<u32>((void*)v69, 0xD8);
                                    Fn_7100113050(v75, (u64)v76);
                                    At<u32>((void*)v69, 0xD8) = 0x0;
                                    At<u32>((void*)v69, 0xE0) = 0x0;
                                    At<u32>((void*)v69, 0xF0) = 0x0;
                                    u64 v77 = self->mUnk08;
                                    (__atomic_store_n((u32*)((u8*)v77 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                    u64 v78 = At<u64>(frame, 0x8);
                                    l0 = v78;
                                    continue;
                                }
                            }
                        }
                    case 2:
                    case 9:
                        {
                            m97 = 0x1;
                            goto brk0;
                        }
                    }
                }
            } else {
                m97 = 0x0;
                break;
            }
        }
    }
    brk0:;
    return m97;
}

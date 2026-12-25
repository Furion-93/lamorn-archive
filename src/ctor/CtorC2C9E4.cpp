// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC2C9E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u64 InitC2C9E4(ObjC2C9E4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C2C9E4
u64 InitC2C9E4(ObjC2C9E4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xD8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    u32 m16;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = 0x30;
        u64 l11 = v2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l18 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc8, 0xC0) = l17;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l17, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(loc8, 0xC0);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v6;
                m2 = 0x30;
                m3 = v5;
                m1 = r0;
                m0 = r0;
                m4 = v4;
            } else {
                m5 = l18;
                m2 = l10;
                m3 = l11;
                m1 = (u64)(u64)(u8*)l9 + 0x30;
                m0 = l8;
                m4 = l17;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m1 != t0) {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl10 = m2;
                u64 nl11 = m3;
                u64 nl17 = m4;
                u64 nl18 = m5;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                break;
            }
        }
        u64 v7 = self->mUnk10;
        u32 v8 = At<u32>((void*)v7, 0x50);
        m15 = v7;
        m16 = v8;
    } else {
        m15 = v0;
        m16 = 0x0;
    }
    At<u64>(loc8, 0x90) = 0x0;
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)m15 + 0x40;
    At<u32>(loc8, 0x88) = 0xAE011D24;
    At<u64>(loc8, 0xA0) = 0x0;
    At<u8>(loc8, 0x30) = 0x0;
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x98) = 0xDF31EC16;
    u64 v9 = At<u64>((void*)m15, 0x58);
    u64 t1 = (u64)(v9 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x0) = v9;
    At<u64>(loc8, 0x8) = t1;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    u64 m22;
    u64 m21;
    u32 m20;
    if (m16 == 0) {
        m22 = v9;
        m21 = t1;
        m20 = 0xFFFFFFFF;
    } else {
        Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t1, (loc8 + 0x18));
        u64 v10 = At<u64>(loc8, 0x0);
        u64 v11 = At<u64>(loc8, 0x8);
        u32 v12 = At<u32>(loc8, 0x60);
        m22 = v10;
        m21 = v11;
        m20 = v12;
    }
    u64 v13 = self->mUnk20;
    u32 t2 = (u32)((m22 != m21) ? m20 : ~0x0u);
    self->mUnk84 = t2;
    u64 v14 = At<u64>((void*)v13, 0xF0);
    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
    u64 m34;
    if ((u32)v15 == 0) {
        u64 t3 = (u64)(v14 + (v15 << 2));
        u64 m25;
        if (v14 == t3) {
            m25 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v16 = At<u64>((void*)v13, 0xB0);
            u64 t4 = (u64)(v14 - v14);
            u64 t5 = (u64)(v16 + t4);
            m25 = t5;
        }
        m34 = m25;
    } else {
        u64 t6 = (u64)(v15 << 2);
        u64 m28;
        u64 l19 = v14;
        u64 l20 = t6;
        for (;;) {
            u32 v17 = At<u32>((void*)l19, 0x0);
            if (v17 == 0x89066AB4u) {
                u64 t7 = (u64)&((f32*)(v14))[v15];
                if ((u8*)l19 == (u8*)t7) {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v18 = At<u64>((void*)v13, 0xB0);
                    u64 t8 = (u64)(l19 - v14);
                    u64 t9 = (u64)(v18 + t8);
                    m28 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                    u64 nl20 = t10;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m34 = m28;
    }
    u32 v19 = At<u32>((void*)m34, 0x0);
    self->mUnk88 = v19;
    u64 v20 = At<u64>((void*)v13, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v13, 0xE8);
    u64 m48;
    if ((u32)v21 == 0) {
        u64 t11 = (u64)(v20 + (v21 << 2));
        u64 m37;
        if (v20 == t11) {
            m37 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v22 = At<u64>((void*)v13, 0xB0);
            u64 t12 = (u64)(v20 - v20);
            u64 t13 = (u64)(v22 + t12);
            m37 = t13;
        }
        m48 = m37;
    } else {
        u64 t14 = (u64)(v21 << 2);
        u64 m41;
        u64 l21 = v20;
        u64 l22 = t14;
        for (;;) {
            u32 v23 = At<u32>((void*)l21, 0x0);
            if (v23 == 0xEEA718B9u) {
                u64 t15 = (u64)&((f32*)(v20))[v21];
                if (l21 == t15) {
                    m41 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v24 = At<u64>((void*)v13, 0xB0);
                    u64 t16 = (u64)(l21 - v20);
                    u64 t17 = (u64)(v24 + t16);
                    m41 = t17;
                    break;
                }
            } else {
                u64 t18 = (u64)(l22 - 0x4ull);
                if (l22 != 0x4ull) {
                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x4;
                    u64 nl22 = t18;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m41 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m48 = m41;
    }
    u32 v25 = At<u32>((void*)m48, 0x0);
    self->mUnk8C = v25;
    u32 v26 = self->mUnk18;
    u64 v27 = (u64)Got_7101822E08;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 + 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u32>(loc8, 0x0) = v26;
    At<u32>(loc8, 0x4) = t2;
    At<u32>(loc8, 0x8) = v26;
    At<u8>(loc8, 0x3C) = 0x0;
    At<u64>(loc8, 0x50) = v27;
    At<u64>(loc8, 0x40) = 0x49434D50;
    At<u64>(loc8, 0x48) = 0x0;
    for (;;) {
        u32 t23 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = (u32)(t23 + 0x1u);
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x90);
    u64 v30 = At<u64>((void*)v29, 0x3FF0);
    u64 v31 = At<u64>((void*)v29, 0x3FF8);
    u64 v32 = At<u64>((void*)v29, 0x4000);
    u64 t27 = (u64)(v30 + (u64)((s64)v32 >> 1));
    u64 m55;
    if ((((u32)v32 >> 0) & 1) == 0) {
        m55 = v31;
    } else {
        u64 v33 = At<u64>((void*)t27, 0x0);
        u64 t28 = (u64)((u8*)v33) + v31;
        u64 v34 = At<u64>((void*)t28, 0x0);
        m55 = v34;
    }
    ((void (*)(u64, void*, u64))m55)(t27, (loc8 + 0x0), m21);
    u64 v35 = At<u64>(loc8, 0x50);
    u32 m58;
    for (;;) {
        u32 t29 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
        u32 t30 = (u32)(t29 - 0x1u);
        u32 t31 = t29;
        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t32 != 0) {
            continue;
        } else {
            m58 = t30;
            break;
        }
    }
    if ((s32)m58 <= (s32)0x0u) {
        u64 v36 = At<u64>(loc8, 0x50);
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x8);
        ((void (*)(u64))v38)(v36);
    }
    u32 m62;
    for (;;) {
        u32 t33 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t34 = (u32)(t33 - 0x1u);
        u32 t35 = t33;
        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t36 != 0) {
            continue;
        } else {
            m62 = t34;
            break;
        }
    }
    if ((s32)m62 <= (s32)0x0u) {
        u64 v39 = At<u64>((void*)v27, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x8);
        ((void (*)(u64))v40)(v27);
    }
    u32 v41 = self->mUnk18;
    u32 v42 = self->mUnk88;
    for (;;) {
        u32 t37 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t38 = (u32)(t37 + 0x1u);
        u32 t39 = t37;
        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t40 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u32>(loc8, 0x0) = v41;
    At<u32>(loc8, 0x4) = v42;
    At<u32>(loc8, 0x8) = v41;
    At<u8>(loc8, 0x3C) = 0x0;
    At<u32>(loc8, 0x40) = 0x49434D50;
    At<u32>(loc8, 0x44) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = v27;
    for (;;) {
        u32 t41 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t42 = (u32)(t41 + 0x1u);
        u32 t43 = t41;
        u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t44 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v43 = self->mUnk20;
    u64 v44 = At<u64>((void*)v43, 0x90);
    u64 v45 = At<u64>((void*)v44, 0x3FF0);
    u64 v46 = At<u64>((void*)v44, 0x3FF8);
    u64 v47 = At<u64>((void*)v44, 0x4000);
    u64 t45 = (u64)(v45 + (u64)((s64)v47 >> 1));
    u64 m69;
    if ((((u32)v47 >> 0) & 1) == 0) {
        m69 = v46;
    } else {
        u64 v48 = At<u64>((void*)t45, 0x0);
        u64 t46 = (u64)((u8*)v48) + v46;
        u64 v49 = At<u64>((void*)t46, 0x0);
        m69 = v49;
    }
    u64 r5 = ((u64 (*)(u64, void*))m69)(t45, (loc8 + 0x0));
    u64 v50 = At<u64>(loc8, 0x50);
    u32 m72;
    for (;;) {
        u32 t47 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
        u32 t48 = (u32)(t47 - 0x1u);
        u32 t49 = t47;
        u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t50 != 0) {
            continue;
        } else {
            m72 = t48;
            break;
        }
    }
    u64 m73;
    if ((s32)m72 <= (s32)0x0u) {
        u64 v51 = At<u64>(loc8, 0x50);
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x8);
        u64 r6 = ((u64 (*)(u64))v53)(v51);
        m73 = r6;
    } else {
        m73 = r5;
    }
    u32 m76;
    for (;;) {
        u32 t51 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t52 = (u32)(t51 - 0x1u);
        u32 t53 = t51;
        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t54 != 0) {
            continue;
        } else {
            m76 = t52;
            break;
        }
    }
    u64 m77;
    if ((s32)m76 <= (s32)0x0u) {
        u64 v54 = At<u64>((void*)v27, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x8);
        u64 r7 = ((u64 (*)(u64))v55)(v27);
        m77 = r7;
    } else {
        m77 = m73;
    }
    return m77;
}

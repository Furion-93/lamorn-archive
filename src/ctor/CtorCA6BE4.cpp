// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D58DC[] __asm__("g_71013D58DC");  // "L,,"
extern u8 G_710180AC40[] __asm__("g_710180AC40");
extern u8 G_710180AC70[] __asm__("g_710180AC70");
extern u8 G_710180AC98[] __asm__("g_710180AC98");
extern u8 G_710180ACC8[] __asm__("g_710180ACC8");
extern u8 G_710180ACF0[] __asm__("g_710180ACF0");
extern u8 G_710180AD20[] __asm__("g_710180AD20");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000C1C08(u64) __asm__("Fn_71000C1C08");
void Fn_InputSystem_Post(u64, void*) __asm__("_ZN11InputSystem4PostERK5Event");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCA6BE4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x4];
    u8 mUnk7C;  // 0x7C
};

u32 InitCA6BE4(ObjCA6BE4* self, f32 f0);

// 0x7100CA6BE4
u32 InitCA6BE4(ObjCA6BE4* self, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk38;
    u64 t0 = (u64)((u8*)v0) + 0x6F0270ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x98);
    ((void (*)(u64, u64))v3)(v1, v0);
    u64 v4 = self->mUnk38;
    Fn_71000C1C08(v4);
    u64 v5 = self->mUnk38;
    u64 t1 = (u64)((u8*)v5) + 0x6F0270ull;
    u64 v6 = At<u64>((void*)t1, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0xA0);
    ((void (*)(u64))v8)(v6);
    u64 v9 = self->mUnk00;
    u64 v10 = At<u64>((void*)v9, 0x50);
    u64 r3 = ((u64 (*)(void*))v10)(self);
    u64 v11 = self->mUnk38;
    u64 v12 = self->mUnk48;
    u64 v13 = At<u64>((void*)v11, 0x10);
    u64 v14 = At<u64>((void*)v13, 0x8);
    u64 t2 = (u64)((u8*)v14) + 0x7F5D0ull;
    u64 v15 = At<u64>((void*)t2, 0x0);
    u32 v16 = (u32)At<u8>((void*)v15, 0x158);
    u64 r4 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r4, 0x8) = 0x1;
    u64 v17 = (u64)Got_7101822E08;
    At<u32>((void*)r4, 0x18) = 0x544C4955;
    At<void*>((void*)r4, 0x0) = G_710180AC40;
    At<u8>((void*)r4, 0x1C) = (u8)v16;
    At<void*>((void*)r4, 0x10) = G_710180AC70;
    for (;;) {
        u32 t3 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t4 = (u32)(t3 + 0x1u);
        u32 t5 = t3;
        u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t6 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t7 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t8 = (u32)(t7 - 0x1u);
        u32 t9 = t7;
        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t10 != 0) {
            continue;
        } else {
            m2 = t8;
            break;
        }
    }
    u64 m11;
    u64 m8;
    u64 m10;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v18 = At<u64>((void*)v17, 0x0);
        At<u64>(frame, 0x58) = r4;
        At<void*>(frame, 0x8) = (u8*)r4 + 0x10;
        At<void*>(frame, 0x10) = (u8*)r4 + 0x8;
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((void (*)(u64))v19)(v17);
        u64 v20 = At<u64>(frame, 0x8);
        u64 v21 = At<u64>(frame, 0x10);
        u64 v22 = At<u64>(frame, 0x58);
        m11 = v20;
        m8 = v22;
        m10 = v21;
    } else {
        m11 = (u64)(u64)(u8*)r4 + 0x10;
        m8 = r4;
        m10 = (u64)(u64)(u8*)r4 + 0x8;
    }
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = m11;
    At<u64>(frame, 0x28) = m8;
    for (;;) {
        u32 t11 = __atomic_load_n((u32*)((u8*)m10), __ATOMIC_ACQUIRE);
        u32 t12 = (u32)(t11 + 0x1u);
        u32 t13 = t11;
        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m10), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t14 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m15;
    for (;;) {
        u32 t15 = __atomic_load_n((u32*)((u8*)m10), __ATOMIC_ACQUIRE);
        u32 t16 = (u32)(t15 - 0x1u);
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m10), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 != 0) {
            continue;
        } else {
            m15 = t16;
            break;
        }
    }
    if ((s32)m15 <= (s32)0x0u) {
        u64 v23 = At<u64>((void*)m8, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        ((void (*)(u64))v24)(m8);
    }
    Fn_InputSystem_Post(v12, (frame + 0x18));
    u64 v25 = At<u64>(frame, 0x28);
    u32 m23;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 - 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
            continue;
        } else {
            m23 = t20;
            break;
        }
    }
    if ((s32)m23 <= (s32)0x0u) {
        u64 v26 = At<u64>(frame, 0x28);
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        ((void (*)(u64))v28)(v26);
    }
    u64 v29 = self->mUnk38;
    u64 v30 = self->mUnk48;
    u64 v31 = At<u64>((void*)v29, 0x10);
    u64 v32 = At<u64>((void*)v31, 0x8);
    u64 t23 = (u64)((u8*)v32) + 0x7F5D0ull;
    u64 v33 = At<u64>((void*)t23, 0x0);
    u32 v34 = (u32)At<u8>((void*)v33, 0x159);
    u64 r9 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r9, 0x0) = G_710180AC98;
    At<u8>((void*)r9, 0x1C) = (u8)v34;
    At<u32>((void*)r9, 0x8) = 0x1;
    At<u32>((void*)r9, 0x18) = 0x4D4C4255;
    At<void*>((void*)r9, 0x10) = G_710180ACC8;
    for (;;) {
        u32 t24 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t25 = (u32)(t24 + 0x1u);
        u32 t26 = t24;
        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t27 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m32;
    for (;;) {
        u32 t28 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t29 = (u32)(t28 - 0x1u);
        u32 t30 = t28;
        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t31 != 0) {
            continue;
        } else {
            m32 = t29;
            break;
        }
    }
    u64 m41;
    u64 m38;
    u64 m40;
    if ((s32)m32 <= (s32)0x0u) {
        u64 v35 = At<u64>((void*)v17, 0x0);
        At<u64>(frame, 0x58) = r9;
        At<void*>(frame, 0x8) = (u8*)r9 + 0x10;
        At<void*>(frame, 0x10) = (u8*)r9 + 0x8;
        u64 v36 = At<u64>((void*)v35, 0x8);
        ((void (*)(u64))v36)(v17);
        u64 v37 = At<u64>(frame, 0x8);
        u64 v38 = At<u64>(frame, 0x10);
        u64 v39 = At<u64>(frame, 0x58);
        m41 = v37;
        m38 = v39;
        m40 = v38;
    } else {
        m41 = (u64)(u64)(u8*)r9 + 0x10;
        m38 = r9;
        m40 = (u64)(u64)(u8*)r9 + 0x8;
    }
    At<u64>(frame, 0x20) = m41;
    At<u64>(frame, 0x28) = m38;
    At<u32>(frame, 0x18) = 0x1;
    for (;;) {
        u32 t32 = __atomic_load_n((u32*)((u8*)m40), __ATOMIC_ACQUIRE);
        u32 t33 = (u32)(t32 + 0x1u);
        u32 t34 = t32;
        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t35 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m45;
    for (;;) {
        u32 t36 = __atomic_load_n((u32*)((u8*)m40), __ATOMIC_ACQUIRE);
        u32 t37 = (u32)(t36 - 0x1u);
        u32 t38 = t36;
        u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t39 != 0) {
            continue;
        } else {
            m45 = t37;
            break;
        }
    }
    if ((s32)m45 <= (s32)0x0u) {
        u64 v40 = At<u64>((void*)m38, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        ((void (*)(u64))v41)(m38);
    }
    Fn_InputSystem_Post(v30, (frame + 0x18));
    u64 v42 = At<u64>(frame, 0x28);
    u32 m53;
    for (;;) {
        u32 t40 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
        u32 t41 = (u32)(t40 - 0x1u);
        u32 t42 = t40;
        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t43 != 0) {
            continue;
        } else {
            m53 = t41;
            break;
        }
    }
    if ((s32)m53 <= (s32)0x0u) {
        u64 v43 = At<u64>(frame, 0x28);
        u64 v44 = At<u64>((void*)v43, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x8);
        ((void (*)(u64))v45)(v43);
    }
    u64 v46 = self->mUnk38;
    u64 v47 = self->mUnk48;
    u64 v48 = At<u64>((void*)v46, 0x10);
    u64 v49 = At<u64>((void*)v48, 0x8);
    u64 t44 = (u64)((u8*)v49) + 0x7F5D0ull;
    u64 v50 = At<u64>((void*)t44, 0x0);
    f32 v51 = At<f32>((void*)v50, 0x134);
    u64 r14 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r14, 0x0) = G_710180ACF0;
    At<f32>((void*)r14, 0x1C) = v51;
    At<u32>((void*)r14, 0x8) = 0x1;
    At<u32>((void*)r14, 0x18) = 0x46544E49;
    At<void*>((void*)r14, 0x10) = G_710180AD20;
    for (;;) {
        u32 t45 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t46 = (u32)(t45 + 0x1u);
        u32 t47 = t45;
        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t48 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m62;
    for (;;) {
        u32 t49 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t50 = (u32)(t49 - 0x1u);
        u32 t51 = t49;
        u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t52 != 0) {
            continue;
        } else {
            m62 = t50;
            break;
        }
    }
    u64 m71;
    u64 m68;
    u64 m70;
    if ((s32)m62 <= (s32)0x0u) {
        u64 v52 = At<u64>((void*)v17, 0x0);
        At<u64>(frame, 0x58) = r14;
        At<void*>(frame, 0x8) = (u8*)r14 + 0x10;
        At<void*>(frame, 0x10) = (u8*)r14 + 0x8;
        u64 v53 = At<u64>((void*)v52, 0x8);
        ((void (*)(u64))v53)(v17);
        u64 v54 = At<u64>(frame, 0x8);
        u64 v55 = At<u64>(frame, 0x10);
        u64 v56 = At<u64>(frame, 0x58);
        m71 = v54;
        m68 = v56;
        m70 = v55;
    } else {
        m71 = (u64)(u64)(u8*)r14 + 0x10;
        m68 = r14;
        m70 = (u64)(u64)(u8*)r14 + 0x8;
    }
    At<u64>(frame, 0x20) = m71;
    At<u64>(frame, 0x28) = m68;
    At<u32>(frame, 0x18) = 0x2;
    for (;;) {
        u32 t53 = __atomic_load_n((u32*)((u8*)m70), __ATOMIC_ACQUIRE);
        u32 t54 = (u32)(t53 + 0x1u);
        u32 t55 = t53;
        u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m70), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t56 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m75;
    for (;;) {
        u32 t57 = __atomic_load_n((u32*)((u8*)m70), __ATOMIC_ACQUIRE);
        u32 t58 = (u32)(t57 - 0x1u);
        u32 t59 = t57;
        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m70), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t60 != 0) {
            continue;
        } else {
            m75 = t58;
            break;
        }
    }
    if ((s32)m75 <= (s32)0x0u) {
        u64 v57 = At<u64>((void*)m68, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x8);
        ((void (*)(u64))v58)(m68);
    }
    Fn_InputSystem_Post(v47, (frame + 0x18));
    u64 v59 = At<u64>(frame, 0x28);
    u32 m83;
    for (;;) {
        u32 t61 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
        u32 t62 = (u32)(t61 - 0x1u);
        u32 t63 = t61;
        u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t64 != 0) {
            continue;
        } else {
            m83 = t62;
            break;
        }
    }
    if ((s32)m83 <= (s32)0x0u) {
        u64 v60 = At<u64>(frame, 0x28);
        u64 v61 = At<u64>((void*)v60, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x8);
        ((void (*)(u64))v62)(v60);
    }
    u32 v63 = self->mUnk60;
    u32 t65 = (u32)(v63 - 0x1u);
    if (!(t65 > 0x6u)) {
        switch (t65) {
        case 3:
            break;
        case 5:
        case 6:
            {
                f32 v64 = At<f32>(self, 0x78);
                f32 t66 = v64 - f0;
                At<f32>(self, 0x78) = t66;
                if (!(!(t66 <= 0.0f))) {
                    u32 t67 = (u32)((v63 != 0x7u) ? 1 : 0);
                    u32 t68 = (u32)(t67 << 3);
                    self->mUnk60 = t68;
                }
            }
            break;
        case 1:
        case 2:
            {
                f32 v65 = At<f32>(self, 0x78);
                f32 t69 = v65 - f0;
                u64 v66 = self->mUnk68;
                At<f32>(self, 0x78) = t69;
                u64 v67 = At<u64>((void*)v66, 0x40);
                if (v67 != 0) {
                    u32 v68 = (u32)self->mUnk7C;
                    self->mUnk7C = 0x0;
                    u32 t70 = (u32)((v68 != 0x0u) ? 0x4u + 1 : 0x4u);
                    u32 t71 = (u32)((v67 == 0x0ull) ? 0x8u : t70);
                    self->mUnk60 = t71;
                    u64 v69 = self->mUnk70;
                    u32 m92;
                    for (;;) {
                        u32 t72 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t73 = (u32)(t72 - 0x1u);
                        u32 t74 = t72;
                        u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t75 != 0) {
                            continue;
                        } else {
                            m92 = t73;
                            break;
                        }
                    }
                    if ((s32)m92 <= (s32)0x0u) {
                        u64 v70 = self->mUnk70;
                        u64 v71 = At<u64>((void*)v70, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x8);
                        ((void (*)(u64, f32))v72)(v70, t69);
                    }
                    self->mUnk68 = 0x0;
                    self->mUnk70 = v17;
                    for (;;) {
                        u32 t76 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t77 = (u32)(t76 + 0x1u);
                        u32 t78 = t76;
                        u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t79 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    if (!(!(t69 <= 0.0f))) {
                        u32 v73 = (u32)self->mUnk7C;
                        self->mUnk7C = 0x0;
                        u32 t80 = (u32)((v73 != 0x0u) ? 0x4u + 1 : 0x4u);
                        u32 t81 = (u32)((v67 == 0x0ull) ? 0x8u : t80);
                        self->mUnk60 = t81;
                        u64 v74 = self->mUnk70;
                        u32 m102;
                        for (;;) {
                            u32 t82 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t83 = (u32)(t82 - 0x1u);
                            u32 t84 = t82;
                            u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t85 != 0) {
                                continue;
                            } else {
                                m102 = t83;
                                break;
                            }
                        }
                        if ((s32)m102 <= (s32)0x0u) {
                            u64 v75 = self->mUnk70;
                            u64 v76 = At<u64>((void*)v75, 0x0);
                            u64 v77 = At<u64>((void*)v76, 0x8);
                            ((void (*)(u64, f32))v77)(v75, t69);
                        }
                        self->mUnk68 = 0x0;
                        self->mUnk70 = v17;
                        for (;;) {
                            u32 t86 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t87 = (u32)(t86 + 0x1u);
                            u32 t88 = t86;
                            u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t89 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            break;
        case 0:
            {
                At<u32>(self, 0x78) = 0x3F800000;
                self->mUnk60 = 0x2;
            }
            break;
        case 4:
            {
                At<u32>(self, 0x78) = 0x3DCCCCCD;
                self->mUnk60 = 0x6;
            }
            break;
        }
    }
    return (u32)r3;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_71001451E4(void*, u64) __asm__("Fn_71001451E4");
Result Fn_710038A440(u64) __asm__("Fn_710038A440");
u64 Fn_7100443B38(void*, u64, u64) __asm__("Fn_7100443B38");
void Fn_71008D5E44(void*, void*) __asm__("Fn_71008D5E44");
u64 Fn_DeleteMaybeOwned(void*) __asm__("_Z16DeleteMaybeOwnedP20MaybeOwnedHeapObjectI12SharedArraysE");

struct Obj5ED868 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
};

u64 Init5ED868(Obj5ED868* self, u64 a1, u8* a2);

// 0x71005ED868
u64 Init5ED868(Obj5ED868* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk08;
    u64 m4;
    if (v0 == 0) {
        u64 v1 = self->mUnk10;
        new ((frame + 0x0)) Result(Fn_710038A440(v1));
        Fn_71008D5E44((u8*)self + 0x8, (frame + 0x0));
        u64 r2 = Fn_DeleteMaybeOwned((frame + 0x0));
        m4 = r2;
    } else {
        m4 = (u64)(u64)self;
    }
    u64 v2 = At<u64>(a2, 0x10);
    u32 v3 = At<u32>(a2, 0x18);
    u64 v4 = self->mUnk10;
    u64 v5 = At<u64>((void*)v2, 0x10);
    u64 v6 = At<u64>((void*)v2, 0x18);
    u64 v7 = G_7101822E08;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v8 = At<u64>((void*)v4, 0x58);
    u64 v9 = (u64)(s32)At<u32>((void*)v4, 0x50);
    u64 m117;
    if ((u32)v9 == 0) {
        u64 t4 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
        u64 m21;
        if ((u8*)v8 == (u8*)t4) {
            u32 t5 = (u32)((u32)v9 + 0x1u);
            u64 t6 = (u64)(v9 + (u64)(s32)t5);
            Fn_71001451E4((u8*)v4 + 0x40, t6);
            u32 v10 = At<u32>((void*)v4, 0x50);
            u32 v11 = At<u32>((void*)v4, 0x54);
            u32 m14;
            if ((s32)v10 >= (s32)v11) {
                u32 t7 = (u32)(v11 << 1);
                u32 t8 = (u32)((v11 == 0x0u) ? 0x4u : t7);
                u64 t9 = (u64)(s32)t8;
                Fn_71001451E4((u8*)v4 + 0x40, t9);
                u32 v12 = At<u32>((void*)v4, 0x50);
                m14 = v12;
            } else {
                m14 = v10;
            }
            u32 t10 = (u32)(m14 + 0x1u);
            At<u32>((void*)v4, 0x50) = t10;
            u64 v13 = At<u64>((void*)v4, 0x58);
            u64 t11 = (u64)(v13 + (u64)(s64)(s32)m14 * (u64)(s64)(s32)0x30u);
            u64 t12 = (u64)(s32)m14;
            At<u32>((void*)t11, 0x0) = 0x68517F6E;
            At<u64>((void*)t11, 0x4) = v5;
            At<u64>((void*)t11, 0xC) = v6;
            At<u32>((void*)t11, 0x14) = v3;
            At<u64>((void*)t11, 0x18) = 0x0;
            At<u64>((void*)t11, 0x20) = v7;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 + 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 t17 = (u64)(v13 + (u64)(s64)(s32)(u32)t12 * (u64)(s64)(s32)0x30u);
            At<u8>((void*)t17, 0x28) = 0x2;
            u64 r5 = Fn_7100443B38(self, a1, 0x1);
            m21 = r5;
        } else {
            m21 = m4;
        }
        m117 = m21;
    } else {
        u64 t18 = (u64)&((u16*)(v9))[v9];
        u64 t19 = (u64)(t18 << 4);
        u64 m111;
        if ((u32)(v3 + 0x1u) == 0) {
            u64 m72;
            u64 l0 = v8;
            u64 l1 = t19;
            for (;;) {
                u32 v14 = At<u32>((void*)l0, 0x0);
                if (v14 != 0x68517F6Eu) {
                    u64 t20 = (u64)(l1 - 0x30ull);
                    if (l1 != 0x30ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                        u64 nl1 = t20;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u32 t21 = (u32)((u32)v9 + 0x1u);
                        u64 t22 = (u64)(v9 + (u64)(s32)t21);
                        Fn_71001451E4((u8*)v4 + 0x40, t22);
                        u32 v15 = At<u32>((void*)v4, 0x50);
                        u32 v16 = At<u32>((void*)v4, 0x54);
                        u32 m29;
                        if ((s32)v15 >= (s32)v16) {
                            u32 t23 = (u32)(v16 << 1);
                            u32 t24 = (u32)((v16 == 0x0u) ? 0x4u : t23);
                            u64 t25 = (u64)(s32)t24;
                            Fn_71001451E4((u8*)v4 + 0x40, t25);
                            u32 v17 = At<u32>((void*)v4, 0x50);
                            m29 = v17;
                        } else {
                            m29 = v15;
                        }
                        u32 t26 = (u32)(m29 + 0x1u);
                        At<u32>((void*)v4, 0x50) = t26;
                        u64 v18 = At<u64>((void*)v4, 0x58);
                        u64 t27 = (u64)(v18 + (u64)(s64)(s32)m29 * (u64)(s64)(s32)0x30u);
                        u64 t28 = (u64)(s32)m29;
                        At<u32>((void*)t27, 0x0) = 0x68517F6E;
                        At<u64>((void*)t27, 0x4) = v5;
                        At<u64>((void*)t27, 0xC) = v6;
                        At<u32>((void*)t27, 0x14) = v3;
                        At<u64>((void*)t27, 0x18) = 0x0;
                        At<u64>((void*)t27, 0x20) = v7;
                        for (;;) {
                            u32 t29 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t30 = (u32)(t29 + 0x1u);
                            u32 t31 = t29;
                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t32 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t33 = (u64)(v18 + (u64)(s64)(s32)(u32)t28 * (u64)(s64)(s32)0x30u);
                        At<u8>((void*)t33, 0x28) = 0x2;
                        u64 r8 = Fn_7100443B38(self, a1, 0x1);
                        m72 = r8;
                        break;
                    }
                } else {
                    u32 v19 = At<u32>((void*)l0, 0x14);
                    if ((u32)(v19 + 0x1u) == 0) {
                        u64 v20 = At<u64>((void*)l0, 0x4);
                        if ((u8*)v20 != (u8*)v5) {
                            u64 t34 = (u64)(l1 - 0x30ull);
                            if (l1 != 0x30ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                                u64 nl1 = t34;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u32 t35 = (u32)((u32)v9 + 0x1u);
                                u64 t36 = (u64)(v9 + (u64)(s32)t35);
                                Fn_71001451E4((u8*)v4 + 0x40, t36);
                                u32 v21 = At<u32>((void*)v4, 0x50);
                                u32 v22 = At<u32>((void*)v4, 0x54);
                                u32 m38;
                                if ((s32)v21 >= (s32)v22) {
                                    u32 t37 = (u32)(v22 << 1);
                                    u32 t38 = (u32)((v22 == 0x0u) ? 0x4u : t37);
                                    u64 t39 = (u64)(s32)t38;
                                    Fn_71001451E4((u8*)v4 + 0x40, t39);
                                    u32 v23 = At<u32>((void*)v4, 0x50);
                                    m38 = v23;
                                } else {
                                    m38 = v21;
                                }
                                u32 t40 = (u32)(m38 + 0x1u);
                                At<u32>((void*)v4, 0x50) = t40;
                                u64 v24 = At<u64>((void*)v4, 0x58);
                                u64 t41 = (u64)(v24 + (u64)(s64)(s32)m38 * (u64)(s64)(s32)0x30u);
                                u64 t42 = (u64)(s32)m38;
                                At<u32>((void*)t41, 0x0) = 0x68517F6E;
                                At<u64>((void*)t41, 0x4) = v5;
                                At<u64>((void*)t41, 0xC) = v6;
                                At<u32>((void*)t41, 0x14) = v3;
                                At<u64>((void*)t41, 0x18) = 0x0;
                                At<u64>((void*)t41, 0x20) = v7;
                                for (;;) {
                                    u32 t43 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t44 = (u32)(t43 + 0x1u);
                                    u32 t45 = t43;
                                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t46 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t47 = (u64)(v24 + (u64)(s64)(s32)(u32)t42 * (u64)(s64)(s32)0x30u);
                                At<u8>((void*)t47, 0x28) = 0x2;
                                u64 r11 = Fn_7100443B38(self, a1, 0x1);
                                m72 = r11;
                                break;
                            }
                        } else {
                            u64 v25 = At<u64>((void*)l0, 0xC);
                            if ((u8*)v25 != (u8*)v6) {
                                u64 t48 = (u64)(l1 - 0x30ull);
                                if (l1 != 0x30ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                                    u64 nl1 = t48;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u32 t49 = (u32)((u32)v9 + 0x1u);
                                    u64 t50 = (u64)(v9 + (u64)(s32)t49);
                                    Fn_71001451E4((u8*)v4 + 0x40, t50);
                                    u32 v26 = At<u32>((void*)v4, 0x50);
                                    u32 v27 = At<u32>((void*)v4, 0x54);
                                    u32 m47;
                                    if ((s32)v26 >= (s32)v27) {
                                        u32 t51 = (u32)(v27 << 1);
                                        u32 t52 = (u32)((v27 == 0x0u) ? 0x4u : t51);
                                        u64 t53 = (u64)(s32)t52;
                                        Fn_71001451E4((u8*)v4 + 0x40, t53);
                                        u32 v28 = At<u32>((void*)v4, 0x50);
                                        m47 = v28;
                                    } else {
                                        m47 = v26;
                                    }
                                    u32 t54 = (u32)(m47 + 0x1u);
                                    At<u32>((void*)v4, 0x50) = t54;
                                    u64 v29 = At<u64>((void*)v4, 0x58);
                                    u64 t55 = (u64)(v29 + (u64)(s64)(s32)m47 * (u64)(s64)(s32)0x30u);
                                    u64 t56 = (u64)(s32)m47;
                                    At<u32>((void*)t55, 0x0) = 0x68517F6E;
                                    At<u64>((void*)t55, 0x4) = v5;
                                    At<u64>((void*)t55, 0xC) = v6;
                                    At<u32>((void*)t55, 0x14) = v3;
                                    At<u64>((void*)t55, 0x18) = 0x0;
                                    At<u64>((void*)t55, 0x20) = v7;
                                    for (;;) {
                                        u32 t57 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t58 = (u32)(t57 + 0x1u);
                                        u32 t59 = t57;
                                        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t60 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t61 = (u64)(v29 + (u64)(s64)(s32)(u32)t56 * (u64)(s64)(s32)0x30u);
                                    At<u8>((void*)t61, 0x28) = 0x2;
                                    u64 r14 = Fn_7100443B38(self, a1, 0x1);
                                    m72 = r14;
                                    break;
                                }
                            } else {
                                u64 t62 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
                                if ((u8*)l0 == (u8*)t62) {
                                    u32 t63 = (u32)((u32)v9 + 0x1u);
                                    u64 t64 = (u64)(v9 + (u64)(s32)t63);
                                    Fn_71001451E4((u8*)v4 + 0x40, t64);
                                    u32 v30 = At<u32>((void*)v4, 0x50);
                                    u32 v31 = At<u32>((void*)v4, 0x54);
                                    u32 m56;
                                    if ((s32)v30 >= (s32)v31) {
                                        u32 t65 = (u32)(v31 << 1);
                                        u32 t66 = (u32)((v31 == 0x0u) ? 0x4u : t65);
                                        u64 t67 = (u64)(s32)t66;
                                        Fn_71001451E4((u8*)v4 + 0x40, t67);
                                        u32 v32 = At<u32>((void*)v4, 0x50);
                                        m56 = v32;
                                    } else {
                                        m56 = v30;
                                    }
                                    u32 t68 = (u32)(m56 + 0x1u);
                                    At<u32>((void*)v4, 0x50) = t68;
                                    u64 v33 = At<u64>((void*)v4, 0x58);
                                    u64 t69 = (u64)(v33 + (u64)(s64)(s32)m56 * (u64)(s64)(s32)0x30u);
                                    u64 t70 = (u64)(s32)m56;
                                    At<u32>((void*)t69, 0x0) = 0x68517F6E;
                                    At<u64>((void*)t69, 0x4) = v5;
                                    At<u64>((void*)t69, 0xC) = v6;
                                    At<u32>((void*)t69, 0x14) = v3;
                                    At<u64>((void*)t69, 0x18) = 0x0;
                                    At<u64>((void*)t69, 0x20) = v7;
                                    for (;;) {
                                        u32 t71 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t72 = (u32)(t71 + 0x1u);
                                        u32 t73 = t71;
                                        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t74 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t75 = (u64)(v33 + (u64)(s64)(s32)(u32)t70 * (u64)(s64)(s32)0x30u);
                                    At<u8>((void*)t75, 0x28) = 0x2;
                                    u64 r17 = Fn_7100443B38(self, a1, 0x1);
                                    m72 = r17;
                                    break;
                                } else {
                                    m72 = m4;
                                    break;
                                }
                            }
                        }
                    } else {
                        u64 t76 = (u64)(l1 - 0x30ull);
                        if (l1 != 0x30ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                            u64 nl1 = t76;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u32 t77 = (u32)((u32)v9 + 0x1u);
                            u64 t78 = (u64)(v9 + (u64)(s32)t77);
                            Fn_71001451E4((u8*)v4 + 0x40, t78);
                            u32 v34 = At<u32>((void*)v4, 0x50);
                            u32 v35 = At<u32>((void*)v4, 0x54);
                            u32 m65;
                            if ((s32)v34 >= (s32)v35) {
                                u32 t79 = (u32)(v35 << 1);
                                u32 t80 = (u32)((v35 == 0x0u) ? 0x4u : t79);
                                u64 t81 = (u64)(s32)t80;
                                Fn_71001451E4((u8*)v4 + 0x40, t81);
                                u32 v36 = At<u32>((void*)v4, 0x50);
                                m65 = v36;
                            } else {
                                m65 = v34;
                            }
                            u32 t82 = (u32)(m65 + 0x1u);
                            At<u32>((void*)v4, 0x50) = t82;
                            u64 v37 = At<u64>((void*)v4, 0x58);
                            u64 t83 = (u64)(v37 + (u64)(s64)(s32)m65 * (u64)(s64)(s32)0x30u);
                            u64 t84 = (u64)(s32)m65;
                            At<u32>((void*)t83, 0x0) = 0x68517F6E;
                            At<u64>((void*)t83, 0x4) = v5;
                            At<u64>((void*)t83, 0xC) = v6;
                            At<u32>((void*)t83, 0x14) = v3;
                            At<u64>((void*)t83, 0x18) = 0x0;
                            At<u64>((void*)t83, 0x20) = v7;
                            for (;;) {
                                u32 t85 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t86 = (u32)(t85 + 0x1u);
                                u32 t87 = t85;
                                u32 t88 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t87, t86, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t88 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t89 = (u64)(v37 + (u64)(s64)(s32)(u32)t84 * (u64)(s64)(s32)0x30u);
                            At<u8>((void*)t89, 0x28) = 0x2;
                            u64 r20 = Fn_7100443B38(self, a1, 0x1);
                            m72 = r20;
                            break;
                        }
                    }
                }
            }
            m111 = m72;
        } else {
            u64 m105;
            u64 l2 = v8;
            u64 l3 = t19;
            for (;;) {
                u32 v38 = At<u32>((void*)l2, 0x0);
                if (v38 != 0x68517F6Eu) {
                    u64 t90 = (u64)(l3 - 0x30ull);
                    if (l3 != 0x30ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                        u64 nl3 = t90;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 t91 = (u32)((u32)v9 + 0x1u);
                        u64 t92 = (u64)(v9 + (u64)(s32)t91);
                        Fn_71001451E4((u8*)v4 + 0x40, t92);
                        u32 v39 = At<u32>((void*)v4, 0x50);
                        u32 v40 = At<u32>((void*)v4, 0x54);
                        u32 m80;
                        if ((s32)v39 >= (s32)v40) {
                            u32 t93 = (u32)(v40 << 1);
                            u32 t94 = (u32)((v40 == 0x0u) ? 0x4u : t93);
                            u64 t95 = (u64)(s32)t94;
                            Fn_71001451E4((u8*)v4 + 0x40, t95);
                            u32 v41 = At<u32>((void*)v4, 0x50);
                            m80 = v41;
                        } else {
                            m80 = v39;
                        }
                        u32 t96 = (u32)(m80 + 0x1u);
                        At<u32>((void*)v4, 0x50) = t96;
                        u64 v42 = At<u64>((void*)v4, 0x58);
                        u64 t97 = (u64)(v42 + (u64)(s64)(s32)m80 * (u64)(s64)(s32)0x30u);
                        u64 t98 = (u64)(s32)m80;
                        At<u32>((void*)t97, 0x0) = 0x68517F6E;
                        At<u64>((void*)t97, 0x4) = v5;
                        At<u64>((void*)t97, 0xC) = v6;
                        At<u32>((void*)t97, 0x14) = v3;
                        At<u64>((void*)t97, 0x18) = 0x0;
                        At<u64>((void*)t97, 0x20) = v7;
                        for (;;) {
                            u32 t99 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t100 = (u32)(t99 + 0x1u);
                            u32 t101 = t99;
                            u32 t102 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t101, t100, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t102 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t103 = (u64)(v42 + (u64)(s64)(s32)(u32)t98 * (u64)(s64)(s32)0x30u);
                        At<u8>((void*)t103, 0x28) = 0x2;
                        u64 r23 = Fn_7100443B38(self, a1, 0x1);
                        m105 = r23;
                        break;
                    }
                } else {
                    u32 v43 = At<u32>((void*)l2, 0x14);
                    if (v43 == v3) {
                        u64 t104 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
                        if ((u8*)l2 == (u8*)t104) {
                            u32 t105 = (u32)((u32)v9 + 0x1u);
                            u64 t106 = (u64)(v9 + (u64)(s32)t105);
                            Fn_71001451E4((u8*)v4 + 0x40, t106);
                            u32 v44 = At<u32>((void*)v4, 0x50);
                            u32 v45 = At<u32>((void*)v4, 0x54);
                            u32 m89;
                            if ((s32)v44 >= (s32)v45) {
                                u32 t107 = (u32)(v45 << 1);
                                u32 t108 = (u32)((v45 == 0x0u) ? 0x4u : t107);
                                u64 t109 = (u64)(s32)t108;
                                Fn_71001451E4((u8*)v4 + 0x40, t109);
                                u32 v46 = At<u32>((void*)v4, 0x50);
                                m89 = v46;
                            } else {
                                m89 = v44;
                            }
                            u32 t110 = (u32)(m89 + 0x1u);
                            At<u32>((void*)v4, 0x50) = t110;
                            u64 v47 = At<u64>((void*)v4, 0x58);
                            u64 t111 = (u64)(v47 + (u64)(s64)(s32)m89 * (u64)(s64)(s32)0x30u);
                            u64 t112 = (u64)(s32)m89;
                            At<u32>((void*)t111, 0x0) = 0x68517F6E;
                            At<u64>((void*)t111, 0x4) = v5;
                            At<u64>((void*)t111, 0xC) = v6;
                            At<u32>((void*)t111, 0x14) = v3;
                            At<u64>((void*)t111, 0x18) = 0x0;
                            At<u64>((void*)t111, 0x20) = v7;
                            for (;;) {
                                u32 t113 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t114 = (u32)(t113 + 0x1u);
                                u32 t115 = t113;
                                u32 t116 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t115, t114, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t116 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t117 = (u64)(v47 + (u64)(s64)(s32)(u32)t112 * (u64)(s64)(s32)0x30u);
                            At<u8>((void*)t117, 0x28) = 0x2;
                            u64 r26 = Fn_7100443B38(self, a1, 0x1);
                            m105 = r26;
                            break;
                        } else {
                            m105 = m4;
                            break;
                        }
                    } else {
                        u64 t118 = (u64)(l3 - 0x30ull);
                        if (l3 != 0x30ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                            u64 nl3 = t118;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u32 t119 = (u32)((u32)v9 + 0x1u);
                            u64 t120 = (u64)(v9 + (u64)(s32)t119);
                            Fn_71001451E4((u8*)v4 + 0x40, t120);
                            u32 v48 = At<u32>((void*)v4, 0x50);
                            u32 v49 = At<u32>((void*)v4, 0x54);
                            u32 m98;
                            if ((s32)v48 >= (s32)v49) {
                                u32 t121 = (u32)(v49 << 1);
                                u32 t122 = (u32)((v49 == 0x0u) ? 0x4u : t121);
                                u64 t123 = (u64)(s32)t122;
                                Fn_71001451E4((u8*)v4 + 0x40, t123);
                                u32 v50 = At<u32>((void*)v4, 0x50);
                                m98 = v50;
                            } else {
                                m98 = v48;
                            }
                            u32 t124 = (u32)(m98 + 0x1u);
                            At<u32>((void*)v4, 0x50) = t124;
                            u64 v51 = At<u64>((void*)v4, 0x58);
                            u64 t125 = (u64)(v51 + (u64)(s64)(s32)m98 * (u64)(s64)(s32)0x30u);
                            u64 t126 = (u64)(s32)m98;
                            At<u32>((void*)t125, 0x0) = 0x68517F6E;
                            At<u64>((void*)t125, 0x4) = v5;
                            At<u64>((void*)t125, 0xC) = v6;
                            At<u32>((void*)t125, 0x14) = v3;
                            At<u64>((void*)t125, 0x18) = 0x0;
                            At<u64>((void*)t125, 0x20) = v7;
                            for (;;) {
                                u32 t127 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t128 = (u32)(t127 + 0x1u);
                                u32 t129 = t127;
                                u32 t130 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t129, t128, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t130 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t131 = (u64)(v51 + (u64)(s64)(s32)(u32)t126 * (u64)(s64)(s32)0x30u);
                            At<u8>((void*)t131, 0x28) = 0x2;
                            u64 r29 = Fn_7100443B38(self, a1, 0x1);
                            m105 = r29;
                            break;
                        }
                    }
                }
            }
            m111 = m105;
        }
        m117 = m111;
    }
    u32 m120;
    for (;;) {
        u32 t132 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t133 = (u32)(t132 - 0x1u);
        u32 t134 = t132;
        u32 t135 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t134, t133, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t135 != 0) {
            continue;
        } else {
            m120 = t133;
            break;
        }
    }
    if ((s32)m120 <= (s32)0x0u) {
        u64 v52 = At<u64>((void*)v7, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x8);
        return ((u64 (*)(u64, u64))v53)(v7, v53);
    } else {
        return m117;
    }
}

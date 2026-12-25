// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern ENGINE_API u8 Got_71018236A8[];  // GOT entry 0x71018236A8
extern ENGINE_API u8 Got_71018236B0[];  // GOT entry 0x71018236B0
extern u8 G_7101823880[] __asm__("g_7101823880");
extern u64 G_7101825388 __asm__("g_7101825388");
Pair2 Fn_71000BC2D4(void*, u64) __asm__("Fn_71000BC2D4");
void Fn_71000BC500(void*, u64) __asm__("Fn_71000BC500");
void Fn_71000BC540(void*, u64) __asm__("Fn_71000BC540");
Pair2 Fn_710099CBF0(u64, void*, u64) __asm__("Fn_710099CBF0");
Result Fn_InitBBFA4(void*, u64) __asm__("_Z9InitBBFA4P8ObjBBFA4");
void Fn_PushOwnedBlock(void*, u64) __asm__("_Z14PushOwnedBlockP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEOS0_");
void Fn_ReserveOwnedBlocks(void*, void*) __asm__("_Z18ReserveOwnedBlocksP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEm");
Pair2 Fn_ReserveTaggedPodElemsBC580(void*, void*) __asm__("_Z26ReserveTaggedPodElemsBC580P12PodElemArrayILm8EEm");
Pair2 Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_9(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjB7E5C0 {
    u8 mData[1];
};

u64 InitB7E5C0(ObjB7E5C0* self, u64 a1, u64 a2, u8* a3);

// 0x7100B7E5C0
u64 InitB7E5C0(ObjB7E5C0* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(a3, 0x20);
    u32 m209;
    void* m208;
    u64 m203;
    u64 m214;
    if ((u32)a1 != 0) {
        if (!((u32)a1 != 0x1u)) {
            if (!(v0 == 0)) {
                u64 v1 = At<u64>(a3, 0xF8);
                u32 v2 = At<u32>(a3, 0x340);
                u64 v3 = At<u64>(a3, 0x100);
                u32 t0 = (u32)(((u32)a2 > v2) ? (u32)a2 : v2);
                u32 v4 = At<u32>(a3, 0x344);
                u32 t1 = (u32)(v4 + t0);
                u32 t2 = (u32)(t1 - 0x1u);
                u64 t3 = (u64)(v1 + (u64)t2);
                u64 m100;
                u32 m101;
                if (t3 > v3) {
                    u64 v5 = At<u64>(a3, 0xF0);
                    u64 m91;
                    if (v5 == 0) {
                        m91 = a1;
                    } else {
                        u64 v6 = (u64)(s32)At<u32>(a3, 0x108);
                        u32 v7 = (u32)At<u8>(a3, 0x10C);
                        u64 m1;
                        if (v7 != 0) {
                            u64 v8 = (u64)(s32)At<u32>(a3, 0x15C);
                            if (!((u64)((u64)v6 + 0x1) <= v8)) {
                                u64 t4 = (u64)(v8 << 1);
                                m1 = t4;
                                goto tail1;
                            }
                        } else {
                            if ((u64)((u64)v6 + 0x1) > 0x8ull) {
                                m1 = 0x10;
                                goto tail1;
                            }
                        }
                        goto tail2;
                        tail1:;
                        {
                            u64 t5 = (u64)((m1 > 0x1ull) ? m1 : 0x0ull + 1);
                            u64 l0 = t5;
                            for (;;) {
                                u64 t6 = (u64)(l0 << 1);
                                if (l0 < (u64)((u64)v6 + 0x1)) {
                                    l0 = t6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_71000BC500((u8*)a3 + 0x108, l0);
                        }
                        tail2:;
                        u64 v9 = (u64)(s32)At<u32>(a3, 0x170);
                        u32 v10 = (u32)At<u8>(a3, 0x174);
                        u64 m10;
                        if (v10 != 0) {
                            u64 v11 = (u64)(s32)At<u32>(a3, 0x1C4);
                            if (!((u64)((u64)v9 + 0x1) <= v11)) {
                                u64 t7 = (u64)(v11 << 1);
                                m10 = t7;
                                goto tail3;
                            }
                        } else {
                            if ((u64)((u64)v9 + 0x1) > 0x8ull) {
                                m10 = 0x10;
                                goto tail3;
                            }
                        }
                        goto tail4;
                        tail3:;
                        {
                            u64 t8 = (u64)((m10 > 0x1ull) ? m10 : 0x0ull + 1);
                            u64 l1 = t8;
                            for (;;) {
                                u64 t9 = (u64)(l1 << 1);
                                if (l1 < (u64)((u64)v9 + 0x1)) {
                                    l1 = t9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_71000BC540((u8*)a3 + 0x170, l1);
                        }
                        tail4:;
                        u64 v12 = (u64)(s32)At<u32>(a3, 0x108);
                        u32 v13 = (u32)At<u8>(a3, 0x10C);
                        u32 m44;
                        if ((u32)(u64)((u64)v12 + 0x1) < 0x9u) {
                            m44 = v13;
                        } else {
                            u32 m37;
                            if (v13 == 0) {
                                At<u8>(a3, 0x10C) = 0x1;
                                Fn_ReserveOwnedBlocks((u8*)a3 + 0x158, (u8*)v12 + 0x1);
                                u64 v14 = (u64)(s32)At<u32>(a3, 0x110);
                                if (!((u32)v14 == 0)) {
                                    u64 t10 = (u64)(v14 << 3);
                                    u8* l2 = (u8*)a3 + 0x118;
                                    u8* e3 = (u8*)((u64)(l2 + (t10)));
                                    for (;;) {
                                        Fn_PushOwnedBlock((u8*)a3 + 0x158, (u64)l2);
                                        u8* nl2 = l2 + 0x8;
                                        if (nl2 != e3) {
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v15 = At<u64>(a3, 0x160);
                                At<u64>(a3, 0x168) = v15;
                                u32 v16 = (u32)At<u8>(a3, 0x10C);
                                m37 = v16;
                            } else {
                                m37 = v13;
                            }
                            m44 = m37;
                        }
                        if (m44 != 0) {
                            Fn_PushOwnedBlock((u8*)a3 + 0x158, (u64)((u64)a3 + 0xF0));
                            u64 v17 = At<u64>(a3, 0x160);
                            At<u64>(a3, 0x168) = v17;
                        } else {
                            u64 v18 = (u64)(s32)At<u32>(a3, 0x110);
                            u64 t12 = (u64)((u64)((u64)a3 + 0x110) + (v18 << 3));
                            u64 v19 = At<u64>(a3, 0xF0);
                            At<u64>(a3, 0xF0) = 0x0;
                            At<u64>((void*)t12, 0x8) = v19;
                            u32 v20 = At<u32>(a3, 0x110);
                            u32 t13 = (u32)(v20 + 0x1u);
                            At<u32>(a3, 0x110) = t13;
                        }
                        u32 v21 = At<u32>(a3, 0x108);
                        u32 t14 = (u32)(v21 + 0x1u);
                        u64 v22 = At<u64>(a3, 0x348);
                        At<u64>(loc8, 0x0) = v22;
                        At<u32>(a3, 0x108) = t14;
                        u64 v23 = (u64)(s32)At<u32>(a3, 0x170);
                        u32 v24 = (u32)At<u8>(a3, 0x174);
                        u32 m78;
                        u64 m77;
                        if ((u32)(u64)((u64)v23 + 0x1) < 0x9u) {
                            m78 = v24;
                            m77 = (u64)((u64)v23 + 0x1);
                        } else {
                            u32 m71;
                            u64 m70;
                            if (v24 == 0) {
                                At<u8>(a3, 0x174) = 0x1;
                                Pair2 p5 = Fn_ReserveTaggedPodElemsBC580((u8*)a3 + 0x1C0, (u8*)v23 + 0x1);
                                u64 y5 = p5.y;
                                u64 v25 = (u64)(s32)At<u32>(a3, 0x178);
                                u64 m64;
                                if ((u32)v25 == 0) {
                                    m64 = y5;
                                } else {
                                    u64 t15 = (u64)(v25 << 3);
                                    u64 m57;
                                    u8* l4 = (u8*)a3 + 0x180;
                                    u8* e5 = (u8*)((u64)(l4 + (t15)));
                                    for (;;) {
                                        Pair2 p6 = Fn_71000BC2D4((u8*)a3 + 0x1C0, (u64)l4);
                                        u64 y6 = p6.y;
                                        u8* nl4 = l4 + 0x8;
                                        if (nl4 != e5) {
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            m57 = y6;
                                            break;
                                        }
                                    }
                                    m64 = m57;
                                }
                                u64 v26 = At<u64>(a3, 0x1C8);
                                At<u64>(a3, 0x1D0) = v26;
                                u32 v27 = (u32)At<u8>(a3, 0x174);
                                m71 = v27;
                                m70 = m64;
                            } else {
                                m71 = v24;
                                m70 = (u64)((u64)v23 + 0x1);
                            }
                            m78 = m71;
                            m77 = m70;
                        }
                        u64 m84;
                        if (m78 != 0) {
                            Pair2 p7 = Fn_71000BC2D4((u8*)a3 + 0x1C0, (u64)(u64)(loc8 + 0x0));
                            u64 y7 = p7.y;
                            u64 v28 = At<u64>(a3, 0x1C8);
                            At<u64>(a3, 0x1D0) = v28;
                            m84 = y7;
                        } else {
                            u64 v29 = (u64)(s32)At<u32>(a3, 0x178);
                            u64 t17 = (u64)((u64)((u64)a3 + 0x178) + (v29 << 3));
                            At<u64>((void*)t17, 0x8) = v22;
                            u32 v30 = At<u32>(a3, 0x178);
                            u32 t18 = (u32)(v30 + 0x1u);
                            At<u32>(a3, 0x178) = t18;
                            m84 = m77;
                        }
                        u32 v31 = At<u32>(a3, 0x170);
                        u32 t19 = (u32)(v31 + 0x1u);
                        At<u32>(a3, 0x170) = t19;
                        m91 = m84;
                    }
                    u64 v32 = At<u64>(a3, 0x328);
                    new ((loc8 + 0x0)) Result(Fn_InitBBFA4((u8*)v32 + 0x30, m91));
                    u64 v33 = At<u64>(loc8, 0x0);
                    u64 v34 = At<u64>(a3, 0xF0);
                    if (v34 != v33) {
                        At<u64>(a3, 0xF0) = v33;
                        if (!(v34 == 0)) {
                            HeapFreeSel((void*)v34);  // inline HeapFreeSel
                        }
                    }
                    u32 v41 = At<u32>(a3, 0x344);
                    At<u64>(a3, 0xF8) = 0x0;
                    m100 = 0x0;
                    m101 = v41;
                } else {
                    m100 = v1;
                    m101 = v4;
                }
                u64 t25 = (u64)(m100 + (u64)(u32)m101);
                u64 t26 = (u64)(0x0ull - (u64)(u32)m101);
                u64 t27 = (u64)(t25 - 0x1ull);
                u64 t28 = (u64)(t27 & t26);
                u64 v42 = At<u64>(a3, 0xF0);
                u64 t29 = (u64)(v42 + (u64)(u32)(u32)t28);
                u64 v43 = (u64)Got_71018236B0;
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 r10 = ((u64 (*)(void*, u64, u64))v44)((u8*)a3 + 0x28, t29, (u64)t0);
                u32 t30 = (u32)(t0 + (u32)t28);
                m209 = t30;
                m208 = (u8*)a3 + 0xF8;
                m203 = r10;
                goto tail0;
            }
        }
    } else {
        if (!(v0 == 0)) {
            u32 v45 = At<u32>(a3, 0x338);
            u64 v46 = G_7101825388;
            u64 v47 = At<u64>(a3, 0x778);
            u32 v48 = At<u32>(a3, 0x33C);
            u64 v49 = At<u64>(a3, 0xD8);
            At<u64>(a3, 0x778) = v46;
            u32 t31 = (u32)(((u32)a2 > v45) ? (u32)a2 : v45);
            u64 v50 = At<u64>(G_7101823880, 0);
            u64 m166;
            u64 m169;
            if (v49 == 0) {
                goto tail5;
            }
            {
                u32 v51 = At<u32>(a3, 0xC8);
                if ((u32)(v51 + 0x1u) == 0) {
                    goto tail5;
                }
                if (v47 != v46) {
                    goto tail5;
                }
                u64 v52 = At<u64>(a3, 0xE0);
                u64 v53 = At<u64>(a3, 0xE8);
                u32 t32 = (u32)(v48 + t31);
                u32 t33 = (u32)(t32 - 0x1u);
                u64 t34 = (u64)(v52 + (u64)t33);
                u64 m105;
                u64 m106;
                if (t34 > v53) {
                    goto tail5;
                } else {
                    goto tail8;
                }
                tail8:;
                {
                    u32 t35 = (u32)(v51 & 0x1800u);
                    u64 m102;
                    u64 m103;
                    if (t35 == 0x800u) {
                        u32 t36 = (u32)((v51 >> 13) & 0x3);
                        u64 t37 = (u64)(v50 + (u64)(u64)(u32)t36 * (u64)(u64)(u32)0x68u);
                        u64 v54 = At<u64>((void*)t37, 0xD10);
                        u64 v55 = At<u64>((void*)t37, 0xD18);
                        m102 = v55;
                        m103 = v54;
                    } else {
                        u32 t38 = (u32)(v51 & 0x7FFu);
                        u64 t39 = (u64)(v50 + (u64)(u64)(u32)t38 * (u64)(u64)(u32)0x68u);
                        u64 v56 = At<u64>((void*)t39, 0x8);
                        u64 v57 = At<u64>((void*)t39, 0x10);
                        m102 = v57;
                        m103 = v56;
                    }
                    m105 = m102;
                    m106 = m103;
                }
                m166 = m105;
                m169 = m106;
                goto tail10;
            }
            tail5:;
            {
                u64 m110;
                if (v47 != v46) {
                    u64 v58 = At<u64>(a3, 0x328);
                    At<u64>((void*)v58, 0x28) = 0x0;
                    u64 v59 = At<u64>(a3, 0xD8);
                    m110 = v59;
                } else {
                    m110 = v49;
                }
                if (m110 != 0) {
                    At<u64>(a3, 0xD8) = 0x0;
                }
                u64 v60 = At<u64>(a3, 0x328);
                Pair2 p11 = Fn_nn_os(v60);
                u64 y11 = p11.y;
                u64 v61 = At<u64>((void*)v60, 0x20);
                u32 t40 = (u32)((u32)v61 - (0x200u << 12));
                u32 t41 = (u32)(t40 - 0x1u);
                u64 m149;
                u32 m152;
                u32 m153;
                u64 m151;
                u64 m154;
                if (!((u32)(t41 + (0x200u << 12)) < t41)) {
                    m149 = y11;
                    m152 = 0xFFFFFFFF;
                    m153 = 0x0;
                    m151 = 0x0;
                    m154 = 0x0;
                } else {
                    u32 v62 = At<u32>((void*)v50, 0x0);
                    u64 m136;
                    u32 m139;
                    u32 m140;
                    u64 m138;
                    u64 m141;
                    if (v62 == 0) {
                        m136 = y11;
                        m139 = 0xFFFFFFFF;
                        m140 = 0x0;
                        m138 = 0x0;
                        m141 = 0x0;
                    } else {
                        u64 t42 = (u64)(v61 & 0xFFFFFFFFull);
                        u64 m123;
                        u32 m126;
                        u32 m127;
                        u64 m125;
                        u64 m128;
                        u64 l6 = 0x0;
                        for (;;) {
                        cont4:;
                            u64 t43 = (u64)(v50 + l6 * 0x68ull);
                            u64 t44 = (u64)(t43 + 0x18ull);
                            for (;;) {
                                u32 t45 = __atomic_load_n((u32*)((u8*)t44), __ATOMIC_ACQUIRE);
                                if (t45 != 0) {
                                    if ((u64)((u64)l6 + 0x1) != (u64)v62) {
                                        l6 = (u64)((u64)l6 + 0x1);
                                        goto cont4;
                                    } else {
                                        m123 = y11;
                                        m126 = 0xFFFFFFFF;
                                        m127 = 0x0;
                                        m125 = 0x0;
                                        m128 = 0x0;
                                        goto brk4;
                                    }
                                } else {
                                    u32 t46 = t45;
                                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t44), &t46, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t47 != 0) {
                                        continue;
                                    } else {
                                        u64 t48 = (u64)(v50 + l6 * 0x68ull);
                                        u32 v63 = At<u32>((void*)t48, 0x4C);
                                        u32 t49 = (u32)(v63 + 0x3u);
                                        u32 t50 = (u32)(v63 & 0xFFE00000u);
                                        u32 t51 = (u32)(v63 | 0x1FFFFCu);
                                        u32 t52 = (u32)(t49 & 0xFFFFFFFCu);
                                        u32 t53 = (u32)(t50 + (0x200u << 12));
                                        u32 t54 = (u32)(t51 + 0x4u);
                                        u32 t55 = (u32)(t52 + (u32)v61);
                                        u32 t56 = (u32)(t54 & 0xFFE00000u);
                                        u32 t57 = (u32)(t56 + (u32)v61);
                                        u32 t58 = (u32)((t55 <= t53) ? t52 : t56);
                                        u64 t59 = (u64)(v50 + l6 * 0x68ull);
                                        u32 t60 = (u32)((t55 <= t53) ? t55 : t57);
                                        u32 v64 = At<u32>((void*)t59, 0x48);
                                        u32 t61 = (u32)(v64 + (0x200u << 12));
                                        if (t60 <= t61) {
                                            u32 t62 = (u32)(t58 + (u32)v61);
                                            u64 t63 = (u64)(l6 & 0xFFFFFFFFull);
                                            u64 t64 = (u64)(v50 + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x68u);
                                            u64 v65 = At<u64>((void*)t64, 0x8);
                                            u64 m116;
                                            if (v65 == 0) {
                                                Pair2 p12 = Fn_710099CBF0(v0, (u8*)t64 + 0x8, 0x200000);
                                                u64 y12 = p12.y;
                                                m116 = y12;
                                            } else {
                                                m116 = (u64)((u64)t64 + 0x8);
                                            }
                                            u32 t65 = (u32)(t58 & 0x1FFFFCu);
                                            u64 t66 = (u64)(v50 + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x68u);
                                            At<u32>((void*)t66, 0x4C) = t62;
                                            u32 t67 = (u32)((u32)l6 & 0x7FFu);
                                            u64 v66 = At<u64>((void*)t66, 0x30);
                                            u64 t68 = (u64)(v66 + (u64)t65);
                                            u64 t69 = (u64)(t66 + 0x18ull);
                                            (__atomic_store_n((u32*)((u8*)t69), 0x0, __ATOMIC_RELEASE), 0u);
                                            m123 = m116;
                                            m126 = t67;
                                            m127 = t65;
                                            m125 = t42;
                                            m128 = t68;
                                            goto brk4;
                                        } else {
                                            u32 t71 = (u32)(((u32)v61 < 0x401u) ? 1 : 0);
                                            u32 t72 = (u32)(t71 << 1);
                                            (__atomic_store_n((u32*)((u8*)t44), t72, __ATOMIC_RELEASE), 0u);
                                            if ((u64)((u64)l6 + 0x1) != (u64)v62) {
                                                l6 = (u64)((u64)l6 + 0x1);
                                                goto cont4;
                                            } else {
                                                m123 = y11;
                                                m126 = 0xFFFFFFFF;
                                                m127 = 0x0;
                                                m125 = 0x0;
                                                m128 = 0x0;
                                                goto brk4;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk4:;
                        m136 = m123;
                        m139 = m126;
                        m140 = m127;
                        m138 = m125;
                        m141 = m128;
                    }
                    m149 = m136;
                    m152 = m139;
                    m153 = m140;
                    m151 = m138;
                    m154 = m141;
                }
                u64 v67 = At<u64>((void*)v60, 0x28);
                At<void*>((void*)v60, 0x28) = (u8*)v67 + 0x1;
                Fn_nn_os_9(v60, m149);
                At<u32>(a3, 0xC8) = m152;
                At<u32>(a3, 0xCC) = m153;
                At<u64>(a3, 0xE0) = 0x0;
                At<u64>(a3, 0xD0) = m151;
                At<u64>(a3, 0xD8) = m154;
                u64 m160;
                u64 m161;
                if ((u32)(m152 + 0x1u) != 0) {
                    u32 t74 = (u32)(m152 & 0x1800u);
                    u64 m157;
                    u64 m158;
                    if (t74 == 0x800u) {
                        u32 t75 = (u32)((m152 >> 13) & 0x3);
                        u64 t76 = (u64)(v50 + (u64)(u64)(u32)t75 * (u64)(u64)(u32)0x68u);
                        u64 v68 = At<u64>((void*)t76, 0xD10);
                        u64 v69 = At<u64>((void*)t76, 0xD18);
                        m157 = v69;
                        m158 = v68;
                    } else {
                        u32 t77 = (u32)(m152 & 0x7FFu);
                        u64 t78 = (u64)(v50 + (u64)(u64)(u32)t77 * (u64)(u64)(u32)0x68u);
                        u64 v70 = At<u64>((void*)t78, 0x8);
                        u64 v71 = At<u64>((void*)t78, 0x10);
                        m157 = v71;
                        m158 = v70;
                    }
                    m160 = m157;
                    m161 = m158;
                } else {
                    u64 v72 = At<u64>(G_7101822E08, 0);
                    m160 = v72;
                    m161 = 0x0;
                }
                m166 = m160;
                m169 = m161;
            }
            tail10:;
            __atomic_add_fetch((u32*)((u8*)m166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m174;
            u32 t84 = __atomic_sub_fetch((u32*)((u8*)m166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m174 = t84;
            if ((s32)m174 <= (s32)0x0u) {
                u64 v73 = At<u64>((void*)m166, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                ((void (*)(u64))v74)(m166);
            }
            u64 v75 = At<u64>(a3, 0xE0);
            u32 v76 = At<u32>(a3, 0x33C);
            u64 t87 = (u64)(v75 + (u64)v76);
            u64 t88 = (u64)(-(u64)v76);
            u64 t89 = (u64)(t87 - 0x1ull);
            u64 t90 = (u64)(t89 & t88);
            u32 v77 = At<u32>(a3, 0xC8);
            u64 m198;
            if ((u32)(v77 + 0x1u) == 0) {
                m198 = 0x0;
            } else {
                u32 t91 = (u32)(v77 & 0x1800u);
                u32 t92 = (u32)(v77 & 0x7FFu);
                u32 t93 = (u32)((v77 >> 13) & 0x3);
                u32 t94 = (u32)((t91 != 0x800u) ? t92 : t93);
                u64 t95 = (u64)((t91 != 0x800u) ? (u64)((u64)v50 + 0x8) : (u64)((u64)v50 + 0xD10));
                u64 t96 = (u64)(t95 + (u64)(u64)(u32)t94 * (u64)(u64)(u32)0x68u);
                u64 v78 = At<u64>((void*)t96, 0x0);
                u64 v79 = At<u64>((void*)t96, 0x8);
                __atomic_add_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m184;
                u32 t102 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m184 = t102;
                if ((s32)m184 <= (s32)0x0u) {
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x8);
                    ((void (*)(u64))v81)(v79);
                }
                u64 v82 = At<u64>((void*)v78, 0x18);
                u64 v83 = At<u64>((void*)v82, 0x30);
                u64 v84 = At<u64>((void*)v83, 0x0);
                u64 v85 = At<u64>((void*)v84, 0x50);
                u64 r16 = ((u64 (*)(u64))v85)(v83);
                u32 v86 = At<u32>(a3, 0xCC);
                u64 t105 = (u64)(r16 + (u64)v86);
                m198 = t105;
            }
            u32 t106 = (u32)((u32)m198 + (u32)t90);
            u64 v87 = At<u64>((void*)m169, 0x18);
            u64 v88 = At<u64>((void*)v87, 0x30);
            u64 v89 = At<u64>((void*)v88, 0x0);
            u64 v90 = At<u64>((void*)v89, 0x18);
            u64 r17 = ((u64 (*)(u64))v90)(v88);
            u64 v91 = (u64)Got_71018236A8;
            u64 v92 = At<u64>((void*)v91, 0x0);
            u64 r18 = ((u64 (*)(void*, u64, u64, u64))v92)((u8*)a3 + 0x28, r17, (u64)t106, (u64)t31);
            u32 t107 = (u32)(t31 + (u32)t90);
            m209 = t107;
            m208 = (u8*)a3 + 0xE0;
            m203 = r18;
            goto tail0;
        }
    }
    m214 = (u64)(u64)self;
    goto tail11;
    tail0:;
    {
        At<u64>((void*)m208, 0x0) = (u64)m209;
        m214 = m203;
    }
    tail11:;
    return m214;
}

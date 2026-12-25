// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018236A8[] __asm__("g_71018236A8") __attribute__((aligned(8)));
extern u8 G_7101823880[] __asm__("g_7101823880") __attribute__((aligned(8)));
extern u8 G_7101825388[] __asm__("g_7101825388") __attribute__((aligned(8)));
extern u64 G_710182E858 __asm__("g_710182E858");
extern u64 G_710182E880 __asm__("g_710182E880");
void Fn_71000BB840(void*) __asm__("Fn_71000BB840");
void Fn_71000BBC94(u64, u64, u64) __asm__("Fn_71000BBC94");
Pair2 Fn_71000BC2D4(void*, u64) __asm__("Fn_71000BC2D4");
void Fn_71000BC500(void*, u64) __asm__("Fn_71000BC500");
void Fn_71000BC540(void*, u64) __asm__("Fn_71000BC540");
Pair2 Fn_710099CBF0(u64, void*, u64) __asm__("Fn_710099CBF0");
Result Fn_InitBBFA4(void*, u64) __asm__("_Z9InitBBFA4P8ObjBBFA4");
void Fn_PushOwnedBlock(void*, u64) __asm__("_Z14PushOwnedBlockP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEOS0_");
void Fn_ReserveOwnedBlocks(void*, void*) __asm__("_Z18ReserveOwnedBlocksP12PolicyVectorI12OwnedHeapPtr12TaggedPolicyEm");
Pair2 Fn_ReserveTaggedPodElemsBC580(void*, void*) __asm__("_Z26ReserveTaggedPodElemsBC580P12PodElemArrayILm8EEm");
Pair2 Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBB110 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x48];
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mUnk174;  // 0x174
    u8 mPad175[0x3];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x48];
    u32 mUnk1C4;  // 0x1C4
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0xA8];
    u32 mUnk280;  // 0x280
    u8 mUnk284;  // 0x284
    u8 mPad285[0x3];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x84];
    u32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u8 mPad330[0x8];
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u32 mUnk340;  // 0x340
    u32 mUnk344;  // 0x344
    u8 mPad348[0x428];
    u8 mUnk770;  // 0x770
    u8 mPad771[0x7];
    u64 mUnk778;  // 0x778
};

void Fn_71000BB110(ObjBB110* self) __asm__("Fn_71000BB110");

// 0x71000BB110
void Fn_71000BB110(ObjBB110* self) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk770;
    u32 m24;
    if (((v0 >> 1) & 1) == 0) {
        u32 v1 = self->mUnk280;
        u32 v2 = (u32)self->mUnk284;
        if (v2 != 0) {
            u32 v3 = self->mUnk314;
            if (!(v3 == v1)) {
                u64 v4 = self->mUnk318;
                self->mUnk310 = v3;
                self->mUnk320 = v4;
                u64 v5 = self->mUnk10;
                u64 t0 = (u64)(v4 + ((u64)v1 << 2));
                u32 t1 = (u32)(v3 - v1);
                self->mUnk280 = v3;
                Fn_71000BBC94(v5, t0, (u64)t1);
            }
        } else {
            if (!(v1 == 0x20u)) {
                u64 v6 = self->mUnk320;
                self->mUnk288 = 0x20;
                u64 v7 = self->mUnk10;
                u64 t2 = (u64)(v6 + ((u64)v1 << 2));
                u32 t3 = (u32)(0x20u - v1);
                self->mUnk280 = 0x20;
                Fn_71000BBC94(v7, t2, (u64)t3);
            }
        }
        Fn_71000BB840(self);
        u32 v8 = (u32)self->mUnk770;
        m24 = v8;
    } else {
        m24 = v0;
    }
    u32 t4 = (u32)(m24 | 0x1u);
    u64 v9 = self->mUnk778;
    u64 v10 = At<u64>(G_7101825388, 0);
    self->mUnk770 = (u8)t4;
    u64 v11 = self->mUnk20;
    self->mUnk778 = v10;
    u32 v12 = self->mUnk338;
    u32 v13 = self->mUnk33C;
    u64 v14 = self->mUnkD8;
    u64 v15 = At<u64>(G_7101823880, 0);
    u64 m267;
    u64 m270;
    if (v14 == 0) {
        u64 m25;
        if (v9 != v10) {
            u64 v16 = self->mUnk328;
            At<u64>((void*)v16, 0x28) = 0x0;
            u64 v17 = self->mUnkD8;
            m25 = v17;
        } else {
            m25 = v14;
        }
        if (m25 != 0) {
            self->mUnkD8 = 0x0;
        }
        u64 v18 = self->mUnk328;
        Pair2 p3 = Fn_nn_os(v18);
        u64 y3 = p3.y;
        u64 v19 = At<u64>((void*)v18, 0x20);
        u32 t5 = (u32)((u32)v19 - (0x200u << 12));
        u32 t6 = (u32)(t5 - 0x1u);
        u64 m64;
        u32 m67;
        u32 m68;
        u64 m66;
        u64 m69;
        if (!((u32)(t6 + (0x200u << 12)) < t6)) {
            m64 = y3;
            m67 = 0xFFFFFFFF;
            m68 = 0x0;
            m66 = 0x0;
            m69 = 0x0;
        } else {
            u32 v20 = At<u32>((void*)v15, 0x0);
            u64 m51;
            u32 m54;
            u32 m55;
            u64 m53;
            u64 m56;
            if (v20 == 0) {
                m51 = y3;
                m54 = 0xFFFFFFFF;
                m55 = 0x0;
                m53 = 0x0;
                m56 = 0x0;
            } else {
                u64 t7 = (u64)(v19 & 0xFFFFFFFFull);
                u64 m38;
                u32 m41;
                u32 m42;
                u64 m40;
                u64 m43;
                u64 l0 = 0x0;
                for (;;) {
                cont0:;
                    u64 t8 = (u64)(v15 + l0 * 0x68ull);
                    u64 t9 = (u64)(t8 + 0x18ull);
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)((u8*)t9), __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            if ((u64)((u64)l0 + 0x1) != (u64)v20) {
                                l0 = (u64)((u64)l0 + 0x1);
                                goto cont0;
                            } else {
                                m38 = y3;
                                m41 = 0xFFFFFFFF;
                                m42 = 0x0;
                                m40 = 0x0;
                                m43 = 0x0;
                                goto brk0;
                            }
                        } else {
                            u32 t11 = t10;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t9), &t11, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 != 0) {
                                continue;
                            } else {
                                u64 t13 = (u64)(v15 + l0 * 0x68ull);
                                u32 v21 = At<u32>((void*)t13, 0x4C);
                                u32 t14 = (u32)(v21 + 0x3u);
                                u32 t15 = (u32)(v21 & 0xFFE00000u);
                                u32 t16 = (u32)(v21 | 0x1FFFFCu);
                                u32 t17 = (u32)(t14 & 0xFFFFFFFCu);
                                u32 t18 = (u32)(t15 + (0x200u << 12));
                                u32 t19 = (u32)(t16 + 0x4u);
                                u32 t20 = (u32)(t17 + (u32)v19);
                                u32 t21 = (u32)(t19 & 0xFFE00000u);
                                u32 t22 = (u32)(t21 + (u32)v19);
                                u32 t23 = (u32)((t20 <= t18) ? t17 : t21);
                                u64 t24 = (u64)(v15 + l0 * 0x68ull);
                                u32 t25 = (u32)((t20 <= t18) ? t20 : t22);
                                u32 v22 = At<u32>((void*)t24, 0x48);
                                u32 t26 = (u32)(v22 + (0x200u << 12));
                                if (t25 <= t26) {
                                    u32 t27 = (u32)(t23 + (u32)v19);
                                    u64 t28 = (u64)(l0 & 0xFFFFFFFFull);
                                    u64 t29 = (u64)(v15 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x68u);
                                    u64 v23 = At<u64>((void*)t29, 0x8);
                                    u64 m31;
                                    if (v23 == 0) {
                                        Pair2 p4 = Fn_710099CBF0(v11, (u8*)t29 + 0x8, 0x200000);
                                        u64 y4 = p4.y;
                                        m31 = y4;
                                    } else {
                                        m31 = (u64)((u64)t29 + 0x8);
                                    }
                                    u32 t30 = (u32)(t23 & 0x1FFFFCu);
                                    u64 t31 = (u64)(v15 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x68u);
                                    At<u32>((void*)t31, 0x4C) = t27;
                                    u32 t32 = (u32)((u32)l0 & 0x7FFu);
                                    u64 v24 = At<u64>((void*)t31, 0x30);
                                    u64 t33 = (u64)(v24 + (u64)t30);
                                    u64 t34 = (u64)(t31 + 0x18ull);
                                    (__atomic_store_n((u32*)((u8*)t34), 0x0, __ATOMIC_RELEASE), 0u);
                                    m38 = m31;
                                    m41 = t32;
                                    m42 = t30;
                                    m40 = t7;
                                    m43 = t33;
                                    goto brk0;
                                } else {
                                    u32 t36 = (u32)(((u32)v19 < 0x401u) ? 1 : 0);
                                    u32 t37 = (u32)(t36 << 1);
                                    (__atomic_store_n((u32*)((u8*)t9), t37, __ATOMIC_RELEASE), 0u);
                                    if ((u64)((u64)l0 + 0x1) != (u64)v20) {
                                        l0 = (u64)((u64)l0 + 0x1);
                                        goto cont0;
                                    } else {
                                        m38 = y3;
                                        m41 = 0xFFFFFFFF;
                                        m42 = 0x0;
                                        m40 = 0x0;
                                        m43 = 0x0;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
                brk0:;
                m51 = m38;
                m54 = m41;
                m55 = m42;
                m53 = m40;
                m56 = m43;
            }
            m64 = m51;
            m67 = m54;
            m68 = m55;
            m66 = m53;
            m69 = m56;
        }
        u64 v25 = At<u64>((void*)v18, 0x28);
        At<void*>((void*)v18, 0x28) = (u8*)v25 + 0x1;
        Fn_nn_os_4(v18, m64);
        self->mUnkC8 = m67;
        self->mUnkCC = m68;
        self->mUnkE0 = 0x0;
        self->mUnkD0 = m66;
        self->mUnkD8 = m69;
        u64 m75;
        u64 m76;
        if ((u32)(m67 + 0x1u) != 0) {
            u32 t39 = (u32)(m67 & 0x1800u);
            u64 m72;
            u64 m73;
            if (t39 == 0x800u) {
                u32 t40 = (u32)((m67 >> 13) & 0x3);
                u64 t41 = (u64)(v15 + (u64)(u64)(u32)t40 * (u64)(u64)(u32)0x68u);
                u64 v26 = At<u64>((void*)t41, 0xD10);
                u64 v27 = At<u64>((void*)t41, 0xD18);
                m72 = v27;
                m73 = v26;
            } else {
                u32 t42 = (u32)(m67 & 0x7FFu);
                u64 t43 = (u64)(v15 + (u64)(u64)(u32)t42 * (u64)(u64)(u32)0x68u);
                u64 v28 = At<u64>((void*)t43, 0x8);
                u64 v29 = At<u64>((void*)t43, 0x10);
                m72 = v29;
                m73 = v28;
            }
            m75 = m72;
            m76 = m73;
        } else {
            u64 v30 = At<u64>(G_7101822E08, 0);
            m75 = v30;
            m76 = 0x0;
        }
        m267 = m75;
        m270 = m76;
    } else {
        u32 v31 = self->mUnkC8;
        u64 m258;
        u64 m261;
        if ((u32)(v31 + 0x1u) == 0) {
            u64 m77;
            if (v9 != v10) {
                u64 v32 = self->mUnk328;
                At<u64>((void*)v32, 0x28) = 0x0;
                u64 v33 = self->mUnkD8;
                m77 = v33;
            } else {
                m77 = v14;
            }
            if (m77 != 0) {
                self->mUnkD8 = 0x0;
            }
            u64 v34 = self->mUnk328;
            Pair2 p6 = Fn_nn_os(v34);
            u64 y6 = p6.y;
            u64 v35 = At<u64>((void*)v34, 0x20);
            u32 t44 = (u32)((u32)v35 - (0x200u << 12));
            u32 t45 = (u32)(t44 - 0x1u);
            u64 m116;
            u32 m119;
            u32 m120;
            u64 m118;
            u64 m121;
            if (!((u32)(t45 + (0x200u << 12)) < t45)) {
                m116 = y6;
                m119 = 0xFFFFFFFF;
                m120 = 0x0;
                m118 = 0x0;
                m121 = 0x0;
            } else {
                u32 v36 = At<u32>((void*)v15, 0x0);
                u64 m103;
                u32 m106;
                u32 m107;
                u64 m105;
                u64 m108;
                if (v36 == 0) {
                    m103 = y6;
                    m106 = 0xFFFFFFFF;
                    m107 = 0x0;
                    m105 = 0x0;
                    m108 = 0x0;
                } else {
                    u64 t46 = (u64)(v35 & 0xFFFFFFFFull);
                    u64 m90;
                    u32 m93;
                    u32 m94;
                    u64 m92;
                    u64 m95;
                    u64 l1 = 0x0;
                    for (;;) {
                    cont2:;
                        u64 t47 = (u64)(v15 + l1 * 0x68ull);
                        u64 t48 = (u64)(t47 + 0x18ull);
                        for (;;) {
                            u32 t49 = __atomic_load_n((u32*)((u8*)t48), __ATOMIC_ACQUIRE);
                            if (t49 != 0) {
                                if ((u64)((u64)l1 + 0x1) != (u64)v36) {
                                    l1 = (u64)((u64)l1 + 0x1);
                                    goto cont2;
                                } else {
                                    m90 = y6;
                                    m93 = 0xFFFFFFFF;
                                    m94 = 0x0;
                                    m92 = 0x0;
                                    m95 = 0x0;
                                    goto brk2;
                                }
                            } else {
                                u32 t50 = t49;
                                u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t48), &t50, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t51 != 0) {
                                    continue;
                                } else {
                                    u64 t52 = (u64)(v15 + l1 * 0x68ull);
                                    u32 v37 = At<u32>((void*)t52, 0x4C);
                                    u32 t53 = (u32)(v37 + 0x3u);
                                    u32 t54 = (u32)(v37 & 0xFFE00000u);
                                    u32 t55 = (u32)(v37 | 0x1FFFFCu);
                                    u32 t56 = (u32)(t53 & 0xFFFFFFFCu);
                                    u32 t57 = (u32)(t54 + (0x200u << 12));
                                    u32 t58 = (u32)(t55 + 0x4u);
                                    u32 t59 = (u32)(t56 + (u32)v35);
                                    u32 t60 = (u32)(t58 & 0xFFE00000u);
                                    u32 t61 = (u32)(t60 + (u32)v35);
                                    u32 t62 = (u32)((t59 <= t57) ? t56 : t60);
                                    u64 t63 = (u64)(v15 + l1 * 0x68ull);
                                    u32 t64 = (u32)((t59 <= t57) ? t59 : t61);
                                    u32 v38 = At<u32>((void*)t63, 0x48);
                                    u32 t65 = (u32)(v38 + (0x200u << 12));
                                    if (t64 <= t65) {
                                        u32 t66 = (u32)(t62 + (u32)v35);
                                        u64 t67 = (u64)(l1 & 0xFFFFFFFFull);
                                        u64 t68 = (u64)(v15 + (u64)(u64)(u32)(u32)t67 * (u64)(u64)(u32)0x68u);
                                        u64 v39 = At<u64>((void*)t68, 0x8);
                                        u64 m83;
                                        if (v39 == 0) {
                                            Pair2 p7 = Fn_710099CBF0(v11, (u8*)t68 + 0x8, 0x200000);
                                            u64 y7 = p7.y;
                                            m83 = y7;
                                        } else {
                                            m83 = (u64)((u64)t68 + 0x8);
                                        }
                                        u32 t69 = (u32)(t62 & 0x1FFFFCu);
                                        u64 t70 = (u64)(v15 + (u64)(u64)(u32)(u32)t67 * (u64)(u64)(u32)0x68u);
                                        At<u32>((void*)t70, 0x4C) = t66;
                                        u32 t71 = (u32)((u32)l1 & 0x7FFu);
                                        u64 v40 = At<u64>((void*)t70, 0x30);
                                        u64 t72 = (u64)(v40 + (u64)t69);
                                        u64 t73 = (u64)(t70 + 0x18ull);
                                        (__atomic_store_n((u32*)((u8*)t73), 0x0, __ATOMIC_RELEASE), 0u);
                                        m90 = m83;
                                        m93 = t71;
                                        m94 = t69;
                                        m92 = t46;
                                        m95 = t72;
                                        goto brk2;
                                    } else {
                                        u32 t75 = (u32)(((u32)v35 < 0x401u) ? 1 : 0);
                                        u32 t76 = (u32)(t75 << 1);
                                        (__atomic_store_n((u32*)((u8*)t48), t76, __ATOMIC_RELEASE), 0u);
                                        if ((u64)((u64)l1 + 0x1) != (u64)v36) {
                                            l1 = (u64)((u64)l1 + 0x1);
                                            goto cont2;
                                        } else {
                                            m90 = y6;
                                            m93 = 0xFFFFFFFF;
                                            m94 = 0x0;
                                            m92 = 0x0;
                                            m95 = 0x0;
                                            goto brk2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk2:;
                    m103 = m90;
                    m106 = m93;
                    m107 = m94;
                    m105 = m92;
                    m108 = m95;
                }
                m116 = m103;
                m119 = m106;
                m120 = m107;
                m118 = m105;
                m121 = m108;
            }
            u64 v41 = At<u64>((void*)v34, 0x28);
            At<void*>((void*)v34, 0x28) = (u8*)v41 + 0x1;
            Fn_nn_os_4(v34, m116);
            self->mUnkC8 = m119;
            self->mUnkCC = m120;
            self->mUnkE0 = 0x0;
            self->mUnkD0 = m118;
            self->mUnkD8 = m121;
            u64 m127;
            u64 m128;
            if ((u32)(m119 + 0x1u) != 0) {
                u32 t78 = (u32)(m119 & 0x1800u);
                u64 m124;
                u64 m125;
                if (t78 == 0x800u) {
                    u32 t79 = (u32)((m119 >> 13) & 0x3);
                    u64 t80 = (u64)(v15 + (u64)(u64)(u32)t79 * (u64)(u64)(u32)0x68u);
                    u64 v42 = At<u64>((void*)t80, 0xD10);
                    u64 v43 = At<u64>((void*)t80, 0xD18);
                    m124 = v43;
                    m125 = v42;
                } else {
                    u32 t81 = (u32)(m119 & 0x7FFu);
                    u64 t82 = (u64)(v15 + (u64)(u64)(u32)t81 * (u64)(u64)(u32)0x68u);
                    u64 v44 = At<u64>((void*)t82, 0x8);
                    u64 v45 = At<u64>((void*)t82, 0x10);
                    m124 = v45;
                    m125 = v44;
                }
                m127 = m124;
                m128 = m125;
            } else {
                u64 v46 = At<u64>(G_7101822E08, 0);
                m127 = v46;
                m128 = 0x0;
            }
            m258 = m127;
            m261 = m128;
        } else {
            u64 m249;
            u64 m252;
            if (v9 != v10) {
                u64 m129;
                if (v9 != v10) {
                    u64 v47 = self->mUnk328;
                    At<u64>((void*)v47, 0x28) = 0x0;
                    u64 v48 = self->mUnkD8;
                    m129 = v48;
                } else {
                    m129 = v14;
                }
                if (m129 != 0) {
                    self->mUnkD8 = 0x0;
                }
                u64 v49 = self->mUnk328;
                Pair2 p9 = Fn_nn_os(v49);
                u64 y9 = p9.y;
                u64 v50 = At<u64>((void*)v49, 0x20);
                u32 t83 = (u32)((u32)v50 - (0x200u << 12));
                u32 t84 = (u32)(t83 - 0x1u);
                u64 m168;
                u32 m171;
                u32 m172;
                u64 m170;
                u64 m173;
                if (!((u32)(t84 + (0x200u << 12)) < t84)) {
                    m168 = y9;
                    m171 = 0xFFFFFFFF;
                    m172 = 0x0;
                    m170 = 0x0;
                    m173 = 0x0;
                } else {
                    u32 v51 = At<u32>((void*)v15, 0x0);
                    u64 m155;
                    u32 m158;
                    u32 m159;
                    u64 m157;
                    u64 m160;
                    if (v51 == 0) {
                        m155 = y9;
                        m158 = 0xFFFFFFFF;
                        m159 = 0x0;
                        m157 = 0x0;
                        m160 = 0x0;
                    } else {
                        u64 t85 = (u64)(v50 & 0xFFFFFFFFull);
                        u64 m142;
                        u32 m145;
                        u32 m146;
                        u64 m144;
                        u64 m147;
                        u64 l2 = 0x0;
                        for (;;) {
                        cont4:;
                            u64 t86 = (u64)(v15 + l2 * 0x68ull);
                            u64 t87 = (u64)(t86 + 0x18ull);
                            for (;;) {
                                u32 t88 = __atomic_load_n((u32*)((u8*)t87), __ATOMIC_ACQUIRE);
                                if (t88 != 0) {
                                    if ((u64)((u64)l2 + 0x1) != (u64)v51) {
                                        l2 = (u64)((u64)l2 + 0x1);
                                        goto cont4;
                                    } else {
                                        m142 = y9;
                                        m145 = 0xFFFFFFFF;
                                        m146 = 0x0;
                                        m144 = 0x0;
                                        m147 = 0x0;
                                        goto brk4;
                                    }
                                } else {
                                    u32 t89 = t88;
                                    u32 t90 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t87), &t89, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t90 != 0) {
                                        continue;
                                    } else {
                                        u64 t91 = (u64)(v15 + l2 * 0x68ull);
                                        u32 v52 = At<u32>((void*)t91, 0x4C);
                                        u32 t92 = (u32)(v52 + 0x3u);
                                        u32 t93 = (u32)(v52 & 0xFFE00000u);
                                        u32 t94 = (u32)(v52 | 0x1FFFFCu);
                                        u32 t95 = (u32)(t92 & 0xFFFFFFFCu);
                                        u32 t96 = (u32)(t93 + (0x200u << 12));
                                        u32 t97 = (u32)(t94 + 0x4u);
                                        u32 t98 = (u32)(t95 + (u32)v50);
                                        u32 t99 = (u32)(t97 & 0xFFE00000u);
                                        u32 t100 = (u32)(t99 + (u32)v50);
                                        u32 t101 = (u32)((t98 <= t96) ? t95 : t99);
                                        u64 t102 = (u64)(v15 + l2 * 0x68ull);
                                        u32 t103 = (u32)((t98 <= t96) ? t98 : t100);
                                        u32 v53 = At<u32>((void*)t102, 0x48);
                                        u32 t104 = (u32)(v53 + (0x200u << 12));
                                        if (t103 <= t104) {
                                            u32 t105 = (u32)(t101 + (u32)v50);
                                            u64 t106 = (u64)(l2 & 0xFFFFFFFFull);
                                            u64 t107 = (u64)(v15 + (u64)(u64)(u32)(u32)t106 * (u64)(u64)(u32)0x68u);
                                            u64 v54 = At<u64>((void*)t107, 0x8);
                                            u64 m135;
                                            if (v54 == 0) {
                                                Pair2 p10 = Fn_710099CBF0(v11, (u8*)t107 + 0x8, 0x200000);
                                                u64 y10 = p10.y;
                                                m135 = y10;
                                            } else {
                                                m135 = (u64)((u64)t107 + 0x8);
                                            }
                                            u32 t108 = (u32)(t101 & 0x1FFFFCu);
                                            u64 t109 = (u64)(v15 + (u64)(u64)(u32)(u32)t106 * (u64)(u64)(u32)0x68u);
                                            At<u32>((void*)t109, 0x4C) = t105;
                                            u32 t110 = (u32)((u32)l2 & 0x7FFu);
                                            u64 v55 = At<u64>((void*)t109, 0x30);
                                            u64 t111 = (u64)(v55 + (u64)t108);
                                            u64 t112 = (u64)(t109 + 0x18ull);
                                            (__atomic_store_n((u32*)((u8*)t112), 0x0, __ATOMIC_RELEASE), 0u);
                                            m142 = m135;
                                            m145 = t110;
                                            m146 = t108;
                                            m144 = t85;
                                            m147 = t111;
                                            goto brk4;
                                        } else {
                                            u32 t114 = (u32)(((u32)v50 < 0x401u) ? 1 : 0);
                                            u32 t115 = (u32)(t114 << 1);
                                            (__atomic_store_n((u32*)((u8*)t87), t115, __ATOMIC_RELEASE), 0u);
                                            if ((u64)((u64)l2 + 0x1) != (u64)v51) {
                                                l2 = (u64)((u64)l2 + 0x1);
                                                goto cont4;
                                            } else {
                                                m142 = y9;
                                                m145 = 0xFFFFFFFF;
                                                m146 = 0x0;
                                                m144 = 0x0;
                                                m147 = 0x0;
                                                goto brk4;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk4:;
                        m155 = m142;
                        m158 = m145;
                        m159 = m146;
                        m157 = m144;
                        m160 = m147;
                    }
                    m168 = m155;
                    m171 = m158;
                    m172 = m159;
                    m170 = m157;
                    m173 = m160;
                }
                u64 v56 = At<u64>((void*)v49, 0x28);
                At<void*>((void*)v49, 0x28) = (u8*)v56 + 0x1;
                Fn_nn_os_4(v49, m168);
                self->mUnkC8 = m171;
                self->mUnkCC = m172;
                self->mUnkE0 = 0x0;
                self->mUnkD0 = m170;
                self->mUnkD8 = m173;
                u64 m179;
                u64 m180;
                if ((u32)(m171 + 0x1u) != 0) {
                    u32 t117 = (u32)(m171 & 0x1800u);
                    u64 m176;
                    u64 m177;
                    if (t117 == 0x800u) {
                        u32 t118 = (u32)((m171 >> 13) & 0x3);
                        u64 t119 = (u64)(v15 + (u64)(u64)(u32)t118 * (u64)(u64)(u32)0x68u);
                        u64 v57 = At<u64>((void*)t119, 0xD10);
                        u64 v58 = At<u64>((void*)t119, 0xD18);
                        m176 = v58;
                        m177 = v57;
                    } else {
                        u32 t120 = (u32)(m171 & 0x7FFu);
                        u64 t121 = (u64)(v15 + (u64)(u64)(u32)t120 * (u64)(u64)(u32)0x68u);
                        u64 v59 = At<u64>((void*)t121, 0x8);
                        u64 v60 = At<u64>((void*)t121, 0x10);
                        m176 = v60;
                        m177 = v59;
                    }
                    m179 = m176;
                    m180 = m177;
                } else {
                    u64 v61 = At<u64>(G_7101822E08, 0);
                    m179 = v61;
                    m180 = 0x0;
                }
                m249 = m179;
                m252 = m180;
            } else {
                u64 v62 = self->mUnkE0;
                u64 v63 = self->mUnkE8;
                u32 t122 = (u32)(v12 + v13);
                u32 t123 = (u32)(t122 - 0x1u);
                u64 t124 = (u64)(v62 + (u64)t123);
                u64 m240;
                u64 m243;
                if (t124 > v63) {
                    u64 m181;
                    if (v9 != v10) {
                        u64 v64 = self->mUnk328;
                        At<u64>((void*)v64, 0x28) = 0x0;
                        u64 v65 = self->mUnkD8;
                        m181 = v65;
                    } else {
                        m181 = v14;
                    }
                    if (m181 != 0) {
                        self->mUnkD8 = 0x0;
                    }
                    u64 v66 = self->mUnk328;
                    Pair2 p12 = Fn_nn_os(v66);
                    u64 y12 = p12.y;
                    u64 v67 = At<u64>((void*)v66, 0x20);
                    u32 t125 = (u32)((u32)v67 - (0x200u << 12));
                    u32 t126 = (u32)(t125 - 0x1u);
                    u64 m220;
                    u32 m223;
                    u32 m224;
                    u64 m222;
                    u64 m225;
                    if (!((u32)(t126 + (0x200u << 12)) < t126)) {
                        m220 = y12;
                        m223 = 0xFFFFFFFF;
                        m224 = 0x0;
                        m222 = 0x0;
                        m225 = 0x0;
                    } else {
                        u32 v68 = At<u32>((void*)v15, 0x0);
                        u64 m207;
                        u32 m210;
                        u32 m211;
                        u64 m209;
                        u64 m212;
                        if (v68 == 0) {
                            m207 = y12;
                            m210 = 0xFFFFFFFF;
                            m211 = 0x0;
                            m209 = 0x0;
                            m212 = 0x0;
                        } else {
                            u64 t127 = (u64)(v67 & 0xFFFFFFFFull);
                            u64 m194;
                            u32 m197;
                            u32 m198;
                            u64 m196;
                            u64 m199;
                            u64 l3 = 0x0;
                            for (;;) {
                            cont6:;
                                u64 t128 = (u64)(v15 + l3 * 0x68ull);
                                u64 t129 = (u64)(t128 + 0x18ull);
                                for (;;) {
                                    u32 t130 = __atomic_load_n((u32*)((u8*)t129), __ATOMIC_ACQUIRE);
                                    if (t130 != 0) {
                                        if ((u64)((u64)l3 + 0x1) != (u64)v68) {
                                            l3 = (u64)((u64)l3 + 0x1);
                                            goto cont6;
                                        } else {
                                            m194 = y12;
                                            m197 = 0xFFFFFFFF;
                                            m198 = 0x0;
                                            m196 = 0x0;
                                            m199 = 0x0;
                                            goto brk6;
                                        }
                                    } else {
                                        u32 t131 = t130;
                                        u32 t132 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t129), &t131, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t132 != 0) {
                                            continue;
                                        } else {
                                            u64 t133 = (u64)(v15 + l3 * 0x68ull);
                                            u32 v69 = At<u32>((void*)t133, 0x4C);
                                            u32 t134 = (u32)(v69 + 0x3u);
                                            u32 t135 = (u32)(v69 & 0xFFE00000u);
                                            u32 t136 = (u32)(v69 | 0x1FFFFCu);
                                            u32 t137 = (u32)(t134 & 0xFFFFFFFCu);
                                            u32 t138 = (u32)(t135 + (0x200u << 12));
                                            u32 t139 = (u32)(t136 + 0x4u);
                                            u32 t140 = (u32)(t137 + (u32)v67);
                                            u32 t141 = (u32)(t139 & 0xFFE00000u);
                                            u32 t142 = (u32)(t141 + (u32)v67);
                                            u32 t143 = (u32)((t140 <= t138) ? t137 : t141);
                                            u64 t144 = (u64)(v15 + l3 * 0x68ull);
                                            u32 t145 = (u32)((t140 <= t138) ? t140 : t142);
                                            u32 v70 = At<u32>((void*)t144, 0x48);
                                            u32 t146 = (u32)(v70 + (0x200u << 12));
                                            if (t145 <= t146) {
                                                u32 t147 = (u32)(t143 + (u32)v67);
                                                u64 t148 = (u64)(l3 & 0xFFFFFFFFull);
                                                u64 t149 = (u64)(v15 + (u64)(u64)(u32)(u32)t148 * (u64)(u64)(u32)0x68u);
                                                u64 v71 = At<u64>((void*)t149, 0x8);
                                                u64 m187;
                                                if (v71 == 0) {
                                                    Pair2 p13 = Fn_710099CBF0(v11, (u8*)t149 + 0x8, 0x200000);
                                                    u64 y13 = p13.y;
                                                    m187 = y13;
                                                } else {
                                                    m187 = (u64)((u64)t149 + 0x8);
                                                }
                                                u32 t150 = (u32)(t143 & 0x1FFFFCu);
                                                u64 t151 = (u64)(v15 + (u64)(u64)(u32)(u32)t148 * (u64)(u64)(u32)0x68u);
                                                At<u32>((void*)t151, 0x4C) = t147;
                                                u32 t152 = (u32)((u32)l3 & 0x7FFu);
                                                u64 v72 = At<u64>((void*)t151, 0x30);
                                                u64 t153 = (u64)(v72 + (u64)t150);
                                                u64 t154 = (u64)(t151 + 0x18ull);
                                                (__atomic_store_n((u32*)((u8*)t154), 0x0, __ATOMIC_RELEASE), 0u);
                                                m194 = m187;
                                                m197 = t152;
                                                m198 = t150;
                                                m196 = t127;
                                                m199 = t153;
                                                goto brk6;
                                            } else {
                                                u32 t156 = (u32)(((u32)v67 < 0x401u) ? 1 : 0);
                                                u32 t157 = (u32)(t156 << 1);
                                                (__atomic_store_n((u32*)((u8*)t129), t157, __ATOMIC_RELEASE), 0u);
                                                if ((u64)((u64)l3 + 0x1) != (u64)v68) {
                                                    l3 = (u64)((u64)l3 + 0x1);
                                                    goto cont6;
                                                } else {
                                                    m194 = y12;
                                                    m197 = 0xFFFFFFFF;
                                                    m198 = 0x0;
                                                    m196 = 0x0;
                                                    m199 = 0x0;
                                                    goto brk6;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            brk6:;
                            m207 = m194;
                            m210 = m197;
                            m211 = m198;
                            m209 = m196;
                            m212 = m199;
                        }
                        m220 = m207;
                        m223 = m210;
                        m224 = m211;
                        m222 = m209;
                        m225 = m212;
                    }
                    u64 v73 = At<u64>((void*)v66, 0x28);
                    At<void*>((void*)v66, 0x28) = (u8*)v73 + 0x1;
                    Fn_nn_os_4(v66, m220);
                    self->mUnkC8 = m223;
                    self->mUnkCC = m224;
                    self->mUnkE0 = 0x0;
                    self->mUnkD0 = m222;
                    self->mUnkD8 = m225;
                    u64 m231;
                    u64 m232;
                    if ((u32)(m223 + 0x1u) != 0) {
                        u32 t159 = (u32)(m223 & 0x1800u);
                        u64 m228;
                        u64 m229;
                        if (t159 == 0x800u) {
                            u32 t160 = (u32)((m223 >> 13) & 0x3);
                            u64 t161 = (u64)(v15 + (u64)(u64)(u32)t160 * (u64)(u64)(u32)0x68u);
                            u64 v74 = At<u64>((void*)t161, 0xD10);
                            u64 v75 = At<u64>((void*)t161, 0xD18);
                            m228 = v75;
                            m229 = v74;
                        } else {
                            u32 t162 = (u32)(m223 & 0x7FFu);
                            u64 t163 = (u64)(v15 + (u64)(u64)(u32)t162 * (u64)(u64)(u32)0x68u);
                            u64 v76 = At<u64>((void*)t163, 0x8);
                            u64 v77 = At<u64>((void*)t163, 0x10);
                            m228 = v77;
                            m229 = v76;
                        }
                        m231 = m228;
                        m232 = m229;
                    } else {
                        u64 v78 = At<u64>(G_7101822E08, 0);
                        m231 = v78;
                        m232 = 0x0;
                    }
                    m240 = m231;
                    m243 = m232;
                } else {
                    u32 t164 = (u32)(v31 & 0x1800u);
                    u64 m233;
                    u64 m234;
                    if (t164 == 0x800u) {
                        u32 t165 = (u32)((v31 >> 13) & 0x3);
                        u64 t166 = (u64)(v15 + (u64)(u64)(u32)t165 * (u64)(u64)(u32)0x68u);
                        u64 v79 = At<u64>((void*)t166, 0xD10);
                        u64 v80 = At<u64>((void*)t166, 0xD18);
                        m233 = v80;
                        m234 = v79;
                    } else {
                        u32 t167 = (u32)(v31 & 0x7FFu);
                        u64 t168 = (u64)(v15 + (u64)(u64)(u32)t167 * (u64)(u64)(u32)0x68u);
                        u64 v81 = At<u64>((void*)t168, 0x8);
                        u64 v82 = At<u64>((void*)t168, 0x10);
                        m233 = v82;
                        m234 = v81;
                    }
                    m240 = m233;
                    m243 = m234;
                }
                m249 = m240;
                m252 = m243;
            }
            m258 = m249;
            m261 = m252;
        }
        m267 = m258;
        m270 = m261;
    }
    __atomic_add_fetch((u32*)((u8*)m267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m275;
    u32 t174 = __atomic_sub_fetch((u32*)((u8*)m267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m275 = t174;
    if ((s32)m275 <= (s32)0x0u) {
        u64 v83 = At<u64>((void*)m267, 0x0);
        u64 v84 = At<u64>((void*)v83, 0x8);
        ((void (*)(u64))v84)(m267);
    }
    u64 v85 = self->mUnkE0;
    u32 v86 = self->mUnk33C;
    u64 t177 = (u64)(v85 + (u64)v86);
    u64 t178 = (u64)(-(u64)v86);
    u64 t179 = (u64)(t177 - 0x1ull);
    u64 t180 = (u64)(t179 & t178);
    u32 v87 = self->mUnkC8;
    u64 m298;
    if ((u32)(v87 + 0x1u) == 0) {
        m298 = 0x0;
    } else {
        u32 t181 = (u32)(v87 & 0x1800u);
        u32 t182 = (u32)(v87 & 0x7FFu);
        u32 t183 = (u32)((v87 >> 13) & 0x3);
        u32 t184 = (u32)((t181 != 0x800u) ? t182 : t183);
        u64 t185 = (u64)((t181 != 0x800u) ? (u64)((u64)v15 + 0x8) : (u64)((u64)v15 + 0xD10));
        u64 t186 = (u64)(t185 + (u64)(u64)(u32)t184 * (u64)(u64)(u32)0x68u);
        u64 v88 = At<u64>((void*)t186, 0x0);
        u64 v89 = At<u64>((void*)t186, 0x8);
        __atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m285;
        u32 t192 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m285 = t192;
        if ((s32)m285 <= (s32)0x0u) {
            u64 v90 = At<u64>((void*)v89, 0x0);
            u64 v91 = At<u64>((void*)v90, 0x8);
            ((void (*)(u64))v91)(v89);
        }
        u64 v92 = At<u64>((void*)v88, 0x18);
        u64 v93 = At<u64>((void*)v92, 0x30);
        u64 v94 = At<u64>((void*)v93, 0x0);
        u64 v95 = At<u64>((void*)v94, 0x50);
        u64 r17 = ((u64 (*)(u64))v95)(v93);
        u32 v96 = self->mUnkCC;
        u64 t195 = (u64)(r17 + (u64)v96);
        m298 = t195;
    }
    u32 t196 = (u32)((u32)m298 + (u32)t180);
    u64 v97 = At<u64>((void*)m270, 0x18);
    u64 v98 = At<u64>((void*)v97, 0x30);
    u64 v99 = At<u64>((void*)v98, 0x0);
    u64 v100 = At<u64>((void*)v99, 0x18);
    u64 r18 = ((u64 (*)(u64))v100)(v98);
    u64 v101 = At<u64>(G_71018236A8, 0);
    u64 v102 = At<u64>((void*)v101, 0x0);
    Pair2 p19 = ((Pair2 (*)(void*, u64, u64, u64))v102)((u8*)self + 0x28, r18, (u64)t196, (u64)v12);
    u64 y19 = p19.y;
    u32 t197 = (u32)(v12 + (u32)t180);
    u32 v103 = self->mUnk340;
    self->mUnkE0 = (u64)t197;
    u32 v104 = self->mUnk344;
    u32 t198 = (u32)(v103 + v104);
    u32 t199 = (u32)(t198 - 0x1u);
    u64 v105 = self->mUnkF8;
    u64 v106 = self->mUnk100;
    u64 t200 = (u64)(v105 + (u64)t199);
    u64 m442;
    u32 m441;
    if (t200 > v106) {
        u64 v107 = self->mUnkF0;
        u64 m425;
        if (v107 == 0) {
            m425 = y19;
        } else {
            u64 v108 = (u64)(s32)self->mUnk108;
            u32 v109 = (u32)self->mUnk10C;
            if (v109 != 0) {
                u64 v110 = (u64)(s32)self->mUnk15C;
                if (!((u64)((u64)v108 + 0x1) <= v110)) {
                    u64 t201 = (u64)(v110 << 1);
                    u64 t202 = (u64)((t201 > 0x1ull) ? t201 : 0x0ull + 1);
                    u64 l4 = t202;
                    for (;;) {
                        u64 t203 = (u64)(l4 << 1);
                        if (l4 < (u64)((u64)v108 + 0x1)) {
                            l4 = t203;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71000BC500((u8*)self + 0x108, l4);
                }
            } else {
                if ((u64)((u64)v108 + 0x1) > 0x8ull) {
                    u64 t204 = (u64)((0x10ull > 0x1ull) ? 0x10ull : 0x0ull + 1);
                    u64 l5 = t204;
                    for (;;) {
                        u64 t205 = (u64)(l5 << 1);
                        if (l5 < (u64)((u64)v108 + 0x1)) {
                            l5 = t205;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71000BC500((u8*)self + 0x108, l5);
                }
            }
            u64 v111 = (u64)(s32)self->mUnk170;
            u32 v112 = (u32)self->mUnk174;
            if (v112 != 0) {
                u64 v113 = (u64)(s32)self->mUnk1C4;
                if (!((u64)((u64)v111 + 0x1) <= v113)) {
                    u64 t206 = (u64)(v113 << 1);
                    u64 t207 = (u64)((t206 > 0x1ull) ? t206 : 0x0ull + 1);
                    u64 l6 = t207;
                    for (;;) {
                        u64 t208 = (u64)(l6 << 1);
                        if (l6 < (u64)((u64)v111 + 0x1)) {
                            l6 = t208;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71000BC540((u8*)self + 0x170, l6);
                }
            } else {
                if ((u64)((u64)v111 + 0x1) > 0x8ull) {
                    u64 t209 = (u64)((0x10ull > 0x1ull) ? 0x10ull : 0x0ull + 1);
                    u64 l7 = t209;
                    for (;;) {
                        u64 t210 = (u64)(l7 << 1);
                        if (l7 < (u64)((u64)v111 + 0x1)) {
                            l7 = t210;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71000BC540((u8*)self + 0x170, l7);
                }
            }
            u64 v114 = (u64)(s32)self->mUnk108;
            u32 v115 = (u32)self->mUnk10C;
            u32 m373;
            if ((u32)(u64)((u64)v114 + 0x1) < 0x9u) {
                m373 = v115;
            } else {
                u32 m363;
                if (v115 == 0) {
                    self->mUnk10C = 0x1;
                    Fn_ReserveOwnedBlocks((u8*)self + 0x158, (u8*)v114 + 0x1);
                    u64 v116 = (u64)(s32)self->mUnk110;
                    if (!((u32)v116 == 0)) {
                        u64 t211 = (u64)(v116 << 3);
                        u64 l8 = (u64)((u64)self + 0x118);
                        u64 l9 = t211;
                        for (;;) {
                            Fn_PushOwnedBlock((u8*)self + 0x158, l8);
                            u64 t212 = (u64)(l9 - 0x8ull);
                            if (l9 != 0x8ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                u64 nl9 = t212;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v117 = self->mUnk160;
                    self->mUnk168 = v117;
                    u32 v118 = (u32)self->mUnk10C;
                    m363 = v118;
                } else {
                    m363 = v115;
                }
                m373 = m363;
            }
            if (m373 != 0) {
                Fn_PushOwnedBlock((u8*)self + 0x158, (u64)((u64)self + 0xF0));
                u64 v119 = self->mUnk160;
                self->mUnk168 = v119;
            } else {
                u64 v120 = (u64)(s32)self->mUnk110;
                u64 t213 = (u64)((u64)((u64)self + 0x110) + (v120 << 3));
                u64 v121 = self->mUnkF0;
                self->mUnkF0 = 0x0;
                At<u64>((void*)t213, 0x8) = v121;
                u32 v122 = self->mUnk110;
                u32 t214 = (u32)(v122 + 0x1u);
                self->mUnk110 = t214;
            }
            u32 v123 = self->mUnk108;
            u32 t215 = (u32)(v123 + 0x1u);
            u64 v124 = At<u64>(self, 0x348);
            At<u64>(loc8, 0x0) = v124;
            self->mUnk108 = t215;
            u64 v125 = (u64)(s32)self->mUnk170;
            u32 v126 = (u32)self->mUnk174;
            u32 m412;
            u64 m409;
            if ((u32)(u64)((u64)v125 + 0x1) < 0x9u) {
                m412 = v126;
                m409 = (u64)((u64)v125 + 0x1);
            } else {
                u32 m403;
                u64 m400;
                if (v126 == 0) {
                    self->mUnk174 = 0x1;
                    Pair2 p27 = Fn_ReserveTaggedPodElemsBC580((u8*)self + 0x1C0, (u8*)v125 + 0x1);
                    u64 y27 = p27.y;
                    u64 v127 = (u64)(s32)self->mUnk178;
                    u64 m393;
                    if ((u32)v127 == 0) {
                        m393 = y27;
                    } else {
                        u64 t216 = (u64)(v127 << 3);
                        u64 m386;
                        u8* l10 = (u8*)self + 0x180;
                        u8* e11 = (u8*)((u64)(l10 + (t216)));
                        for (;;) {
                            Pair2 p28 = Fn_71000BC2D4((u8*)self + 0x1C0, (u64)l10);
                            u64 y28 = p28.y;
                            u8* nl10 = l10 + 0x8;
                            if (nl10 != e11) {
                                l10 = nl10;
                                continue;
                            } else {
                                m386 = y28;
                                break;
                            }
                        }
                        m393 = m386;
                    }
                    u64 v128 = self->mUnk1C8;
                    self->mUnk1D0 = v128;
                    u32 v129 = (u32)self->mUnk174;
                    m403 = v129;
                    m400 = m393;
                } else {
                    m403 = v126;
                    m400 = (u64)((u64)v125 + 0x1);
                }
                m412 = m403;
                m409 = m400;
            }
            u64 m418;
            if (m412 != 0) {
                Pair2 p29 = Fn_71000BC2D4((u8*)self + 0x1C0, (u64)(u64)(loc8 + 0x0));
                u64 y29 = p29.y;
                u64 v130 = self->mUnk1C8;
                self->mUnk1D0 = v130;
                m418 = y29;
            } else {
                u64 v131 = (u64)(s32)self->mUnk178;
                u64 t218 = (u64)((u64)((u64)self + 0x178) + (v131 << 3));
                At<u64>((void*)t218, 0x8) = v124;
                u32 v132 = self->mUnk178;
                u32 t219 = (u32)(v132 + 0x1u);
                self->mUnk178 = t219;
                m418 = m409;
            }
            u32 v133 = self->mUnk170;
            u32 t220 = (u32)(v133 + 0x1u);
            self->mUnk170 = t220;
            m425 = m418;
        }
        u64 v134 = self->mUnk328;
        new ((loc8 + 0x0)) Result(Fn_InitBBFA4((u8*)v134 + 0x30, m425));
        u64 v135 = At<u64>(loc8, 0x0);
        u64 v136 = self->mUnkF0;
        if (v136 != v135) {
            self->mUnkF0 = v135;
            if (!(v136 == 0)) {
                HeapFree((void*)v136);
            }
        }
        u32 v143 = self->mUnk344;
        self->mUnkF8 = 0x0;
        m442 = 0x0;
        m441 = v143;
    } else {
        m442 = v105;
        m441 = v104;
    }
    u64 t226 = (u64)(m442 + (u64)(u32)m441);
    u64 t227 = (u64)(0x0ull - (u64)(u32)m441);
    u64 t228 = (u64)(t226 - 0x1ull);
    u64 t229 = (u64)(t228 & t227);
    u64 v144 = self->mUnkF0;
    u64 t230 = (u64)(v144 + (u64)(u32)(u32)t229);
    u64 v145 = G_710182E880;
    ((void (*)(void*, u64, u64))v145)((u8*)self + 0x28, t230, (u64)v103);
    u32 t231 = (u32)(v103 + (u32)t229);
    self->mUnkF8 = (u64)t231;
    u64 v146 = G_710182E858;
    ((void (*)(void*))v146)((u8*)self + 0x28);
    u64 v147 = At<u64>(self, 0x348);
    At<void*>(self, 0x348) = (u8*)v147 + 0x1;
}

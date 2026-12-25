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

extern u8 G_71003B0D84[] __asm__("g_71003B0D84");
extern u8 G_7100CC3848[] __asm__("g_7100CC3848");
extern u8 G_7101233E5C[] __asm__("g_7101233E5C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017D4B50[] __asm__("g_71017D4B50");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101827630[] __asm__("g_7101827630") __attribute__((aligned(8)));
extern u8 G_71019FA0F4[] __asm__("g_71019FA0F4") __attribute__((aligned(4)));
extern u8 G_71019FA0F8[] __asm__("g_71019FA0F8") __attribute__((aligned(8)));
f32 Fn_71000F0E7C(u64, void*, u64, u32) __asm__("Fn_71000F0E7C");
void Fn_7100386194(void*, void*, void*, f32) __asm__("Fn_7100386194");
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
void Fn_71003EF5BC(u64, void*) __asm__("Fn_71003EF5BC");
void Fn_71004EA98C(void*, void*) __asm__("Fn_71004EA98C");
void Fn_71004EAE90(void*, u64) __asm__("Fn_71004EAE90");
void Fn_71004EAF80(void*, u64) __asm__("Fn_71004EAF80");
Result Fn_71006FA1C4(void*, void*) __asm__("Fn_71006FA1C4");
void Fn_71007C7264(void*, void*) __asm__("Fn_71007C7264");
void Fn_71008AE75C(void*, void*) __asm__("Fn_71008AE75C");
void Fn_7100B34D38(void*) __asm__("Fn_7100B34D38");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init7C7560(void*, void*) __asm__("_Z10Init7C7560P9Obj7C7560Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1232DFC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC0];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x1F0];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0xC4C];
    u8 mUnkF44;  // 0xF44
    u8 mPadF45[0xB];
    u32 mUnkF50;  // 0xF50
    u8 mPadF54[0x52C];
    u64 mUnk1480;  // 0x1480
    u64 mUnk1488;  // 0x1488
    u64 mUnk1490;  // 0x1490
    u8 mPad1498[0x113C];
    u32 mUnk25D4;  // 0x25D4
    u8 mPad25D8[0x4];
    u32 mUnk25DC;  // 0x25DC
    f32 mUnk25E0;  // 0x25E0
    u8 mPad25E4[0x44];
    u32 mUnk2628;  // 0x2628
    u8 mPad262C[0x48];
    u32 mUnk2674;  // 0x2674
    u8 mPad2678[0x30];
    u32 mUnk26A8;  // 0x26A8
};

void Fn_7101232DFC(Obj1232DFC* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7101232DFC");

// 0x7101232DFC
void Fn_7101232DFC(Obj1232DFC* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x78];
    u64 t0 = (u64)((u64)(u64)self + 0x25D0ull);
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t1 = (u64)&((f32*)(v1))[v2];
            u64 m0;
            if ((u8*)v1 == (u8*)t1) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t2 = (u64)(v1 - v1);
                u64 t3 = (u64)(v3 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t4;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t5 = (u64)&((f32*)(v1))[v2];
                    if ((u8*)l0 == (u8*)t5) {
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t6 = (u64)(l0 - v1);
                        u64 t7 = (u64)(v5 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);
        if (!((u32)(v6 + 0x1u) == 0)) {
            u64 t9 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v7 = At<u64>((void*)t11, 0x0);
            if (!(v7 == 0)) {
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (!(v8 != v6)) {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t12 = (u32)(v9 & 0x6u);
                    if (!(t12 != 0x2u)) {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        if (!((u32)r0 != 0x97EE0FEAu)) {
                            u32 v12 = At<u32>((void*)v7, 0x1C0);
                            u32 t13 = (u32)(v12 - 0x1u);
                            At<u32>((void*)v7, 0x1C0) = t13;
                            u32 v13 = (u32)At<u8>((void*)v7, 0x1C4);
                            u64 t14 = (u64)((v13 == 0x0u) ? (u64)((u64)v7 + 0x1C8) : (u64)((u64)v7 + 0x290));
                            u32 v14 = At<u32>((void*)t14, 0x0);
                            u32 t15 = (u32)(v14 - 0x1u);
                            At<u32>((void*)t14, 0x0) = t15;
                            u32 v15 = At<u32>((void*)v7, 0x378);
                            u32 t16 = (u32)(v15 - 0x1u);
                            At<u32>((void*)v7, 0x378) = t16;
                            u32 v16 = (u32)At<u8>((void*)v7, 0x37C);
                            u64 t17 = (u64)((v16 == 0x0u) ? (u64)((u64)v7 + 0x380) : (u64)((u64)v7 + 0x3C8));
                            u32 v17 = At<u32>((void*)t17, 0x0);
                            u32 t18 = (u32)(v17 - 0x1u);
                            At<u32>((void*)t17, 0x0) = t18;
                        }
                    }
                }
            }
        }
        u64 v18 = self->mUnk20;
        u64 v19 = At<u64>((void*)v18, 0xF0);
        u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
        u64 m50;
        if ((u32)v20 == 0) {
            u64 t19 = (u64)&((f32*)(v19))[v20];
            u64 m39;
            if ((u8*)v19 == (u8*)t19) {
                m39 = (u64)(u64)G_71013CE3C0;  // warm 2
            } else {
                u64 v21 = At<u64>((void*)v18, 0xB0);
                u64 t20 = (u64)(v19 - v19);
                u64 t21 = (u64)(v21 + t20);
                m39 = t21;
            }
            m50 = m39;
        } else {
            u64 t22 = (u64)(v20 << 2);
            u64 m43;
            u64 l2 = v19;
            u64 l3 = t22;
            for (;;) {
                u32 v22 = At<u32>((void*)l2, 0x0);
                if (v22 == 0x3449A5DFu) {
                    u64 t23 = (u64)&((f32*)(v19))[v20];
                    if ((u8*)l2 == (u8*)t23) {
                        m43 = (u64)(u64)G_71013CE3C0;  // warm 3
                        break;
                    } else {
                        u64 v23 = At<u64>((void*)v18, 0xB0);
                        u64 t24 = (u64)(l2 - v19);
                        u64 t25 = (u64)(v23 + t24);
                        m43 = t25;
                        break;
                    }
                } else {
                    u64 t26 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t26;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m43 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m50 = m43;
        }
        u32 v24 = At<u32>((void*)m50, 0x0);
        if (!((u32)(v24 + 0x1u) == 0)) {
            u64 t27 = (u64)((u64)v24 & 0x1FFFFull);
            u64 t28 = (u64)((Stride<16>*)(u64)a1 + t27);
            u64 t29 = (u64)((u8*)t28) + 0x570160ull;
            u64 v25 = At<u64>((void*)t29, 0x0);
            if (!(v25 == 0)) {
                u32 v26 = At<u32>((void*)v25, 0x18);
                if (!(v26 != v24)) {
                    u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                    u32 t30 = (u32)(v27 & 0x6u);
                    if (!(t30 != 0x2u)) {
                        u64 v28 = At<u64>((void*)v25, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x10);
                        u64 r1 = ((u64 (*)(u64))v29)(v25);
                        if (!((u32)r1 != 0x3449A5DFu)) {
                            u64 v30 = At<u64>((void*)v25, 0x30);
                            u32 v31 = (u32)At<u8>((void*)v30, 0x64);
                            At<u8>((void*)v25, 0x2B0) = (u8)v31;
                            At<void*>((void*)v25, 0x2A8) = (u8*)v25 + 0x80;
                        }
                    }
                }
            }
        }
        u64 v32 = self->mUnkF8;
        if (v32 != 0) {
            self->mUnkF8 = 0x0;
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x8);
            ((void (*)(u64))v34)(v32);
        }
        self->mUnk25DC = 0x3F000000;
        u64 v35 = self->mUnk20;
        u64 v36 = At<u64>((void*)v35, 0xF0);
        u64 v37 = (u64)(s32)At<u32>((void*)v35, 0xE8);
        u64 m95;
        if ((u32)v37 == 0) {
            u64 t31 = (u64)&((f32*)(v36))[v37];
            u64 m84;
            if ((u8*)v36 == (u8*)t31) {
                m84 = (u64)(u64)G_71013CE3C0;  // warm 4
            } else {
                u64 v38 = At<u64>((void*)v35, 0xB0);
                u64 t32 = (u64)(v36 - v36);
                u64 t33 = (u64)(v38 + t32);
                m84 = t33;
            }
            m95 = m84;
        } else {
            u64 t34 = (u64)(v37 << 2);
            u64 m88;
            u64 l4 = v36;
            u64 l5 = t34;
            for (;;) {
                u32 v39 = At<u32>((void*)l4, 0x0);
                if (v39 == 0x91E6BDC4u) {
                    u64 t35 = (u64)&((f32*)(v36))[v37];
                    if ((u8*)l4 == (u8*)t35) {
                        m88 = (u64)(u64)G_71013CE3C0;  // warm 5
                        break;
                    } else {
                        u64 v40 = At<u64>((void*)v35, 0xB0);
                        u64 t36 = (u64)(l4 - v36);
                        u64 t37 = (u64)(v40 + t36);
                        m88 = t37;
                        break;
                    }
                } else {
                    u64 t38 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t38;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m88 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m95 = m88;
        }
        u32 v41 = At<u32>((void*)m95, 0x0);
        if ((u32)(v41 + 0x1u) == 0) {
            At<u8>((void*)t0, 0x9C) = 0x0;
            At<u8>((void*)t0, 0xC2) = 0x0;
            Fn_71007C7264(self, a1);
            u64 v42 = self->mUnk20;
            At<u8>((void*)t0, 0x9F) = 0x0;
            u64 v43 = At<u64>((void*)v42, 0xF0);
            u64 v44 = (u64)(s32)At<u32>((void*)v42, 0xE8);
            u64 m110;
            if ((u32)v44 == 0) {
                u64 t39 = (u64)&((f32*)(v43))[v44];
                u64 m99;
                if ((u8*)v43 == (u8*)t39) {
                    m99 = (u64)(u64)G_71013CE3C0;  // warm 6
                } else {
                    u64 v45 = At<u64>((void*)v42, 0xB0);
                    u64 t40 = (u64)(v43 - v43);
                    u64 t41 = (u64)(v45 + t40);
                    m99 = t41;
                }
                m110 = m99;
            } else {
                u64 t42 = (u64)(v44 << 2);
                u64 m103;
                u64 l6 = v43;
                u64 l7 = t42;
                for (;;) {
                    u32 v46 = At<u32>((void*)l6, 0x0);
                    if (v46 == 0x21C57D2Bu) {
                        u64 t43 = (u64)&((f32*)(v43))[v44];
                        if ((u8*)l6 == (u8*)t43) {
                            m103 = (u64)(u64)G_71013CE3C0;  // warm 7
                            break;
                        } else {
                            u64 v47 = At<u64>((void*)v42, 0xB0);
                            u64 t44 = (u64)(l6 - v43);
                            u64 t45 = (u64)(v47 + t44);
                            m103 = t45;
                            break;
                        }
                    } else {
                        u64 t46 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = t46;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m103 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m110 = m103;
            }
            u32 v48 = At<u32>((void*)m110, 0x0);
            void* m181;
            if ((u32)(v48 + 0x1u) == 0) {
                m181 = a1;
            } else {
                u64 t47 = (u64)((u64)v48 & 0x1FFFFull);
                u64 t48 = (u64)((Stride<16>*)(u64)a1 + t47);
                u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                u64 v49 = At<u64>((void*)t49, 0x0);
                void* m173;
                if (v49 == 0) {
                    m173 = a1;
                } else {
                    u32 v50 = At<u32>((void*)v49, 0x18);
                    void* m165;
                    if (v50 != v48) {
                        m165 = a1;
                    } else {
                        u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                        u32 t50 = (u32)(v51 & 0x6u);
                        void* m157;
                        if (t50 != 0x2u) {
                            m157 = a1;
                        } else {
                            u64 v52 = At<u64>((void*)v49, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x10);
                            u64 r4 = ((u64 (*)(u64))v53)(v49);
                            void* m149;
                            if ((u32)r4 != 0x21C57D2Bu) {
                                m149 = a1;
                            } else {
                                self->mUnk2628 = 0x0;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v54 = At<u64>((void*)v49, 0x2E8);
                                if (v54 != 0) {
                                    u64 v55 = At<u64>((void*)v49, 0x2F0);
                                    u32 m117;
                                    u32 t56 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m117 = t56;
                                    if ((s32)m117 <= (s32)0x0u) {
                                        u64 v56 = At<u64>((void*)v49, 0x2F0);  // warm 8
                                        u64 v57 = At<u64>((void*)v56, 0x0);  // warm 8
                                        u64 v58 = At<u64>((void*)v57, 0x8);  // warm 8
                                        ((void (*)(u64))v58)(v56);  // warm 8
                                    }
                                    At<u64>((void*)v49, 0x2E8) = 0x0;
                                    At<void*>((void*)v49, 0x2F0) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                Fn_71003EF5BC(v49, a1);
                                u32 m136;
                                u32 t64 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m136 = t64;
                                if ((s32)m136 <= (s32)0x0u) {
                                    u64 v59 = At<u64>(G_7101825338, 0);
                                    u64 v60 = At<u64>((void*)v59, 0x8);
                                    ((void (*)(void*))v60)(G_7101825338);
                                }
                                u64 t67 = (u64)(a1) + 0x6F02B8ull;
                                u64 v61 = At<u64>((void*)t67, 0x0);
                                if (v61 == 0) {
                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                } else {
                                    u32 v62 = At<u32>((void*)v49, 0x140);
                                    if ((u32)(v62 + 0x1u) == 0) {
                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                    } else {
                                        u64 t68 = (u64)((u64)v62 & 0x7FFull);
                                        u64 t69 = (u64)&((u64*)(v61))[t68];
                                        u64 v63 = At<u64>((void*)t69, 0x10);
                                        if (v63 == 0) {
                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                        } else {
                                            u32 v64 = At<u32>((void*)v63, 0x0);
                                            if (v64 != v62) {
                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                            } else {
                                                u64 v65 = At<u64>((void*)v63, 0x150);
                                                u64 v66 = At<u64>((void*)v63, 0x158);
                                                At<u64>(loc8, 0x30) = v65;
                                                At<u64>(loc8, 0x38) = v66;
                                                u32 v67 = At<u32>((void*)v63, 0x160);
                                                At<u32>(loc8, 0x40) = v67;
                                            }
                                        }
                                    }
                                }
                                u32 v68 = At<u32>(loc8, 0x40);
                                u32 v69 = At<u32>(G_7101827630, 0);
                                u32 t70 = (u32)(v68 | v69);
                                At<u32>(loc8, 0x40) = t70;
                                Fn_71003B4478(v49, a1, (loc8 + 0x30));
                                self->mUnk26A8 = 0x0;
                                m149 = a1;
                            }
                            m157 = m149;
                        }
                        m165 = m157;
                    }
                    m173 = m165;
                }
                m181 = m173;
            }
            u64 v70 = self->mUnk2F0;
            if (v70 != 0) {
                self->mUnk2F0 = 0x0;
                u64 v71 = At<u64>((void*)v70, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x8);
                ((void (*)(u64))v72)(v70);
            }
            Fn_Init7C7560(self, m181);
            u64 v73 = self->mUnk20;
            u64 v74 = At<u64>((void*)v73, 0xF0);
            u64 v75 = (u64)(s32)At<u32>((void*)v73, 0xE8);
            u64 m200;
            if ((u32)v75 == 0) {
                u64 t71 = (u64)&((f32*)(v74))[v75];
                u64 m189;
                if ((u8*)v74 == (u8*)t71) {
                    m189 = (u64)(u64)G_71013CE3C0;  // warm 9
                } else {
                    u64 v76 = At<u64>((void*)v73, 0xB0);
                    u64 t72 = (u64)(v74 - v74);
                    u64 t73 = (u64)(v76 + t72);
                    m189 = t73;
                }
                m200 = m189;
            } else {
                u64 t74 = (u64)(v75 << 2);
                u64 m193;
                u64 l8 = v74;
                u64 l9 = t74;
                for (;;) {
                    u32 v77 = At<u32>((void*)l8, 0x0);
                    if (v77 == 0xE7D5ED8Bu) {
                        u64 t75 = (u64)&((f32*)(v74))[v75];
                        if ((u8*)l8 == (u8*)t75) {
                            m193 = (u64)(u64)G_71013CE3C0;  // warm 10
                            break;
                        } else {
                            u64 v78 = At<u64>((void*)v73, 0xB0);
                            u64 t76 = (u64)(l8 - v74);
                            u64 t77 = (u64)(v78 + t76);
                            m193 = t77;
                            break;
                        }
                    } else {
                        u64 t78 = (u64)(l9 - 0x4ull);
                        if (l9 != 0x4ull) {
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            u64 nl9 = t78;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m193 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m200 = m193;
            }
            u32 v79 = At<u32>((void*)m200, 0x0);
            if (!((u32)(v79 + 0x1u) == 0)) {
                u64 t79 = (u64)((u64)v79 & 0x1FFFFull);
                u64 t80 = (u64)((u64)(u64)m181 + (t79 << 4));
                u64 t81 = (u64)((u8*)t80) + 0x570160ull;
                u64 v80 = At<u64>((void*)t81, 0x0);
                if (!(v80 == 0)) {
                    u32 v81 = At<u32>((void*)v80, 0x18);
                    if (!(v81 != v79)) {
                        u32 v82 = (u32)At<u8>((void*)v80, 0x1C);
                        u32 t82 = (u32)(v82 & 0x6u);
                        if (!(t82 != 0x2u)) {
                            u64 v83 = At<u64>((void*)v80, 0x0);
                            u64 v84 = At<u64>((void*)v83, 0x10);
                            u64 r15 = ((u64 (*)(u64))v84)(v80);
                            if (!((u32)r15 != 0xE7D5ED8Bu)) {
                                u64 v85 = At<u64>((void*)v80, 0x208);
                                u64 v86 = At<u64>((void*)v85, 0x0);
                                u64 v87 = At<u64>((void*)v86, 0x8);
                                u32 v88 = (u32)At<u16>((void*)v87, 0x16);
                                u64 t83 = (u64)(v87 + (u64)v88);
                                u64 v89 = (u64)(s16)At<u16>((void*)t83, 0x28);
                                u64 t84 = (u64)(t83 + v89);
                                u64 v90 = (u64)(s16)At<u16>((void*)t84, 0x2C);
                                u64 t85 = (u64)(t83 + v90);
                                At<u64>((void*)t85, 0x0) = 0x3F800000;
                                At<u64>((void*)t85, 0x8) = 0x0;
                                u32 v91 = At<u32>((void*)t85, 0x18);
                                At<u64>((void*)t85, 0x18) = (u64)v91;
                                At<u64>((void*)t85, 0x20) = 0x0;
                                At<u8>((void*)t83, 0x25) = 0x1;
                            }
                        }
                    }
                }
            }
            u32 v92 = (u32)At<u8>((void*)t0, 0xB5);
            if (!(v92 != 0)) {
                u64 v93 = self->mUnk20;
                u32 v94 = At<u32>(G_71019FA0F8, 0);
                u32 v95 = self->mUnk18;
                At<u32>(loc8, 0x30) = v95;
                u64 v96 = At<u64>((void*)v93, 0x38);
                At<u8>(loc8, 0x64) = 0x1;
                Floats4f r16 = Fn_memcpy((loc8 + 0x34), v96, 0x30);
                At<u64>(loc8, 0x68) = 0x0;
                At<void*>(loc8, 0x70) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v97 = self->mUnk10;
                u64 v98 = (u64)(s32)At<u32>((void*)v97, 0x30);
                if (!((u32)v98 == 0)) {
                    u64 v99 = At<u64>((void*)v97, 0x38);
                    u64 t90 = (u64)(v98 << 6);
                    f32 l10 = r16.f0;
                    f32 l11 = r16.f1;
                    f32 l12 = r16.f2;
                    f32 l13 = r16.f3;
                    u64 l14 = 0x0;
                    u64 l15 = v99;
                    u64 l16 = t90;
                    for (;;) {
                        u32 v100 = At<u32>((void*)l15, 0x0);
                        u64 m234;
                        if (v100 != v94) {
                            m234 = l14;
                        } else {
                            Pair2 p17 = Fn_FireConnection(self, m181, l15, (loc8 + 0x68), (loc8 + 0x30));
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            m234 = y17;
                        }
                        u64 t91 = (u64)(l16 - 0x40ull);
                        if (l16 != 0x40ull) {
                            u64 nl14 = m234;
                            u64 nl15 = (u64)((u64)l15 + 0x40);
                            u64 nl16 = t91;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v101 = At<u64>(loc8, 0x70);
                u32 m247;
                u32 t93 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m247 = t93;
                if ((s32)m247 <= (s32)0x0u) {
                    u64 v102 = At<u64>(loc8, 0x70);  // warm 11
                    u64 v103 = At<u64>((void*)v102, 0x0);  // warm 11
                    u64 v104 = At<u64>((void*)v103, 0x8);  // warm 11
                    ((void (*)(u64))v104)(v102);  // warm 11
                }
                At<u8>((void*)t0, 0xB5) = 0x1;
            }
            self->mUnkF50 = 0x0;
        } else {
            u64 t96 = (u64)((u64)v41 & 0x1FFFFull);
            u64 t97 = (u64)((u64)(u64)a1 + (t96 << 4));
            u64 t98 = (u64)((u8*)t97) + 0x570160ull;
            u64 v105 = At<u64>((void*)t98, 0x0);
            if (v105 == 0) {
                At<u8>((void*)t0, 0x9C) = 0x0;
                At<u8>((void*)t0, 0xC2) = 0x0;
                Fn_71007C7264(self, a1);
                u64 v106 = self->mUnk20;
                At<u8>((void*)t0, 0x9F) = 0x0;
                u64 v107 = At<u64>((void*)v106, 0xF0);
                u64 v108 = (u64)(s32)At<u32>((void*)v106, 0xE8);
                u64 m271;
                if ((u32)v108 == 0) {
                    u64 t99 = (u64)&((f32*)(v107))[v108];
                    u64 m260;
                    if ((u8*)v107 == (u8*)t99) {
                        m260 = (u64)(u64)G_71013CE3C0;  // warm 12
                    } else {
                        u64 v109 = At<u64>((void*)v106, 0xB0);
                        u64 t100 = (u64)(v107 - v107);
                        u64 t101 = (u64)(v109 + t100);
                        m260 = t101;
                    }
                    m271 = m260;
                } else {
                    u64 t102 = (u64)(v108 << 2);
                    u64 m264;
                    u64 l17 = v107;
                    u64 l18 = t102;
                    for (;;) {
                        u32 v110 = At<u32>((void*)l17, 0x0);
                        if (v110 == 0x21C57D2Bu) {
                            u64 t103 = (u64)&((f32*)(v107))[v108];
                            if ((u8*)l17 == (u8*)t103) {
                                m264 = (u64)(u64)G_71013CE3C0;  // warm 13
                                break;
                            } else {
                                u64 v111 = At<u64>((void*)v106, 0xB0);
                                u64 t104 = (u64)(l17 - v107);
                                u64 t105 = (u64)(v111 + t104);
                                m264 = t105;
                                break;
                            }
                        } else {
                            u64 t106 = (u64)(l18 - 0x4ull);
                            if (l18 != 0x4ull) {
                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                u64 nl18 = t106;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m264 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m271 = m264;
                }
                u32 v112 = At<u32>((void*)m271, 0x0);
                void* m342;
                if ((u32)(v112 + 0x1u) == 0) {
                    m342 = a1;
                } else {
                    u64 t107 = (u64)((u64)v112 & 0x1FFFFull);
                    u64 t108 = (u64)((u64)(u64)a1 + (t107 << 4));
                    u64 t109 = (u64)((u8*)t108) + 0x570160ull;
                    u64 v113 = At<u64>((void*)t109, 0x0);
                    void* m334;
                    if (v113 == 0) {
                        m334 = a1;
                    } else {
                        u32 v114 = At<u32>((void*)v113, 0x18);
                        void* m326;
                        if (v114 != v112) {
                            m326 = a1;
                        } else {
                            u32 v115 = (u32)At<u8>((void*)v113, 0x1C);
                            u32 t110 = (u32)(v115 & 0x6u);
                            void* m318;
                            if (t110 != 0x2u) {
                                m318 = a1;
                            } else {
                                u64 v116 = At<u64>((void*)v113, 0x0);
                                u64 v117 = At<u64>((void*)v116, 0x10);
                                u64 r20 = ((u64 (*)(u64))v117)(v113);
                                void* m310;
                                if ((u32)r20 != 0x21C57D2Bu) {
                                    m310 = a1;
                                } else {
                                    self->mUnk2628 = 0x0;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v118 = At<u64>((void*)v113, 0x2E8);
                                    if (v118 != 0) {
                                        u64 v119 = At<u64>((void*)v113, 0x2F0);
                                        u32 m278;
                                        u32 t116 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m278 = t116;
                                        if ((s32)m278 <= (s32)0x0u) {
                                            u64 v120 = At<u64>((void*)v113, 0x2F0);  // warm 14
                                            u64 v121 = At<u64>((void*)v120, 0x0);  // warm 14
                                            u64 v122 = At<u64>((void*)v121, 0x8);  // warm 14
                                            ((void (*)(u64))v122)(v120);  // warm 14
                                        }
                                        At<u64>((void*)v113, 0x2E8) = 0x0;
                                        At<void*>((void*)v113, 0x2F0) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                    Fn_71003EF5BC(v113, a1);
                                    u32 m297;
                                    u32 t124 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m297 = t124;
                                    if ((s32)m297 <= (s32)0x0u) {
                                        u64 v123 = At<u64>(G_7101825338, 0);
                                        u64 v124 = At<u64>((void*)v123, 0x8);
                                        ((void (*)(void*))v124)(G_7101825338);
                                    }
                                    u64 t127 = (u64)(a1) + 0x6F02B8ull;
                                    u64 v125 = At<u64>((void*)t127, 0x0);
                                    if (v125 == 0) {
                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                    } else {
                                        u32 v126 = At<u32>((void*)v113, 0x140);
                                        if ((u32)(v126 + 0x1u) == 0) {
                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                        } else {
                                            u64 t128 = (u64)((u64)v126 & 0x7FFull);
                                            u64 t129 = (u64)&((u64*)(v125))[t128];
                                            u64 v127 = At<u64>((void*)t129, 0x10);
                                            if (v127 == 0) {
                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                            } else {
                                                u32 v128 = At<u32>((void*)v127, 0x0);
                                                if (v128 != v126) {
                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                } else {
                                                    u64 v129 = At<u64>((void*)v127, 0x150);
                                                    u64 v130 = At<u64>((void*)v127, 0x158);
                                                    At<u64>(loc8, 0x30) = v129;
                                                    At<u64>(loc8, 0x38) = v130;
                                                    u32 v131 = At<u32>((void*)v127, 0x160);
                                                    At<u32>(loc8, 0x40) = v131;
                                                }
                                            }
                                        }
                                    }
                                    u32 v132 = At<u32>(loc8, 0x40);
                                    u32 v133 = At<u32>(G_7101827630, 0);
                                    u32 t130 = (u32)(v132 | v133);
                                    At<u32>(loc8, 0x40) = t130;
                                    Fn_71003B4478(v113, a1, (loc8 + 0x30));
                                    self->mUnk26A8 = 0x0;
                                    m310 = a1;
                                }
                                m318 = m310;
                            }
                            m326 = m318;
                        }
                        m334 = m326;
                    }
                    m342 = m334;
                }
                u64 v134 = self->mUnk2F0;
                if (v134 != 0) {
                    self->mUnk2F0 = 0x0;
                    u64 v135 = At<u64>((void*)v134, 0x0);
                    u64 v136 = At<u64>((void*)v135, 0x8);
                    ((void (*)(u64))v136)(v134);
                }
                Fn_Init7C7560(self, m342);
                u64 v137 = self->mUnk20;
                u64 v138 = At<u64>((void*)v137, 0xF0);
                u64 v139 = (u64)(s32)At<u32>((void*)v137, 0xE8);
                u64 m362;
                if ((u32)v139 == 0) {
                    u64 t131 = (u64)&((f32*)(v138))[v139];
                    u64 m351;
                    if ((u8*)v138 == (u8*)t131) {
                        m351 = (u64)(u64)G_71013CE3C0;  // warm 15
                    } else {
                        u64 v140 = At<u64>((void*)v137, 0xB0);
                        u64 t132 = (u64)(v138 - v138);
                        u64 t133 = (u64)(v140 + t132);
                        m351 = t133;
                    }
                    m362 = m351;
                } else {
                    u64 t134 = (u64)(v139 << 2);
                    u64 m355;
                    u64 l19 = v138;
                    u64 l20 = t134;
                    for (;;) {
                        u32 v141 = At<u32>((void*)l19, 0x0);
                        if (v141 == 0xE7D5ED8Bu) {
                            u64 t135 = (u64)&((f32*)(v138))[v139];
                            if ((u8*)l19 == (u8*)t135) {
                                m355 = (u64)(u64)G_71013CE3C0;  // warm 16
                                break;
                            } else {
                                u64 v142 = At<u64>((void*)v137, 0xB0);
                                u64 t136 = (u64)(l19 - v138);
                                u64 t137 = (u64)(v142 + t136);
                                m355 = t137;
                                break;
                            }
                        } else {
                            u64 t138 = (u64)(l20 - 0x4ull);
                            if (l20 != 0x4ull) {
                                u64 nl19 = (u64)((u64)l19 + 0x4);
                                u64 nl20 = t138;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m355 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m362 = m355;
                }
                u32 v143 = At<u32>((void*)m362, 0x0);
                if (!((u32)(v143 + 0x1u) == 0)) {
                    u64 t139 = (u64)((u64)v143 & 0x1FFFFull);
                    u64 t140 = (u64)((u64)(u64)m342 + (t139 << 4));
                    u64 t141 = (u64)((u8*)t140) + 0x570160ull;
                    u64 v144 = At<u64>((void*)t141, 0x0);
                    if (!(v144 == 0)) {
                        u32 v145 = At<u32>((void*)v144, 0x18);
                        if (!(v145 != v143)) {
                            u32 v146 = (u32)At<u8>((void*)v144, 0x1C);
                            u32 t142 = (u32)(v146 & 0x6u);
                            if (!(t142 != 0x2u)) {
                                u64 v147 = At<u64>((void*)v144, 0x0);
                                u64 v148 = At<u64>((void*)v147, 0x10);
                                u64 r31 = ((u64 (*)(u64))v148)(v144);
                                if (!((u32)r31 != 0xE7D5ED8Bu)) {
                                    u64 v149 = At<u64>((void*)v144, 0x208);
                                    u64 v150 = At<u64>((void*)v149, 0x0);
                                    u64 v151 = At<u64>((void*)v150, 0x8);
                                    u32 v152 = (u32)At<u16>((void*)v151, 0x16);
                                    u64 t143 = (u64)(v151 + (u64)v152);
                                    u64 v153 = (u64)(s16)At<u16>((void*)t143, 0x28);
                                    u64 t144 = (u64)(t143 + v153);
                                    u64 v154 = (u64)(s16)At<u16>((void*)t144, 0x2C);
                                    u64 t145 = (u64)(t143 + v154);
                                    At<u64>((void*)t145, 0x0) = 0x3F800000;
                                    At<u64>((void*)t145, 0x8) = 0x0;
                                    u32 v155 = At<u32>((void*)t145, 0x18);
                                    At<u64>((void*)t145, 0x18) = (u64)v155;
                                    At<u64>((void*)t145, 0x20) = 0x0;
                                    At<u8>((void*)t143, 0x25) = 0x1;
                                }
                            }
                        }
                    }
                }
                u32 v156 = (u32)At<u8>((void*)t0, 0xB5);
                if (!(v156 != 0)) {
                    u64 v157 = self->mUnk20;
                    u32 v158 = At<u32>(G_71019FA0F8, 0);
                    u32 v159 = self->mUnk18;
                    At<u32>(loc8, 0x30) = v159;
                    u64 v160 = At<u64>((void*)v157, 0x38);
                    At<u8>(loc8, 0x64) = 0x1;
                    Floats4f r32 = Fn_memcpy((loc8 + 0x34), v160, 0x30);
                    At<u64>(loc8, 0x68) = 0x0;
                    At<void*>(loc8, 0x70) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v161 = self->mUnk10;
                    u64 v162 = (u64)(s32)At<u32>((void*)v161, 0x30);
                    if (!((u32)v162 == 0)) {
                        u64 v163 = At<u64>((void*)v161, 0x38);
                        u64 t150 = (u64)(v162 << 6);
                        f32 l21 = r32.f0;
                        f32 l22 = r32.f1;
                        f32 l23 = r32.f2;
                        f32 l24 = r32.f3;
                        u64 l25 = 0x0;
                        u64 l26 = v163;
                        u64 l27 = t150;
                        for (;;) {
                            u32 v164 = At<u32>((void*)l26, 0x0);
                            u64 m397;
                            if (v164 != v158) {
                                m397 = l25;
                            } else {
                                Pair2 p33 = Fn_FireConnection(self, m342, l26, (loc8 + 0x68), (loc8 + 0x30));
                                u64 r33 = p33.x;
                                u64 y33 = p33.y;
                                m397 = y33;
                            }
                            u64 t151 = (u64)(l27 - 0x40ull);
                            if (l27 != 0x40ull) {
                                u64 nl25 = m397;
                                u64 nl26 = (u64)((u64)l26 + 0x40);
                                u64 nl27 = t151;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v165 = At<u64>(loc8, 0x70);
                    u32 m411;
                    u32 t153 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m411 = t153;
                    if ((s32)m411 <= (s32)0x0u) {
                        u64 v166 = At<u64>(loc8, 0x70);  // warm 17
                        u64 v167 = At<u64>((void*)v166, 0x0);  // warm 17
                        u64 v168 = At<u64>((void*)v167, 0x8);  // warm 17
                        ((void (*)(u64))v168)(v166);  // warm 17
                    }
                    At<u8>((void*)t0, 0xB5) = 0x1;
                }
                self->mUnkF50 = 0x0;
            } else {
                u32 v169 = At<u32>((void*)v105, 0x18);
                if (v169 != v41) {
                    At<u8>((void*)t0, 0x9C) = 0x0;
                    At<u8>((void*)t0, 0xC2) = 0x0;
                    Fn_71007C7264(self, a1);
                    u64 v170 = self->mUnk20;
                    At<u8>((void*)t0, 0x9F) = 0x0;
                    u64 v171 = At<u64>((void*)v170, 0xF0);
                    u64 v172 = (u64)(s32)At<u32>((void*)v170, 0xE8);
                    u64 m436;
                    if ((u32)v172 == 0) {
                        u64 t156 = (u64)&((f32*)(v171))[v172];
                        u64 m425;
                        if ((u8*)v171 == (u8*)t156) {
                            m425 = (u64)(u64)G_71013CE3C0;  // warm 18
                        } else {
                            u64 v173 = At<u64>((void*)v170, 0xB0);
                            u64 t157 = (u64)(v171 - v171);
                            u64 t158 = (u64)(v173 + t157);
                            m425 = t158;
                        }
                        m436 = m425;
                    } else {
                        u64 t159 = (u64)(v172 << 2);
                        u64 m429;
                        u64 l28 = v171;
                        u64 l29 = t159;
                        for (;;) {
                            u32 v174 = At<u32>((void*)l28, 0x0);
                            if (v174 == 0x21C57D2Bu) {
                                u64 t160 = (u64)&((f32*)(v171))[v172];
                                if ((u8*)l28 == (u8*)t160) {
                                    m429 = (u64)(u64)G_71013CE3C0;  // warm 19
                                    break;
                                } else {
                                    u64 v175 = At<u64>((void*)v170, 0xB0);
                                    u64 t161 = (u64)(l28 - v171);
                                    u64 t162 = (u64)(v175 + t161);
                                    m429 = t162;
                                    break;
                                }
                            } else {
                                u64 t163 = (u64)(l29 - 0x4ull);
                                if (l29 != 0x4ull) {
                                    u64 nl28 = (u64)((u64)l28 + 0x4);
                                    u64 nl29 = t163;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    m429 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m436 = m429;
                    }
                    u32 v176 = At<u32>((void*)m436, 0x0);
                    void* m507;
                    if ((u32)(v176 + 0x1u) == 0) {
                        m507 = a1;
                    } else {
                        u64 t164 = (u64)((u64)v176 & 0x1FFFFull);
                        u64 t165 = (u64)((u64)(u64)a1 + (t164 << 4));
                        u64 t166 = (u64)((u8*)t165) + 0x570160ull;
                        u64 v177 = At<u64>((void*)t166, 0x0);
                        void* m499;
                        if (v177 == 0) {
                            m499 = a1;
                        } else {
                            u32 v178 = At<u32>((void*)v177, 0x18);
                            void* m491;
                            if (v178 != v176) {
                                m491 = a1;
                            } else {
                                u32 v179 = (u32)At<u8>((void*)v177, 0x1C);
                                u32 t167 = (u32)(v179 & 0x6u);
                                void* m483;
                                if (t167 != 0x2u) {
                                    m483 = a1;
                                } else {
                                    u64 v180 = At<u64>((void*)v177, 0x0);
                                    u64 v181 = At<u64>((void*)v180, 0x10);
                                    u64 r36 = ((u64 (*)(u64))v181)(v177);
                                    void* m475;
                                    if ((u32)r36 != 0x21C57D2Bu) {
                                        m475 = a1;
                                    } else {
                                        self->mUnk2628 = 0x0;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v182 = At<u64>((void*)v177, 0x2E8);
                                        if (v182 != 0) {
                                            u64 v183 = At<u64>((void*)v177, 0x2F0);
                                            u32 m443;
                                            u32 t173 = __atomic_sub_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m443 = t173;
                                            if ((s32)m443 <= (s32)0x0u) {
                                                u64 v184 = At<u64>((void*)v177, 0x2F0);  // warm 20
                                                u64 v185 = At<u64>((void*)v184, 0x0);  // warm 20
                                                u64 v186 = At<u64>((void*)v185, 0x8);  // warm 20
                                                ((void (*)(u64))v186)(v184);  // warm 20
                                            }
                                            At<u64>((void*)v177, 0x2E8) = 0x0;
                                            At<void*>((void*)v177, 0x2F0) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        Fn_71003EF5BC(v177, a1);
                                        u32 m462;
                                        u32 t181 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m462 = t181;
                                        if ((s32)m462 <= (s32)0x0u) {
                                            u64 v187 = At<u64>(G_7101825338, 0);
                                            u64 v188 = At<u64>((void*)v187, 0x8);
                                            ((void (*)(void*))v188)(G_7101825338);
                                        }
                                        u64 t184 = (u64)(a1) + 0x6F02B8ull;
                                        u64 v189 = At<u64>((void*)t184, 0x0);
                                        if (v189 == 0) {
                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                        } else {
                                            u32 v190 = At<u32>((void*)v177, 0x140);
                                            if ((u32)(v190 + 0x1u) == 0) {
                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                            } else {
                                                u64 t185 = (u64)((u64)v190 & 0x7FFull);
                                                u64 t186 = (u64)&((u64*)(v189))[t185];
                                                u64 v191 = At<u64>((void*)t186, 0x10);
                                                if (v191 == 0) {
                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                } else {
                                                    u32 v192 = At<u32>((void*)v191, 0x0);
                                                    if (v192 != v190) {
                                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                    } else {
                                                        u64 v193 = At<u64>((void*)v191, 0x150);
                                                        u64 v194 = At<u64>((void*)v191, 0x158);
                                                        At<u64>(loc8, 0x30) = v193;
                                                        At<u64>(loc8, 0x38) = v194;
                                                        u32 v195 = At<u32>((void*)v191, 0x160);
                                                        At<u32>(loc8, 0x40) = v195;
                                                    }
                                                }
                                            }
                                        }
                                        u32 v196 = At<u32>(loc8, 0x40);
                                        u32 v197 = At<u32>(G_7101827630, 0);
                                        u32 t187 = (u32)(v196 | v197);
                                        At<u32>(loc8, 0x40) = t187;
                                        Fn_71003B4478(v177, a1, (loc8 + 0x30));
                                        self->mUnk26A8 = 0x0;
                                        m475 = a1;
                                    }
                                    m483 = m475;
                                }
                                m491 = m483;
                            }
                            m499 = m491;
                        }
                        m507 = m499;
                    }
                    u64 v198 = self->mUnk2F0;
                    if (v198 != 0) {
                        self->mUnk2F0 = 0x0;
                        u64 v199 = At<u64>((void*)v198, 0x0);
                        u64 v200 = At<u64>((void*)v199, 0x8);
                        ((void (*)(u64))v200)(v198);
                    }
                    Fn_Init7C7560(self, m507);
                    u64 v201 = self->mUnk20;
                    u64 v202 = At<u64>((void*)v201, 0xF0);
                    u64 v203 = (u64)(s32)At<u32>((void*)v201, 0xE8);
                    u64 m527;
                    if ((u32)v203 == 0) {
                        u64 t188 = (u64)&((f32*)(v202))[v203];
                        u64 m516;
                        if ((u8*)v202 == (u8*)t188) {
                            m516 = (u64)(u64)G_71013CE3C0;  // warm 21
                        } else {
                            u64 v204 = At<u64>((void*)v201, 0xB0);
                            u64 t189 = (u64)(v202 - v202);
                            u64 t190 = (u64)(v204 + t189);
                            m516 = t190;
                        }
                        m527 = m516;
                    } else {
                        u64 t191 = (u64)(v203 << 2);
                        u64 m520;
                        u64 l30 = v202;
                        u64 l31 = t191;
                        for (;;) {
                            u32 v205 = At<u32>((void*)l30, 0x0);
                            if (v205 == 0xE7D5ED8Bu) {
                                u64 t192 = (u64)&((f32*)(v202))[v203];
                                if ((u8*)l30 == (u8*)t192) {
                                    m520 = (u64)(u64)G_71013CE3C0;  // warm 22
                                    break;
                                } else {
                                    u64 v206 = At<u64>((void*)v201, 0xB0);
                                    u64 t193 = (u64)(l30 - v202);
                                    u64 t194 = (u64)(v206 + t193);
                                    m520 = t194;
                                    break;
                                }
                            } else {
                                u64 t195 = (u64)(l31 - 0x4ull);
                                if (l31 != 0x4ull) {
                                    u64 nl30 = (u64)((u64)l30 + 0x4);
                                    u64 nl31 = t195;
                                    l30 = nl30;
                                    l31 = nl31;
                                    continue;
                                } else {
                                    m520 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m527 = m520;
                    }
                    u32 v207 = At<u32>((void*)m527, 0x0);
                    if (!((u32)(v207 + 0x1u) == 0)) {
                        u64 t196 = (u64)((u64)v207 & 0x1FFFFull);
                        u64 t197 = (u64)((u64)(u64)m507 + (t196 << 4));
                        u64 t198 = (u64)((u8*)t197) + 0x570160ull;
                        u64 v208 = At<u64>((void*)t198, 0x0);
                        if (!(v208 == 0)) {
                            u32 v209 = At<u32>((void*)v208, 0x18);
                            if (!(v209 != v207)) {
                                u32 v210 = (u32)At<u8>((void*)v208, 0x1C);
                                u32 t199 = (u32)(v210 & 0x6u);
                                if (!(t199 != 0x2u)) {
                                    u64 v211 = At<u64>((void*)v208, 0x0);
                                    u64 v212 = At<u64>((void*)v211, 0x10);
                                    u64 r47 = ((u64 (*)(u64))v212)(v208);
                                    if (!((u32)r47 != 0xE7D5ED8Bu)) {
                                        u64 v213 = At<u64>((void*)v208, 0x208);
                                        u64 v214 = At<u64>((void*)v213, 0x0);
                                        u64 v215 = At<u64>((void*)v214, 0x8);
                                        u32 v216 = (u32)At<u16>((void*)v215, 0x16);
                                        u64 t200 = (u64)(v215 + (u64)v216);
                                        u64 v217 = (u64)(s16)At<u16>((void*)t200, 0x28);
                                        u64 t201 = (u64)(t200 + v217);
                                        u64 v218 = (u64)(s16)At<u16>((void*)t201, 0x2C);
                                        u64 t202 = (u64)(t200 + v218);
                                        At<u64>((void*)t202, 0x0) = 0x3F800000;
                                        At<u64>((void*)t202, 0x8) = 0x0;
                                        u32 v219 = At<u32>((void*)t202, 0x18);
                                        At<u64>((void*)t202, 0x18) = (u64)v219;
                                        At<u64>((void*)t202, 0x20) = 0x0;
                                        At<u8>((void*)t200, 0x25) = 0x1;
                                    }
                                }
                            }
                        }
                    }
                    u32 v220 = (u32)At<u8>((void*)t0, 0xB5);
                    if (!(v220 != 0)) {
                        u64 v221 = self->mUnk20;
                        u32 v222 = At<u32>(G_71019FA0F8, 0);
                        u32 v223 = self->mUnk18;
                        At<u32>(loc8, 0x30) = v223;
                        u64 v224 = At<u64>((void*)v221, 0x38);
                        At<u8>(loc8, 0x64) = 0x1;
                        Floats4f r48 = Fn_memcpy((loc8 + 0x34), v224, 0x30);
                        At<u64>(loc8, 0x68) = 0x0;
                        At<void*>(loc8, 0x70) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v225 = self->mUnk10;
                        u64 v226 = (u64)(s32)At<u32>((void*)v225, 0x30);
                        if (!((u32)v226 == 0)) {
                            u64 v227 = At<u64>((void*)v225, 0x38);
                            u64 t207 = (u64)(v226 << 6);
                            f32 l32 = r48.f0;
                            f32 l33 = r48.f1;
                            f32 l34 = r48.f2;
                            f32 l35 = r48.f3;
                            u64 l36 = 0x0;
                            u64 l37 = v227;
                            u64 l38 = t207;
                            for (;;) {
                                u32 v228 = At<u32>((void*)l37, 0x0);
                                u64 m562;
                                if (v228 != v222) {
                                    m562 = l36;
                                } else {
                                    Pair2 p49 = Fn_FireConnection(self, m507, l37, (loc8 + 0x68), (loc8 + 0x30));
                                    u64 r49 = p49.x;
                                    u64 y49 = p49.y;
                                    m562 = y49;
                                }
                                u64 t208 = (u64)(l38 - 0x40ull);
                                if (l38 != 0x40ull) {
                                    u64 nl36 = m562;
                                    u64 nl37 = (u64)((u64)l37 + 0x40);
                                    u64 nl38 = t208;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v229 = At<u64>(loc8, 0x70);
                        u32 m576;
                        u32 t210 = __atomic_sub_fetch((u32*)((u8*)v229 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m576 = t210;
                        if ((s32)m576 <= (s32)0x0u) {
                            u64 v230 = At<u64>(loc8, 0x70);  // warm 23
                            u64 v231 = At<u64>((void*)v230, 0x0);  // warm 23
                            u64 v232 = At<u64>((void*)v231, 0x8);  // warm 23
                            ((void (*)(u64))v232)(v230);  // warm 23
                        }
                        At<u8>((void*)t0, 0xB5) = 0x1;
                    }
                    self->mUnkF50 = 0x0;
                } else {
                    u32 v233 = (u32)At<u8>((void*)v105, 0x1C);
                    u32 t213 = (u32)(v233 & 0x6u);
                    if (t213 != 0x2u) {
                        At<u8>((void*)t0, 0x9C) = 0x0;
                        At<u8>((void*)t0, 0xC2) = 0x0;
                        Fn_71007C7264(self, a1);
                        u64 v234 = self->mUnk20;
                        At<u8>((void*)t0, 0x9F) = 0x0;
                        u64 v235 = At<u64>((void*)v234, 0xF0);
                        u64 v236 = (u64)(s32)At<u32>((void*)v234, 0xE8);
                        u64 m601;
                        if ((u32)v236 == 0) {
                            u64 t214 = (u64)&((f32*)(v235))[v236];
                            u64 m590;
                            if ((u8*)v235 == (u8*)t214) {
                                m590 = (u64)(u64)G_71013CE3C0;  // warm 24
                            } else {
                                u64 v237 = At<u64>((void*)v234, 0xB0);
                                u64 t215 = (u64)(v235 - v235);
                                u64 t216 = (u64)(v237 + t215);
                                m590 = t216;
                            }
                            m601 = m590;
                        } else {
                            u64 t217 = (u64)(v236 << 2);
                            u64 m594;
                            u64 l39 = v235;
                            u64 l40 = t217;
                            for (;;) {
                                u32 v238 = At<u32>((void*)l39, 0x0);
                                if (v238 == 0x21C57D2Bu) {
                                    u64 t218 = (u64)&((f32*)(v235))[v236];
                                    if ((u8*)l39 == (u8*)t218) {
                                        m594 = (u64)(u64)G_71013CE3C0;  // warm 25
                                        break;
                                    } else {
                                        u64 v239 = At<u64>((void*)v234, 0xB0);
                                        u64 t219 = (u64)(l39 - v235);
                                        u64 t220 = (u64)(v239 + t219);
                                        m594 = t220;
                                        break;
                                    }
                                } else {
                                    u64 t221 = (u64)(l40 - 0x4ull);
                                    if (l40 != 0x4ull) {
                                        u64 nl39 = (u64)((u64)l39 + 0x4);
                                        u64 nl40 = t221;
                                        l39 = nl39;
                                        l40 = nl40;
                                        continue;
                                    } else {
                                        m594 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m601 = m594;
                        }
                        u32 v240 = At<u32>((void*)m601, 0x0);
                        void* m672;
                        if ((u32)(v240 + 0x1u) == 0) {
                            m672 = a1;
                        } else {
                            u64 t222 = (u64)((u64)v240 & 0x1FFFFull);
                            u64 t223 = (u64)((u64)(u64)a1 + (t222 << 4));
                            u64 t224 = (u64)((u8*)t223) + 0x570160ull;
                            u64 v241 = At<u64>((void*)t224, 0x0);
                            void* m664;
                            if (v241 == 0) {
                                m664 = a1;
                            } else {
                                u32 v242 = At<u32>((void*)v241, 0x18);
                                void* m656;
                                if (v242 != v240) {
                                    m656 = a1;
                                } else {
                                    u32 v243 = (u32)At<u8>((void*)v241, 0x1C);
                                    u32 t225 = (u32)(v243 & 0x6u);
                                    void* m648;
                                    if (t225 != 0x2u) {
                                        m648 = a1;
                                    } else {
                                        u64 v244 = At<u64>((void*)v241, 0x0);
                                        u64 v245 = At<u64>((void*)v244, 0x10);
                                        u64 r52 = ((u64 (*)(u64))v245)(v241);
                                        void* m640;
                                        if ((u32)r52 != 0x21C57D2Bu) {
                                            m640 = a1;
                                        } else {
                                            self->mUnk2628 = 0x0;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v246 = At<u64>((void*)v241, 0x2E8);
                                            if (v246 != 0) {
                                                u64 v247 = At<u64>((void*)v241, 0x2F0);
                                                u32 m608;
                                                u32 t231 = __atomic_sub_fetch((u32*)((u8*)v247 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m608 = t231;
                                                if ((s32)m608 <= (s32)0x0u) {
                                                    u64 v248 = At<u64>((void*)v241, 0x2F0);  // warm 26
                                                    u64 v249 = At<u64>((void*)v248, 0x0);  // warm 26
                                                    u64 v250 = At<u64>((void*)v249, 0x8);  // warm 26
                                                    ((void (*)(u64))v250)(v248);  // warm 26
                                                }
                                                At<u64>((void*)v241, 0x2E8) = 0x0;
                                                At<void*>((void*)v241, 0x2F0) = G_7101825338;
                                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                            Fn_71003EF5BC(v241, a1);
                                            u32 m627;
                                            u32 t239 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m627 = t239;
                                            if ((s32)m627 <= (s32)0x0u) {
                                                u64 v251 = At<u64>(G_7101825338, 0);
                                                u64 v252 = At<u64>((void*)v251, 0x8);
                                                ((void (*)(void*))v252)(G_7101825338);
                                            }
                                            u64 t242 = (u64)(a1) + 0x6F02B8ull;
                                            u64 v253 = At<u64>((void*)t242, 0x0);
                                            if (v253 == 0) {
                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                            } else {
                                                u32 v254 = At<u32>((void*)v241, 0x140);
                                                if ((u32)(v254 + 0x1u) == 0) {
                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                } else {
                                                    u64 t243 = (u64)((u64)v254 & 0x7FFull);
                                                    u64 t244 = (u64)&((u64*)(v253))[t243];
                                                    u64 v255 = At<u64>((void*)t244, 0x10);
                                                    if (v255 == 0) {
                                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                    } else {
                                                        u32 v256 = At<u32>((void*)v255, 0x0);
                                                        if (v256 != v254) {
                                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                        } else {
                                                            u64 v257 = At<u64>((void*)v255, 0x150);
                                                            u64 v258 = At<u64>((void*)v255, 0x158);
                                                            At<u64>(loc8, 0x30) = v257;
                                                            At<u64>(loc8, 0x38) = v258;
                                                            u32 v259 = At<u32>((void*)v255, 0x160);
                                                            At<u32>(loc8, 0x40) = v259;
                                                        }
                                                    }
                                                }
                                            }
                                            u32 v260 = At<u32>(loc8, 0x40);
                                            u32 v261 = At<u32>(G_7101827630, 0);
                                            u32 t245 = (u32)(v260 | v261);
                                            At<u32>(loc8, 0x40) = t245;
                                            Fn_71003B4478(v241, a1, (loc8 + 0x30));
                                            self->mUnk26A8 = 0x0;
                                            m640 = a1;
                                        }
                                        m648 = m640;
                                    }
                                    m656 = m648;
                                }
                                m664 = m656;
                            }
                            m672 = m664;
                        }
                        u64 v262 = self->mUnk2F0;
                        if (v262 != 0) {
                            self->mUnk2F0 = 0x0;
                            u64 v263 = At<u64>((void*)v262, 0x0);
                            u64 v264 = At<u64>((void*)v263, 0x8);
                            ((void (*)(u64))v264)(v262);
                        }
                        Fn_Init7C7560(self, m672);
                        u64 v265 = self->mUnk20;
                        u64 v266 = At<u64>((void*)v265, 0xF0);
                        u64 v267 = (u64)(s32)At<u32>((void*)v265, 0xE8);
                        u64 m692;
                        if ((u32)v267 == 0) {
                            u64 t246 = (u64)&((f32*)(v266))[v267];
                            u64 m681;
                            if ((u8*)v266 == (u8*)t246) {
                                m681 = (u64)(u64)G_71013CE3C0;  // warm 27
                            } else {
                                u64 v268 = At<u64>((void*)v265, 0xB0);
                                u64 t247 = (u64)(v266 - v266);
                                u64 t248 = (u64)(v268 + t247);
                                m681 = t248;
                            }
                            m692 = m681;
                        } else {
                            u64 t249 = (u64)(v267 << 2);
                            u64 m685;
                            u64 l41 = v266;
                            u64 l42 = t249;
                            for (;;) {
                                u32 v269 = At<u32>((void*)l41, 0x0);
                                if (v269 == 0xE7D5ED8Bu) {
                                    u64 t250 = (u64)&((f32*)(v266))[v267];
                                    if ((u8*)l41 == (u8*)t250) {
                                        m685 = (u64)(u64)G_71013CE3C0;  // warm 28
                                        break;
                                    } else {
                                        u64 v270 = At<u64>((void*)v265, 0xB0);
                                        u64 t251 = (u64)(l41 - v266);
                                        u64 t252 = (u64)(v270 + t251);
                                        m685 = t252;
                                        break;
                                    }
                                } else {
                                    u64 t253 = (u64)(l42 - 0x4ull);
                                    if (l42 != 0x4ull) {
                                        u64 nl41 = (u64)((u64)l41 + 0x4);
                                        u64 nl42 = t253;
                                        l41 = nl41;
                                        l42 = nl42;
                                        continue;
                                    } else {
                                        m685 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m692 = m685;
                        }
                        u32 v271 = At<u32>((void*)m692, 0x0);
                        if (!((u32)(v271 + 0x1u) == 0)) {
                            u64 t254 = (u64)((u64)v271 & 0x1FFFFull);
                            u64 t255 = (u64)((u64)(u64)m672 + (t254 << 4));
                            u64 t256 = (u64)((u8*)t255) + 0x570160ull;
                            u64 v272 = At<u64>((void*)t256, 0x0);
                            if (!(v272 == 0)) {
                                u32 v273 = At<u32>((void*)v272, 0x18);
                                if (!(v273 != v271)) {
                                    u32 v274 = (u32)At<u8>((void*)v272, 0x1C);
                                    u32 t257 = (u32)(v274 & 0x6u);
                                    if (!(t257 != 0x2u)) {
                                        u64 v275 = At<u64>((void*)v272, 0x0);
                                        u64 v276 = At<u64>((void*)v275, 0x10);
                                        u64 r63 = ((u64 (*)(u64))v276)(v272);
                                        if (!((u32)r63 != 0xE7D5ED8Bu)) {
                                            u64 v277 = At<u64>((void*)v272, 0x208);
                                            u64 v278 = At<u64>((void*)v277, 0x0);
                                            u64 v279 = At<u64>((void*)v278, 0x8);
                                            u32 v280 = (u32)At<u16>((void*)v279, 0x16);
                                            u64 t258 = (u64)(v279 + (u64)v280);
                                            u64 v281 = (u64)(s16)At<u16>((void*)t258, 0x28);
                                            u64 t259 = (u64)(t258 + v281);
                                            u64 v282 = (u64)(s16)At<u16>((void*)t259, 0x2C);
                                            u64 t260 = (u64)(t258 + v282);
                                            At<u64>((void*)t260, 0x0) = 0x3F800000;
                                            At<u64>((void*)t260, 0x8) = 0x0;
                                            u32 v283 = At<u32>((void*)t260, 0x18);
                                            At<u64>((void*)t260, 0x18) = (u64)v283;
                                            At<u64>((void*)t260, 0x20) = 0x0;
                                            At<u8>((void*)t258, 0x25) = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                        u32 v284 = (u32)At<u8>((void*)t0, 0xB5);
                        if (!(v284 != 0)) {
                            u64 v285 = self->mUnk20;
                            u32 v286 = At<u32>(G_71019FA0F8, 0);
                            u32 v287 = self->mUnk18;
                            At<u32>(loc8, 0x30) = v287;
                            u64 v288 = At<u64>((void*)v285, 0x38);
                            At<u8>(loc8, 0x64) = 0x1;
                            Floats4f r64 = Fn_memcpy((loc8 + 0x34), v288, 0x30);
                            At<u64>(loc8, 0x68) = 0x0;
                            At<void*>(loc8, 0x70) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v289 = self->mUnk10;
                            u64 v290 = (u64)(s32)At<u32>((void*)v289, 0x30);
                            if (!((u32)v290 == 0)) {
                                u64 v291 = At<u64>((void*)v289, 0x38);
                                u64 t265 = (u64)(v290 << 6);
                                f32 l43 = r64.f0;
                                f32 l44 = r64.f1;
                                f32 l45 = r64.f2;
                                f32 l46 = r64.f3;
                                u64 l47 = 0x0;
                                u64 l48 = v291;
                                u64 l49 = t265;
                                for (;;) {
                                    u32 v292 = At<u32>((void*)l48, 0x0);
                                    u64 m727;
                                    if (v292 != v286) {
                                        m727 = l47;
                                    } else {
                                        Pair2 p65 = Fn_FireConnection(self, m672, l48, (loc8 + 0x68), (loc8 + 0x30));
                                        u64 r65 = p65.x;
                                        u64 y65 = p65.y;
                                        m727 = y65;
                                    }
                                    u64 t266 = (u64)(l49 - 0x40ull);
                                    if (l49 != 0x40ull) {
                                        u64 nl47 = m727;
                                        u64 nl48 = (u64)((u64)l48 + 0x40);
                                        u64 nl49 = t266;
                                        l47 = nl47;
                                        l48 = nl48;
                                        l49 = nl49;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v293 = At<u64>(loc8, 0x70);
                            u32 m741;
                            u32 t268 = __atomic_sub_fetch((u32*)((u8*)v293 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m741 = t268;
                            if ((s32)m741 <= (s32)0x0u) {
                                u64 v294 = At<u64>(loc8, 0x70);  // warm 29
                                u64 v295 = At<u64>((void*)v294, 0x0);  // warm 29
                                u64 v296 = At<u64>((void*)v295, 0x8);  // warm 29
                                ((void (*)(u64))v296)(v294);  // warm 29
                            }
                            At<u8>((void*)t0, 0xB5) = 0x1;
                        }
                        self->mUnkF50 = 0x0;
                    } else {
                        u64 v297 = At<u64>((void*)v105, 0x0);
                        u64 v298 = At<u64>((void*)v297, 0x10);
                        u64 r67 = ((u64 (*)(u64))v298)(v105);
                        if ((u32)r67 != 0x91E6BDC4u) {
                            At<u8>((void*)t0, 0x9C) = 0x0;
                            At<u8>((void*)t0, 0xC2) = 0x0;
                            Fn_71007C7264(self, a1);
                            u64 v299 = self->mUnk20;
                            At<u8>((void*)t0, 0x9F) = 0x0;
                            u64 v300 = At<u64>((void*)v299, 0xF0);
                            u64 v301 = (u64)(s32)At<u32>((void*)v299, 0xE8);
                            u64 m766;
                            if ((u32)v301 == 0) {
                                u64 t271 = (u64)&((f32*)(v300))[v301];
                                u64 m755;
                                if ((u8*)v300 == (u8*)t271) {
                                    m755 = (u64)(u64)G_71013CE3C0;  // warm 30
                                } else {
                                    u64 v302 = At<u64>((void*)v299, 0xB0);
                                    u64 t272 = (u64)(v300 - v300);
                                    u64 t273 = (u64)(v302 + t272);
                                    m755 = t273;
                                }
                                m766 = m755;
                            } else {
                                u64 t274 = (u64)(v301 << 2);
                                u64 m759;
                                u64 l50 = v300;
                                u64 l51 = t274;
                                for (;;) {
                                    u32 v303 = At<u32>((void*)l50, 0x0);
                                    if (v303 == 0x21C57D2Bu) {
                                        u64 t275 = (u64)&((f32*)(v300))[v301];
                                        if ((u8*)l50 == (u8*)t275) {
                                            m759 = (u64)(u64)G_71013CE3C0;  // warm 31
                                            break;
                                        } else {
                                            u64 v304 = At<u64>((void*)v299, 0xB0);
                                            u64 t276 = (u64)(l50 - v300);
                                            u64 t277 = (u64)(v304 + t276);
                                            m759 = t277;
                                            break;
                                        }
                                    } else {
                                        u64 t278 = (u64)(l51 - 0x4ull);
                                        if (l51 != 0x4ull) {
                                            u64 nl50 = (u64)((u64)l50 + 0x4);
                                            u64 nl51 = t278;
                                            l50 = nl50;
                                            l51 = nl51;
                                            continue;
                                        } else {
                                            m759 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m766 = m759;
                            }
                            u32 v305 = At<u32>((void*)m766, 0x0);
                            void* m837;
                            if ((u32)(v305 + 0x1u) == 0) {
                                m837 = a1;
                            } else {
                                u64 t279 = (u64)((u64)v305 & 0x1FFFFull);
                                u64 t280 = (u64)((u64)(u64)a1 + (t279 << 4));
                                u64 t281 = (u64)((u8*)t280) + 0x570160ull;
                                u64 v306 = At<u64>((void*)t281, 0x0);
                                void* m829;
                                if (v306 == 0) {
                                    m829 = a1;
                                } else {
                                    u32 v307 = At<u32>((void*)v306, 0x18);
                                    void* m821;
                                    if (v307 != v305) {
                                        m821 = a1;
                                    } else {
                                        u32 v308 = (u32)At<u8>((void*)v306, 0x1C);
                                        u32 t282 = (u32)(v308 & 0x6u);
                                        void* m813;
                                        if (t282 != 0x2u) {
                                            m813 = a1;
                                        } else {
                                            u64 v309 = At<u64>((void*)v306, 0x0);
                                            u64 v310 = At<u64>((void*)v309, 0x10);
                                            u64 r69 = ((u64 (*)(u64))v310)(v306);
                                            void* m805;
                                            if ((u32)r69 != 0x21C57D2Bu) {
                                                m805 = a1;
                                            } else {
                                                self->mUnk2628 = 0x0;
                                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v311 = At<u64>((void*)v306, 0x2E8);
                                                if (v311 != 0) {
                                                    u64 v312 = At<u64>((void*)v306, 0x2F0);
                                                    u32 m773;
                                                    u32 t288 = __atomic_sub_fetch((u32*)((u8*)v312 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m773 = t288;
                                                    if ((s32)m773 <= (s32)0x0u) {
                                                        u64 v313 = At<u64>((void*)v306, 0x2F0);  // warm 32
                                                        u64 v314 = At<u64>((void*)v313, 0x0);  // warm 32
                                                        u64 v315 = At<u64>((void*)v314, 0x8);  // warm 32
                                                        ((void (*)(u64))v315)(v313);  // warm 32
                                                    }
                                                    At<u64>((void*)v306, 0x2E8) = 0x0;
                                                    At<void*>((void*)v306, 0x2F0) = G_7101825338;
                                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                }
                                                Fn_71003EF5BC(v306, a1);
                                                u32 m792;
                                                u32 t296 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m792 = t296;
                                                if ((s32)m792 <= (s32)0x0u) {
                                                    u64 v316 = At<u64>(G_7101825338, 0);
                                                    u64 v317 = At<u64>((void*)v316, 0x8);
                                                    ((void (*)(void*))v317)(G_7101825338);
                                                }
                                                u64 t299 = (u64)(a1) + 0x6F02B8ull;
                                                u64 v318 = At<u64>((void*)t299, 0x0);
                                                if (v318 == 0) {
                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                } else {
                                                    u32 v319 = At<u32>((void*)v306, 0x140);
                                                    if ((u32)(v319 + 0x1u) == 0) {
                                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                    } else {
                                                        u64 t300 = (u64)((u64)v319 & 0x7FFull);
                                                        u64 t301 = (u64)&((u64*)(v318))[t300];
                                                        u64 v320 = At<u64>((void*)t301, 0x10);
                                                        if (v320 == 0) {
                                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                        } else {
                                                            u32 v321 = At<u32>((void*)v320, 0x0);
                                                            if (v321 != v319) {
                                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                            } else {
                                                                u64 v322 = At<u64>((void*)v320, 0x150);
                                                                u64 v323 = At<u64>((void*)v320, 0x158);
                                                                At<u64>(loc8, 0x30) = v322;
                                                                At<u64>(loc8, 0x38) = v323;
                                                                u32 v324 = At<u32>((void*)v320, 0x160);
                                                                At<u32>(loc8, 0x40) = v324;
                                                            }
                                                        }
                                                    }
                                                }
                                                u32 v325 = At<u32>(loc8, 0x40);
                                                u32 v326 = At<u32>(G_7101827630, 0);
                                                u32 t302 = (u32)(v325 | v326);
                                                At<u32>(loc8, 0x40) = t302;
                                                Fn_71003B4478(v306, a1, (loc8 + 0x30));
                                                self->mUnk26A8 = 0x0;
                                                m805 = a1;
                                            }
                                            m813 = m805;
                                        }
                                        m821 = m813;
                                    }
                                    m829 = m821;
                                }
                                m837 = m829;
                            }
                            u64 v327 = self->mUnk2F0;
                            if (v327 != 0) {
                                self->mUnk2F0 = 0x0;
                                u64 v328 = At<u64>((void*)v327, 0x0);
                                u64 v329 = At<u64>((void*)v328, 0x8);
                                ((void (*)(u64))v329)(v327);
                            }
                            Fn_Init7C7560(self, m837);
                            u64 v330 = self->mUnk20;
                            u64 v331 = At<u64>((void*)v330, 0xF0);
                            u64 v332 = (u64)(s32)At<u32>((void*)v330, 0xE8);
                            u64 m857;
                            if ((u32)v332 == 0) {
                                u64 t303 = (u64)&((f32*)(v331))[v332];
                                u64 m846;
                                if ((u8*)v331 == (u8*)t303) {
                                    m846 = (u64)(u64)G_71013CE3C0;  // warm 33
                                } else {
                                    u64 v333 = At<u64>((void*)v330, 0xB0);
                                    u64 t304 = (u64)(v331 - v331);
                                    u64 t305 = (u64)(v333 + t304);
                                    m846 = t305;
                                }
                                m857 = m846;
                            } else {
                                u64 t306 = (u64)(v332 << 2);
                                u64 m850;
                                u64 l52 = v331;
                                u64 l53 = t306;
                                for (;;) {
                                    u32 v334 = At<u32>((void*)l52, 0x0);
                                    if (v334 == 0xE7D5ED8Bu) {
                                        u64 t307 = (u64)&((f32*)(v331))[v332];
                                        if ((u8*)l52 == (u8*)t307) {
                                            m850 = (u64)(u64)G_71013CE3C0;  // warm 34
                                            break;
                                        } else {
                                            u64 v335 = At<u64>((void*)v330, 0xB0);
                                            u64 t308 = (u64)(l52 - v331);
                                            u64 t309 = (u64)(v335 + t308);
                                            m850 = t309;
                                            break;
                                        }
                                    } else {
                                        u64 t310 = (u64)(l53 - 0x4ull);
                                        if (l53 != 0x4ull) {
                                            u64 nl52 = (u64)((u64)l52 + 0x4);
                                            u64 nl53 = t310;
                                            l52 = nl52;
                                            l53 = nl53;
                                            continue;
                                        } else {
                                            m850 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m857 = m850;
                            }
                            u32 v336 = At<u32>((void*)m857, 0x0);
                            if (!((u32)(v336 + 0x1u) == 0)) {
                                u64 t311 = (u64)((u64)v336 & 0x1FFFFull);
                                u64 t312 = (u64)((u64)(u64)m837 + (t311 << 4));
                                u64 t313 = (u64)((u8*)t312) + 0x570160ull;
                                u64 v337 = At<u64>((void*)t313, 0x0);
                                if (!(v337 == 0)) {
                                    u32 v338 = At<u32>((void*)v337, 0x18);
                                    if (!(v338 != v336)) {
                                        u32 v339 = (u32)At<u8>((void*)v337, 0x1C);
                                        u32 t314 = (u32)(v339 & 0x6u);
                                        if (!(t314 != 0x2u)) {
                                            u64 v340 = At<u64>((void*)v337, 0x0);
                                            u64 v341 = At<u64>((void*)v340, 0x10);
                                            u64 r80 = ((u64 (*)(u64))v341)(v337);
                                            if (!((u32)r80 != 0xE7D5ED8Bu)) {
                                                u64 v342 = At<u64>((void*)v337, 0x208);
                                                u64 v343 = At<u64>((void*)v342, 0x0);
                                                u64 v344 = At<u64>((void*)v343, 0x8);
                                                u32 v345 = (u32)At<u16>((void*)v344, 0x16);
                                                u64 t315 = (u64)(v344 + (u64)v345);
                                                u64 v346 = (u64)(s16)At<u16>((void*)t315, 0x28);
                                                u64 t316 = (u64)(t315 + v346);
                                                u64 v347 = (u64)(s16)At<u16>((void*)t316, 0x2C);
                                                u64 t317 = (u64)(t315 + v347);
                                                At<u64>((void*)t317, 0x0) = 0x3F800000;
                                                At<u64>((void*)t317, 0x8) = 0x0;
                                                u32 v348 = At<u32>((void*)t317, 0x18);
                                                At<u64>((void*)t317, 0x18) = (u64)v348;
                                                At<u64>((void*)t317, 0x20) = 0x0;
                                                At<u8>((void*)t315, 0x25) = 0x1;
                                            }
                                        }
                                    }
                                }
                            }
                            u32 v349 = (u32)At<u8>((void*)t0, 0xB5);
                            if (!(v349 != 0)) {
                                u64 v350 = self->mUnk20;
                                u32 v351 = At<u32>(G_71019FA0F8, 0);
                                u32 v352 = self->mUnk18;
                                At<u32>(loc8, 0x30) = v352;
                                u64 v353 = At<u64>((void*)v350, 0x38);
                                At<u8>(loc8, 0x64) = 0x1;
                                Floats4f r81 = Fn_memcpy((loc8 + 0x34), v353, 0x30);
                                At<u64>(loc8, 0x68) = 0x0;
                                At<void*>(loc8, 0x70) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v354 = self->mUnk10;
                                u64 v355 = (u64)(s32)At<u32>((void*)v354, 0x30);
                                if (!((u32)v355 == 0)) {
                                    u64 v356 = At<u64>((void*)v354, 0x38);
                                    u64 t322 = (u64)(v355 << 6);
                                    f32 l54 = r81.f0;
                                    f32 l55 = r81.f1;
                                    f32 l56 = r81.f2;
                                    f32 l57 = r81.f3;
                                    u64 l58 = 0x0;
                                    u64 l59 = v356;
                                    u64 l60 = t322;
                                    for (;;) {
                                        u32 v357 = At<u32>((void*)l59, 0x0);
                                        u64 m892;
                                        if (v357 != v351) {
                                            m892 = l58;
                                        } else {
                                            Pair2 p82 = Fn_FireConnection(self, m837, l59, (loc8 + 0x68), (loc8 + 0x30));
                                            u64 r82 = p82.x;
                                            u64 y82 = p82.y;
                                            m892 = y82;
                                        }
                                        u64 t323 = (u64)(l60 - 0x40ull);
                                        if (l60 != 0x40ull) {
                                            u64 nl58 = m892;
                                            u64 nl59 = (u64)((u64)l59 + 0x40);
                                            u64 nl60 = t323;
                                            l58 = nl58;
                                            l59 = nl59;
                                            l60 = nl60;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v358 = At<u64>(loc8, 0x70);
                                u32 m906;
                                u32 t325 = __atomic_sub_fetch((u32*)((u8*)v358 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m906 = t325;
                                if ((s32)m906 <= (s32)0x0u) {
                                    u64 v359 = At<u64>(loc8, 0x70);  // warm 35
                                    u64 v360 = At<u64>((void*)v359, 0x0);  // warm 35
                                    u64 v361 = At<u64>((void*)v360, 0x8);  // warm 35
                                    ((void (*)(u64))v361)(v359);  // warm 35
                                }
                                At<u8>((void*)t0, 0xB5) = 0x1;
                            }
                            self->mUnkF50 = 0x0;
                        } else {
                            u64 v362 = At<u64>((void*)v105, 0x0);
                            u64 v363 = At<u64>((void*)v362, 0x10);
                            u64 r84 = ((u64 (*)(u64))v363)(v105);
                            if ((u32)r84 != 0x91E6BDC4u) {
                                At<u8>((void*)t0, 0x9C) = 0x0;
                                At<u8>((void*)t0, 0xC2) = 0x0;
                                Fn_71007C7264(self, a1);
                                u64 v364 = self->mUnk20;
                                At<u8>((void*)t0, 0x9F) = 0x0;
                                u64 v365 = At<u64>((void*)v364, 0xF0);
                                u64 v366 = (u64)(s32)At<u32>((void*)v364, 0xE8);
                                u64 m931;
                                if ((u32)v366 == 0) {
                                    u64 t328 = (u64)&((f32*)(v365))[v366];
                                    u64 m920;
                                    if ((u8*)v365 == (u8*)t328) {
                                        m920 = (u64)(u64)G_71013CE3C0;  // warm 36
                                    } else {
                                        u64 v367 = At<u64>((void*)v364, 0xB0);
                                        u64 t329 = (u64)(v365 - v365);
                                        u64 t330 = (u64)(v367 + t329);
                                        m920 = t330;
                                    }
                                    m931 = m920;
                                } else {
                                    u64 t331 = (u64)(v366 << 2);
                                    u64 m924;
                                    u64 l61 = v365;
                                    u64 l62 = t331;
                                    for (;;) {
                                        u32 v368 = At<u32>((void*)l61, 0x0);
                                        if (v368 == 0x21C57D2Bu) {
                                            u64 t332 = (u64)&((f32*)(v365))[v366];
                                            if ((u8*)l61 == (u8*)t332) {
                                                m924 = (u64)(u64)G_71013CE3C0;  // warm 37
                                                break;
                                            } else {
                                                u64 v369 = At<u64>((void*)v364, 0xB0);
                                                u64 t333 = (u64)(l61 - v365);
                                                u64 t334 = (u64)(v369 + t333);
                                                m924 = t334;
                                                break;
                                            }
                                        } else {
                                            u64 t335 = (u64)(l62 - 0x4ull);
                                            if (l62 != 0x4ull) {
                                                u64 nl61 = (u64)((u64)l61 + 0x4);
                                                u64 nl62 = t335;
                                                l61 = nl61;
                                                l62 = nl62;
                                                continue;
                                            } else {
                                                m924 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m931 = m924;
                                }
                                u32 v370 = At<u32>((void*)m931, 0x0);
                                void* m1002;
                                if ((u32)(v370 + 0x1u) == 0) {
                                    m1002 = a1;
                                } else {
                                    u64 t336 = (u64)((u64)v370 & 0x1FFFFull);
                                    u64 t337 = (u64)((u64)(u64)a1 + (t336 << 4));
                                    u64 t338 = (u64)((u8*)t337) + 0x570160ull;
                                    u64 v371 = At<u64>((void*)t338, 0x0);
                                    void* m994;
                                    if (v371 == 0) {
                                        m994 = a1;
                                    } else {
                                        u32 v372 = At<u32>((void*)v371, 0x18);
                                        void* m986;
                                        if (v372 != v370) {
                                            m986 = a1;
                                        } else {
                                            u32 v373 = (u32)At<u8>((void*)v371, 0x1C);
                                            u32 t339 = (u32)(v373 & 0x6u);
                                            void* m978;
                                            if (t339 != 0x2u) {
                                                m978 = a1;
                                            } else {
                                                u64 v374 = At<u64>((void*)v371, 0x0);
                                                u64 v375 = At<u64>((void*)v374, 0x10);
                                                u64 r86 = ((u64 (*)(u64))v375)(v371);
                                                void* m970;
                                                if ((u32)r86 != 0x21C57D2Bu) {
                                                    m970 = a1;
                                                } else {
                                                    self->mUnk2628 = 0x0;
                                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v376 = At<u64>((void*)v371, 0x2E8);
                                                    if (v376 != 0) {
                                                        u64 v377 = At<u64>((void*)v371, 0x2F0);
                                                        u32 m938;
                                                        u32 t345 = __atomic_sub_fetch((u32*)((u8*)v377 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m938 = t345;
                                                        if ((s32)m938 <= (s32)0x0u) {
                                                            u64 v378 = At<u64>((void*)v371, 0x2F0);  // warm 38
                                                            u64 v379 = At<u64>((void*)v378, 0x0);  // warm 38
                                                            u64 v380 = At<u64>((void*)v379, 0x8);  // warm 38
                                                            ((void (*)(u64))v380)(v378);  // warm 38
                                                        }
                                                        At<u64>((void*)v371, 0x2E8) = 0x0;
                                                        At<void*>((void*)v371, 0x2F0) = G_7101825338;
                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    Fn_71003EF5BC(v371, a1);
                                                    u32 m957;
                                                    u32 t353 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m957 = t353;
                                                    if ((s32)m957 <= (s32)0x0u) {
                                                        u64 v381 = At<u64>(G_7101825338, 0);
                                                        u64 v382 = At<u64>((void*)v381, 0x8);
                                                        ((void (*)(void*))v382)(G_7101825338);
                                                    }
                                                    u64 t356 = (u64)(a1) + 0x6F02B8ull;
                                                    u64 v383 = At<u64>((void*)t356, 0x0);
                                                    if (v383 == 0) {
                                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                    } else {
                                                        u32 v384 = At<u32>((void*)v371, 0x140);
                                                        if ((u32)(v384 + 0x1u) == 0) {
                                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                        } else {
                                                            u64 t357 = (u64)((u64)v384 & 0x7FFull);
                                                            u64 t358 = (u64)&((u64*)(v383))[t357];
                                                            u64 v385 = At<u64>((void*)t358, 0x10);
                                                            if (v385 == 0) {
                                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                            } else {
                                                                u32 v386 = At<u32>((void*)v385, 0x0);
                                                                if (v386 != v384) {
                                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                                } else {
                                                                    u64 v387 = At<u64>((void*)v385, 0x150);
                                                                    u64 v388 = At<u64>((void*)v385, 0x158);
                                                                    At<u64>(loc8, 0x30) = v387;
                                                                    At<u64>(loc8, 0x38) = v388;
                                                                    u32 v389 = At<u32>((void*)v385, 0x160);
                                                                    At<u32>(loc8, 0x40) = v389;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u32 v390 = At<u32>(loc8, 0x40);
                                                    u32 v391 = At<u32>(G_7101827630, 0);
                                                    u32 t359 = (u32)(v390 | v391);
                                                    At<u32>(loc8, 0x40) = t359;
                                                    Fn_71003B4478(v371, a1, (loc8 + 0x30));
                                                    self->mUnk26A8 = 0x0;
                                                    m970 = a1;
                                                }
                                                m978 = m970;
                                            }
                                            m986 = m978;
                                        }
                                        m994 = m986;
                                    }
                                    m1002 = m994;
                                }
                                u64 v392 = self->mUnk2F0;
                                if (v392 != 0) {
                                    self->mUnk2F0 = 0x0;
                                    u64 v393 = At<u64>((void*)v392, 0x0);
                                    u64 v394 = At<u64>((void*)v393, 0x8);
                                    ((void (*)(u64))v394)(v392);
                                }
                                Fn_Init7C7560(self, m1002);
                                u64 v395 = self->mUnk20;
                                u64 v396 = At<u64>((void*)v395, 0xF0);
                                u64 v397 = (u64)(s32)At<u32>((void*)v395, 0xE8);
                                u64 m1022;
                                if ((u32)v397 == 0) {
                                    u64 t360 = (u64)&((f32*)(v396))[v397];
                                    u64 m1011;
                                    if ((u8*)v396 == (u8*)t360) {
                                        m1011 = (u64)(u64)G_71013CE3C0;  // warm 39
                                    } else {
                                        u64 v398 = At<u64>((void*)v395, 0xB0);
                                        u64 t361 = (u64)(v396 - v396);
                                        u64 t362 = (u64)(v398 + t361);
                                        m1011 = t362;
                                    }
                                    m1022 = m1011;
                                } else {
                                    u64 t363 = (u64)(v397 << 2);
                                    u64 m1015;
                                    u64 l63 = v396;
                                    u64 l64 = t363;
                                    for (;;) {
                                        u32 v399 = At<u32>((void*)l63, 0x0);
                                        if (v399 == 0xE7D5ED8Bu) {
                                            u64 t364 = (u64)&((f32*)(v396))[v397];
                                            if ((u8*)l63 == (u8*)t364) {
                                                m1015 = (u64)(u64)G_71013CE3C0;  // warm 40
                                                break;
                                            } else {
                                                u64 v400 = At<u64>((void*)v395, 0xB0);
                                                u64 t365 = (u64)(l63 - v396);
                                                u64 t366 = (u64)(v400 + t365);
                                                m1015 = t366;
                                                break;
                                            }
                                        } else {
                                            u64 t367 = (u64)(l64 - 0x4ull);
                                            if (l64 != 0x4ull) {
                                                u64 nl63 = (u64)((u64)l63 + 0x4);
                                                u64 nl64 = t367;
                                                l63 = nl63;
                                                l64 = nl64;
                                                continue;
                                            } else {
                                                m1015 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m1022 = m1015;
                                }
                                u32 v401 = At<u32>((void*)m1022, 0x0);
                                if (!((u32)(v401 + 0x1u) == 0)) {
                                    u64 t368 = (u64)((u64)v401 & 0x1FFFFull);
                                    u64 t369 = (u64)((u64)(u64)m1002 + (t368 << 4));
                                    u64 t370 = (u64)((u8*)t369) + 0x570160ull;
                                    u64 v402 = At<u64>((void*)t370, 0x0);
                                    if (!(v402 == 0)) {
                                        u32 v403 = At<u32>((void*)v402, 0x18);
                                        if (!(v403 != v401)) {
                                            u32 v404 = (u32)At<u8>((void*)v402, 0x1C);
                                            u32 t371 = (u32)(v404 & 0x6u);
                                            if (!(t371 != 0x2u)) {
                                                u64 v405 = At<u64>((void*)v402, 0x0);
                                                u64 v406 = At<u64>((void*)v405, 0x10);
                                                u64 r97 = ((u64 (*)(u64))v406)(v402);
                                                if (!((u32)r97 != 0xE7D5ED8Bu)) {
                                                    u64 v407 = At<u64>((void*)v402, 0x208);
                                                    u64 v408 = At<u64>((void*)v407, 0x0);
                                                    u64 v409 = At<u64>((void*)v408, 0x8);
                                                    u32 v410 = (u32)At<u16>((void*)v409, 0x16);
                                                    u64 t372 = (u64)(v409 + (u64)v410);
                                                    u64 v411 = (u64)(s16)At<u16>((void*)t372, 0x28);
                                                    u64 t373 = (u64)(t372 + v411);
                                                    u64 v412 = (u64)(s16)At<u16>((void*)t373, 0x2C);
                                                    u64 t374 = (u64)(t372 + v412);
                                                    At<u64>((void*)t374, 0x0) = 0x3F800000;
                                                    At<u64>((void*)t374, 0x8) = 0x0;
                                                    u32 v413 = At<u32>((void*)t374, 0x18);
                                                    At<u64>((void*)t374, 0x18) = (u64)v413;
                                                    At<u64>((void*)t374, 0x20) = 0x0;
                                                    At<u8>((void*)t372, 0x25) = 0x1;
                                                }
                                            }
                                        }
                                    }
                                }
                                u32 v414 = (u32)At<u8>((void*)t0, 0xB5);
                                if (!(v414 != 0)) {
                                    u64 v415 = self->mUnk20;
                                    u32 v416 = At<u32>(G_71019FA0F8, 0);
                                    u32 v417 = self->mUnk18;
                                    At<u32>(loc8, 0x30) = v417;
                                    u64 v418 = At<u64>((void*)v415, 0x38);
                                    At<u8>(loc8, 0x64) = 0x1;
                                    Floats4f r98 = Fn_memcpy((loc8 + 0x34), v418, 0x30);
                                    At<u64>(loc8, 0x68) = 0x0;
                                    At<void*>(loc8, 0x70) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v419 = self->mUnk10;
                                    u64 v420 = (u64)(s32)At<u32>((void*)v419, 0x30);
                                    if (!((u32)v420 == 0)) {
                                        u64 v421 = At<u64>((void*)v419, 0x38);
                                        u64 t379 = (u64)(v420 << 6);
                                        f32 l65 = r98.f0;
                                        f32 l66 = r98.f1;
                                        f32 l67 = r98.f2;
                                        f32 l68 = r98.f3;
                                        u64 l69 = 0x0;
                                        u64 l70 = v421;
                                        u64 l71 = t379;
                                        for (;;) {
                                            u32 v422 = At<u32>((void*)l70, 0x0);
                                            u64 m1057;
                                            if (v422 != v416) {
                                                m1057 = l69;
                                            } else {
                                                Pair2 p99 = Fn_FireConnection(self, m1002, l70, (loc8 + 0x68), (loc8 + 0x30));
                                                u64 r99 = p99.x;
                                                u64 y99 = p99.y;
                                                m1057 = y99;
                                            }
                                            u64 t380 = (u64)(l71 - 0x40ull);
                                            if (l71 != 0x40ull) {
                                                u64 nl69 = m1057;
                                                u64 nl70 = (u64)((u64)l70 + 0x40);
                                                u64 nl71 = t380;
                                                l69 = nl69;
                                                l70 = nl70;
                                                l71 = nl71;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v423 = At<u64>(loc8, 0x70);
                                    u32 m1071;
                                    u32 t382 = __atomic_sub_fetch((u32*)((u8*)v423 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1071 = t382;
                                    if ((s32)m1071 <= (s32)0x0u) {
                                        u64 v424 = At<u64>(loc8, 0x70);  // warm 41
                                        u64 v425 = At<u64>((void*)v424, 0x0);  // warm 41
                                        u64 v426 = At<u64>((void*)v425, 0x8);  // warm 41
                                        ((void (*)(u64))v426)(v424);  // warm 41
                                    }
                                    At<u8>((void*)t0, 0xB5) = 0x1;
                                }
                                self->mUnkF50 = 0x0;
                            } else {
                                u64 v427 = At<u64>((void*)v105, 0x88);
                                u64 v428 = At<u64>((void*)v427, 0x0);
                                u64 v429 = At<u64>((void*)v428, 0x78);
                                f32 r101 = ((f32 (*)(u64, void*))v429)(v427, a1);
                                f32 t385 = __builtin_fabsf(r101);
                                f32 v430 = At<f32>(G_71013BEEAC, 0);
                                if (!(t385 < v430)) {
                                    At<u8>((void*)t0, 0x9C) = 0x0;
                                    At<u8>((void*)t0, 0xC2) = 0x0;
                                    Fn_71007C7264(self, a1);
                                    u64 v431 = self->mUnk20;
                                    At<u8>((void*)t0, 0x9F) = 0x0;
                                    u64 v432 = At<u64>((void*)v431, 0xF0);
                                    u64 v433 = (u64)(s32)At<u32>((void*)v431, 0xE8);
                                    u64 m1096;
                                    if ((u32)v433 == 0) {
                                        u64 t386 = (u64)&((f32*)(v432))[v433];
                                        u64 m1085;
                                        if ((u8*)v432 == (u8*)t386) {
                                            m1085 = (u64)(u64)G_71013CE3C0;  // warm 42
                                        } else {
                                            u64 v434 = At<u64>((void*)v431, 0xB0);
                                            u64 t387 = (u64)(v432 - v432);
                                            u64 t388 = (u64)(v434 + t387);
                                            m1085 = t388;
                                        }
                                        m1096 = m1085;
                                    } else {
                                        u64 t389 = (u64)(v433 << 2);
                                        u64 m1089;
                                        u64 l72 = v432;
                                        u64 l73 = t389;
                                        for (;;) {
                                            u32 v435 = At<u32>((void*)l72, 0x0);
                                            if (v435 == 0x21C57D2Bu) {
                                                u64 t390 = (u64)&((f32*)(v432))[v433];
                                                if ((u8*)l72 == (u8*)t390) {
                                                    m1089 = (u64)(u64)G_71013CE3C0;  // warm 43
                                                    break;
                                                } else {
                                                    u64 v436 = At<u64>((void*)v431, 0xB0);
                                                    u64 t391 = (u64)(l72 - v432);
                                                    u64 t392 = (u64)(v436 + t391);
                                                    m1089 = t392;
                                                    break;
                                                }
                                            } else {
                                                u64 t393 = (u64)(l73 - 0x4ull);
                                                if (l73 != 0x4ull) {
                                                    u64 nl72 = (u64)((u64)l72 + 0x4);
                                                    u64 nl73 = t393;
                                                    l72 = nl72;
                                                    l73 = nl73;
                                                    continue;
                                                } else {
                                                    m1089 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m1096 = m1089;
                                    }
                                    u32 v437 = At<u32>((void*)m1096, 0x0);
                                    void* m1167;
                                    if ((u32)(v437 + 0x1u) == 0) {
                                        m1167 = a1;
                                    } else {
                                        u64 t394 = (u64)((u64)v437 & 0x1FFFFull);
                                        u64 t395 = (u64)((u64)(u64)a1 + (t394 << 4));
                                        u64 t396 = (u64)((u8*)t395) + 0x570160ull;
                                        u64 v438 = At<u64>((void*)t396, 0x0);
                                        void* m1159;
                                        if (v438 == 0) {
                                            m1159 = a1;
                                        } else {
                                            u32 v439 = At<u32>((void*)v438, 0x18);
                                            void* m1151;
                                            if (v439 != v437) {
                                                m1151 = a1;
                                            } else {
                                                u32 v440 = (u32)At<u8>((void*)v438, 0x1C);
                                                u32 t397 = (u32)(v440 & 0x6u);
                                                void* m1143;
                                                if (t397 != 0x2u) {
                                                    m1143 = a1;
                                                } else {
                                                    u64 v441 = At<u64>((void*)v438, 0x0);
                                                    u64 v442 = At<u64>((void*)v441, 0x10);
                                                    u64 r103 = ((u64 (*)(u64))v442)(v438);
                                                    void* m1135;
                                                    if ((u32)r103 != 0x21C57D2Bu) {
                                                        m1135 = a1;
                                                    } else {
                                                        self->mUnk2628 = 0x0;
                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        u64 v443 = At<u64>((void*)v438, 0x2E8);
                                                        if (v443 != 0) {
                                                            u64 v444 = At<u64>((void*)v438, 0x2F0);
                                                            u32 m1103;
                                                            u32 t403 = __atomic_sub_fetch((u32*)((u8*)v444 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m1103 = t403;
                                                            if ((s32)m1103 <= (s32)0x0u) {
                                                                u64 v445 = At<u64>((void*)v438, 0x2F0);  // warm 44
                                                                u64 v446 = At<u64>((void*)v445, 0x0);  // warm 44
                                                                u64 v447 = At<u64>((void*)v446, 0x8);  // warm 44
                                                                ((void (*)(u64))v447)(v445);  // warm 44
                                                            }
                                                            At<u64>((void*)v438, 0x2E8) = 0x0;
                                                            At<void*>((void*)v438, 0x2F0) = G_7101825338;
                                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        }
                                                        Fn_71003EF5BC(v438, a1);
                                                        u32 m1122;
                                                        u32 t411 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m1122 = t411;
                                                        if ((s32)m1122 <= (s32)0x0u) {
                                                            u64 v448 = At<u64>(G_7101825338, 0);
                                                            u64 v449 = At<u64>((void*)v448, 0x8);
                                                            ((void (*)(void*))v449)(G_7101825338);
                                                        }
                                                        u64 t414 = (u64)(a1) + 0x6F02B8ull;
                                                        u64 v450 = At<u64>((void*)t414, 0x0);
                                                        if (v450 == 0) {
                                                            new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                        } else {
                                                            u32 v451 = At<u32>((void*)v438, 0x140);
                                                            if ((u32)(v451 + 0x1u) == 0) {
                                                                new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                            } else {
                                                                u64 t415 = (u64)((u64)v451 & 0x7FFull);
                                                                u64 t416 = (u64)&((u64*)(v450))[t415];
                                                                u64 v452 = At<u64>((void*)t416, 0x10);
                                                                if (v452 == 0) {
                                                                    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                                } else {
                                                                    u32 v453 = At<u32>((void*)v452, 0x0);
                                                                    if (v453 != v451) {
                                                                        new ((loc8 + 0x30)) Result(Fn_71003B45D0());
                                                                    } else {
                                                                        u64 v454 = At<u64>((void*)v452, 0x150);
                                                                        u64 v455 = At<u64>((void*)v452, 0x158);
                                                                        At<u64>(loc8, 0x30) = v454;
                                                                        At<u64>(loc8, 0x38) = v455;
                                                                        u32 v456 = At<u32>((void*)v452, 0x160);
                                                                        At<u32>(loc8, 0x40) = v456;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u32 v457 = At<u32>(loc8, 0x40);
                                                        u32 v458 = At<u32>(G_7101827630, 0);
                                                        u32 t417 = (u32)(v457 | v458);
                                                        At<u32>(loc8, 0x40) = t417;
                                                        Fn_71003B4478(v438, a1, (loc8 + 0x30));
                                                        self->mUnk26A8 = 0x0;
                                                        m1135 = a1;
                                                    }
                                                    m1143 = m1135;
                                                }
                                                m1151 = m1143;
                                            }
                                            m1159 = m1151;
                                        }
                                        m1167 = m1159;
                                    }
                                    u64 v459 = self->mUnk2F0;
                                    if (v459 != 0) {
                                        self->mUnk2F0 = 0x0;
                                        u64 v460 = At<u64>((void*)v459, 0x0);
                                        u64 v461 = At<u64>((void*)v460, 0x8);
                                        ((void (*)(u64))v461)(v459);
                                    }
                                    Fn_Init7C7560(self, m1167);
                                    u64 v462 = self->mUnk20;
                                    u64 v463 = At<u64>((void*)v462, 0xF0);
                                    u64 v464 = (u64)(s32)At<u32>((void*)v462, 0xE8);
                                    u64 m1187;
                                    if ((u32)v464 == 0) {
                                        u64 t418 = (u64)&((f32*)(v463))[v464];
                                        u64 m1176;
                                        if ((u8*)v463 == (u8*)t418) {
                                            m1176 = (u64)(u64)G_71013CE3C0;  // warm 45
                                        } else {
                                            u64 v465 = At<u64>((void*)v462, 0xB0);
                                            u64 t419 = (u64)(v463 - v463);
                                            u64 t420 = (u64)(v465 + t419);
                                            m1176 = t420;
                                        }
                                        m1187 = m1176;
                                    } else {
                                        u64 t421 = (u64)(v464 << 2);
                                        u64 m1180;
                                        u64 l74 = v463;
                                        u64 l75 = t421;
                                        for (;;) {
                                            u32 v466 = At<u32>((void*)l74, 0x0);
                                            if (v466 == 0xE7D5ED8Bu) {
                                                u64 t422 = (u64)&((f32*)(v463))[v464];
                                                if ((u8*)l74 == (u8*)t422) {
                                                    m1180 = (u64)(u64)G_71013CE3C0;  // warm 46
                                                    break;
                                                } else {
                                                    u64 v467 = At<u64>((void*)v462, 0xB0);
                                                    u64 t423 = (u64)(l74 - v463);
                                                    u64 t424 = (u64)(v467 + t423);
                                                    m1180 = t424;
                                                    break;
                                                }
                                            } else {
                                                u64 t425 = (u64)(l75 - 0x4ull);
                                                if (l75 != 0x4ull) {
                                                    u64 nl74 = (u64)((u64)l74 + 0x4);
                                                    u64 nl75 = t425;
                                                    l74 = nl74;
                                                    l75 = nl75;
                                                    continue;
                                                } else {
                                                    m1180 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m1187 = m1180;
                                    }
                                    u32 v468 = At<u32>((void*)m1187, 0x0);
                                    if (!((u32)(v468 + 0x1u) == 0)) {
                                        u64 t426 = (u64)((u64)v468 & 0x1FFFFull);
                                        u64 t427 = (u64)((u64)(u64)m1167 + (t426 << 4));
                                        u64 t428 = (u64)((u8*)t427) + 0x570160ull;
                                        u64 v469 = At<u64>((void*)t428, 0x0);
                                        if (!(v469 == 0)) {
                                            u32 v470 = At<u32>((void*)v469, 0x18);
                                            if (!(v470 != v468)) {
                                                u32 v471 = (u32)At<u8>((void*)v469, 0x1C);
                                                u32 t429 = (u32)(v471 & 0x6u);
                                                if (!(t429 != 0x2u)) {
                                                    u64 v472 = At<u64>((void*)v469, 0x0);
                                                    u64 v473 = At<u64>((void*)v472, 0x10);
                                                    u64 r114 = ((u64 (*)(u64))v473)(v469);
                                                    if (!((u32)r114 != 0xE7D5ED8Bu)) {
                                                        u64 v474 = At<u64>((void*)v469, 0x208);
                                                        u64 v475 = At<u64>((void*)v474, 0x0);
                                                        u64 v476 = At<u64>((void*)v475, 0x8);
                                                        u32 v477 = (u32)At<u16>((void*)v476, 0x16);
                                                        u64 t430 = (u64)(v476 + (u64)v477);
                                                        u64 v478 = (u64)(s16)At<u16>((void*)t430, 0x28);
                                                        u64 t431 = (u64)(t430 + v478);
                                                        u64 v479 = (u64)(s16)At<u16>((void*)t431, 0x2C);
                                                        u64 t432 = (u64)(t430 + v479);
                                                        At<u64>((void*)t432, 0x0) = 0x3F800000;
                                                        At<u64>((void*)t432, 0x8) = 0x0;
                                                        u32 v480 = At<u32>((void*)t432, 0x18);
                                                        At<u64>((void*)t432, 0x18) = (u64)v480;
                                                        At<u64>((void*)t432, 0x20) = 0x0;
                                                        At<u8>((void*)t430, 0x25) = 0x1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u32 v481 = (u32)At<u8>((void*)t0, 0xB5);
                                    if (!(v481 != 0)) {
                                        u64 v482 = self->mUnk20;
                                        u32 v483 = At<u32>(G_71019FA0F8, 0);
                                        u32 v484 = self->mUnk18;
                                        At<u32>(loc8, 0x30) = v484;
                                        u64 v485 = At<u64>((void*)v482, 0x38);
                                        At<u8>(loc8, 0x64) = 0x1;
                                        Floats4f r115 = Fn_memcpy((loc8 + 0x34), v485, 0x30);
                                        At<u64>(loc8, 0x68) = 0x0;
                                        At<void*>(loc8, 0x70) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v486 = self->mUnk10;
                                        u64 v487 = (u64)(s32)At<u32>((void*)v486, 0x30);
                                        if (!((u32)v487 == 0)) {
                                            u64 v488 = At<u64>((void*)v486, 0x38);
                                            u64 t437 = (u64)(v487 << 6);
                                            f32 l76 = r115.f0;
                                            f32 l77 = r115.f1;
                                            f32 l78 = r115.f2;
                                            f32 l79 = r115.f3;
                                            u64 l80 = 0x0;
                                            u64 l81 = v488;
                                            u64 l82 = t437;
                                            for (;;) {
                                                u32 v489 = At<u32>((void*)l81, 0x0);
                                                u64 m1222;
                                                if (v489 != v483) {
                                                    m1222 = l80;
                                                } else {
                                                    Pair2 p116 = Fn_FireConnection(self, m1167, l81, (loc8 + 0x68), (loc8 + 0x30));
                                                    u64 r116 = p116.x;
                                                    u64 y116 = p116.y;
                                                    m1222 = y116;
                                                }
                                                u64 t438 = (u64)(l82 - 0x40ull);
                                                if (l82 != 0x40ull) {
                                                    u64 nl80 = m1222;
                                                    u64 nl81 = (u64)((u64)l81 + 0x40);
                                                    u64 nl82 = t438;
                                                    l80 = nl80;
                                                    l81 = nl81;
                                                    l82 = nl82;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v490 = At<u64>(loc8, 0x70);
                                        u32 m1236;
                                        u32 t440 = __atomic_sub_fetch((u32*)((u8*)v490 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m1236 = t440;
                                        if ((s32)m1236 <= (s32)0x0u) {
                                            u64 v491 = At<u64>(loc8, 0x70);  // warm 47
                                            u64 v492 = At<u64>((void*)v491, 0x0);  // warm 47
                                            u64 v493 = At<u64>((void*)v492, 0x8);  // warm 47
                                            ((void (*)(u64))v493)(v491);  // warm 47
                                        }
                                        At<u8>((void*)t0, 0xB5) = 0x1;
                                    }
                                    self->mUnkF50 = 0x0;
                                }
                            }
                        }
                    }
                }
            }
        }
        self->mUnk2674 = 0x0;
        At<u8>((void*)t0, 0x0) = 0x0;
        self->mUnk25D4 = 0x0;
    } else {
        if ((u32)a2 == 0x1u) {
            f32 v494 = self->mUnk25E0;
            u64 v495 = self->mUnk20;
            f32 t443 = v494 + f0;
            self->mUnk25E0 = t443;
            u64 v496 = At<u64>((void*)v495, 0xF0);
            u64 v497 = (u64)(s32)At<u32>((void*)v495, 0xE8);
            u64 m1323;
            if ((u32)v497 == 0) {
                u64 t444 = (u64)&((f32*)(v496))[v497];
                u64 m1312;
                if ((u8*)v496 == (u8*)t444) {
                    m1312 = (u64)(u64)G_71013CE3C0;  // warm 48
                } else {
                    u64 v498 = At<u64>((void*)v495, 0xB0);
                    u64 t445 = (u64)(v496 - v496);
                    u64 t446 = (u64)(v498 + t445);
                    m1312 = t446;
                }
                m1323 = m1312;
            } else {
                u64 t447 = (u64)(v497 << 2);
                u64 m1316;
                u64 l83 = v496;
                u64 l84 = t447;
                for (;;) {
                    u32 v499 = At<u32>((void*)l83, 0x0);
                    if (v499 == 0xCDF88CA0u) {
                        u64 t448 = (u64)&((f32*)(v496))[v497];
                        if ((u8*)l83 == (u8*)t448) {
                            m1316 = (u64)(u64)G_71013CE3C0;  // warm 49
                            break;
                        } else {
                            u64 v500 = At<u64>((void*)v495, 0xB0);
                            u64 t449 = (u64)(l83 - v496);
                            u64 t450 = (u64)(v500 + t449);
                            m1316 = t450;
                            break;
                        }
                    } else {
                        u64 t451 = (u64)(l84 - 0x4ull);
                        if (l84 != 0x4ull) {
                            u64 nl83 = (u64)((u64)l83 + 0x4);
                            u64 nl84 = t451;
                            l83 = nl83;
                            l84 = nl84;
                            continue;
                        } else {
                            m1316 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m1323 = m1316;
            }
            u32 v501 = At<u32>((void*)m1323, 0x0);
            if (!((u32)(v501 + 0x1u) == 0)) {
                u64 t452 = (u64)((u64)v501 & 0x1FFFFull);
                u64 t453 = (u64)((u64)(u64)a1 + (t452 << 4));
                u64 t454 = (u64)((u8*)t453) + 0x570160ull;
                u64 v502 = At<u64>((void*)t454, 0x0);
                if (!(v502 == 0)) {
                    u32 v503 = At<u32>((void*)v502, 0x18);
                    if (!(v503 != v501)) {
                        u32 v504 = (u32)At<u8>((void*)v502, 0x1C);
                        u32 t455 = (u32)(v504 & 0x6u);
                        if (!(t455 != 0x2u)) {
                            u64 v505 = At<u64>((void*)v502, 0x0);
                            u64 v506 = At<u64>((void*)v505, 0x10);
                            u64 r118 = ((u64 (*)(u64, f32))v506)(v502, t443);
                            if (!((u32)r118 != 0xCDF88CA0u)) {
                                u64 v507 = At<u64>((void*)v502, 0x0);
                                u64 v508 = At<u64>((void*)v507, 0x10);
                                u64 r119 = ((u64 (*)(u64))v508)(v502);
                                if (!((u32)r119 != 0xCDF88CA0u)) {
                                    u64 v509 = self->mUnk30;
                                    At<u64>(loc8, 0x30) = 0x0;
                                    u32 v510 = At<u32>((void*)v509, 0x9D4);
                                    u64 v511 = At<u64>((void*)v509, 0x9D8);
                                    u64 v512 = At<u64>((void*)v509, 0x9E0);
                                    At<u32>(loc8, 0x28) = v510;
                                    u32 v513 = At<u32>((void*)v509, 0x9E8);
                                    At<u64>(loc8, 0x0) = v511;
                                    At<u64>(loc8, 0x8) = v512;
                                    At<u32>(loc8, 0x10) = v513;
                                    u64 v514 = At<u64>((void*)v509, 0x9C4);
                                    u64 v515 = At<u64>((void*)v509, 0x9CC);
                                    u32 v516 = (u32)At<u8>((void*)v502, 0x386);
                                    At<u64>(loc8, 0x18) = v514;
                                    At<u64>(loc8, 0x20) = v515;
                                    if (!(v516 == 0)) {
                                        u64 v517 = (u64)(s32)At<u32>((void*)v502, 0xA0);
                                        u64 t456 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v517 * (u64)(s64)(s32)0x168u);
                                        u64 t457 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v517 * (u64)(s64)(s32)0x488u);
                                        u64 t458 = (u64)(t456 + (0x6F0ull << 12));
                                        u64 t459 = (u64)(t457 + (0x6F0ull << 12));
                                        u64 t460 = (u64)(t458 + 0x310ull);
                                        u64 t461 = (u64)(t459 + 0x480ull);
                                        f32 r120 = Fn_71000F0E7C(t460, (loc8 + 0x18), t461, 0x0);
                                        f32 r121 = Fn_71000F0E7C(t460, (loc8 + 0x0), t461, 0x0);
                                        At<f32>(loc8, 0x30) = r120;
                                        At<f32>(loc8, 0x34) = r121;
                                    }
                                    Fn_7100386194((u8*)self + 0xEFC, a1, (loc8 + 0x30), f0);
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (!((u32)a2 != 0)) {
                At<u8>((void*)t0, 0xA0) = 0x0;
                At<u8>((void*)t0, 0x9C) = 0x1;
                u64 v518 = self->mUnk20;
                At<u16>((void*)t0, 0xB4) = 0x0;
                u64 v519 = At<u64>((void*)v518, 0xF0);
                u64 v520 = (u64)(s32)At<u32>((void*)v518, 0xE8);
                u64 m1399;
                if ((u32)v520 == 0) {
                    u64 t462 = (u64)&((f32*)(v519))[v520];
                    u64 m1388;
                    if ((u8*)v519 == (u8*)t462) {
                        m1388 = (u64)(u64)G_71013CE3C0;  // warm 50
                    } else {
                        u64 v521 = At<u64>((void*)v518, 0xB0);
                        u64 t463 = (u64)(v519 - v519);
                        u64 t464 = (u64)(v521 + t463);
                        m1388 = t464;
                    }
                    m1399 = m1388;
                } else {
                    u64 t465 = (u64)(v520 << 2);
                    u64 m1392;
                    u64 l85 = v519;
                    u64 l86 = t465;
                    for (;;) {
                        u32 v522 = At<u32>((void*)l85, 0x0);
                        if (v522 == 0x97EE0FEAu) {
                            u64 t466 = (u64)&((f32*)(v519))[v520];
                            if ((u8*)l85 == (u8*)t466) {
                                m1392 = (u64)(u64)G_71013CE3C0;  // warm 51
                                break;
                            } else {
                                u64 v523 = At<u64>((void*)v518, 0xB0);
                                u64 t467 = (u64)(l85 - v519);
                                u64 t468 = (u64)(v523 + t467);
                                m1392 = t468;
                                break;
                            }
                        } else {
                            u64 t469 = (u64)(l86 - 0x4ull);
                            if (l86 != 0x4ull) {
                                u64 nl85 = (u64)((u64)l85 + 0x4);
                                u64 nl86 = t469;
                                l85 = nl85;
                                l86 = nl86;
                                continue;
                            } else {
                                m1392 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m1399 = m1392;
                }
                u32 v524 = At<u32>((void*)m1399, 0x0);
                if (!((u32)(v524 + 0x1u) == 0)) {
                    u64 t470 = (u64)((u64)v524 & 0x1FFFFull);
                    u64 t471 = (u64)((u64)(u64)a1 + (t470 << 4));
                    u64 t472 = (u64)((u8*)t471) + 0x570160ull;
                    u64 v525 = At<u64>((void*)t472, 0x0);
                    if (!(v525 == 0)) {
                        u32 v526 = At<u32>((void*)v525, 0x18);
                        if (!(v526 != v524)) {
                            u32 v527 = (u32)At<u8>((void*)v525, 0x1C);
                            u32 t473 = (u32)(v527 & 0x6u);
                            if (!(t473 != 0x2u)) {
                                u64 v528 = At<u64>((void*)v525, 0x0);
                                u64 v529 = At<u64>((void*)v528, 0x10);
                                u64 r123 = ((u64 (*)(u64))v529)(v525);
                                if (!((u32)r123 != 0x97EE0FEAu)) {
                                    At<void*>(loc8, 0x30) = self;
                                    At<void*>(loc8, 0x38) = G_7101233E5C;
                                    u32 v530 = (u32)At<u8>((void*)v525, 0x1C4);
                                    At<u64>(loc8, 0x40) = 0x0;
                                    At<u64>(loc8, 0x48) = 0x0;
                                    if (v530 != 0) {
                                        Fn_71004EAE90((u8*)v525 + 0x290, 0x1);  // warm 52
                                        u64 v531 = At<u64>((void*)v525, 0x298);  // warm 52
                                        At<u64>((void*)v525, 0x2A0) = v531;  // warm 52
                                    } else {
                                        u32 v532 = At<u32>((void*)v525, 0x1C0);
                                        if (v532 == 0x6u) {
                                            Fn_71004EAF80((u8*)v525 + 0x1C0, 0xC);  // warm 53
                                        }
                                    }
                                    Fn_71004EA98C((u8*)v525 + 0x1C0, (loc8 + 0x30));
                                    At<void*>(loc8, 0x30) = self;
                                    At<void*>(loc8, 0x38) = G_7100CC3848;
                                    At<u64>(loc8, 0x40) = 0x0;
                                    At<u64>(loc8, 0x48) = 0x0;
                                    Fn_7100B34D38((u8*)v525 + 0x378);
                                    Fn_71008AE75C((u8*)v525 + 0x378, (loc8 + 0x30));
                                }
                            }
                        }
                    }
                }
                u64 v533 = self->mUnk20;
                u64 v534 = At<u64>((void*)v533, 0xF0);
                u64 v535 = (u64)(s32)At<u32>((void*)v533, 0xE8);
                u64 m1465;
                if ((u32)v535 == 0) {
                    u64 t474 = (u64)&((f32*)(v534))[v535];
                    u64 m1454;
                    if ((u8*)v534 == (u8*)t474) {
                        m1454 = (u64)(u64)G_71013CE3C0;  // warm 54
                    } else {
                        u64 v536 = At<u64>((void*)v533, 0xB0);
                        u64 t475 = (u64)(v534 - v534);
                        u64 t476 = (u64)(v536 + t475);
                        m1454 = t476;
                    }
                    m1465 = m1454;
                } else {
                    u64 t477 = (u64)(v535 << 2);
                    u64 m1458;
                    u64 l87 = v534;
                    u64 l88 = t477;
                    for (;;) {
                        u32 v537 = At<u32>((void*)l87, 0x0);
                        if (v537 == 0x21C57D2Bu) {
                            u64 t478 = (u64)&((f32*)(v534))[v535];
                            if ((u8*)l87 == (u8*)t478) {
                                m1458 = (u64)(u64)G_71013CE3C0;  // warm 55
                                break;
                            } else {
                                u64 v538 = At<u64>((void*)v533, 0xB0);
                                u64 t479 = (u64)(l87 - v534);
                                u64 t480 = (u64)(v538 + t479);
                                m1458 = t480;
                                break;
                            }
                        } else {
                            u64 t481 = (u64)(l88 - 0x4ull);
                            if (l88 != 0x4ull) {
                                u64 nl87 = (u64)((u64)l87 + 0x4);
                                u64 nl88 = t481;
                                l87 = nl87;
                                l88 = nl88;
                                continue;
                            } else {
                                m1458 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m1465 = m1458;
                }
                u32 v539 = At<u32>((void*)m1465, 0x0);
                if (!((u32)(v539 + 0x1u) == 0)) {
                    u64 t482 = (u64)((u64)v539 & 0x1FFFFull);
                    u64 t483 = (u64)((u64)(u64)a1 + (t482 << 4));
                    u64 t484 = (u64)((u8*)t483) + 0x570160ull;
                    u64 v540 = At<u64>((void*)t484, 0x0);
                    if (!(v540 == 0)) {
                        u32 v541 = At<u32>((void*)v540, 0x18);
                        if (!(v541 != v539)) {
                            u32 v542 = (u32)At<u8>((void*)v540, 0x1C);
                            u32 t485 = (u32)(v542 & 0x6u);
                            if (!(t485 != 0x2u)) {
                                u64 v543 = At<u64>((void*)v540, 0x0);
                                u64 v544 = At<u64>((void*)v543, 0x10);
                                u64 r129 = ((u64 (*)(u64))v544)(v540);
                                if (!((u32)r129 != 0x21C57D2Bu)) {
                                    u64 r130 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                    At<void*>((void*)r130, 0x0) = G_71017D4B50;
                                    At<u64>((void*)r130, 0x8) = 0x0;
                                    At<u64>((void*)r130, 0x10) = 0x0;
                                    At<void*>((void*)r130, 0x18) = self;
                                    At<void*>((void*)r130, 0x20) = G_71003B0D84;
                                    At<u64>((void*)r130, 0x28) = 0x0;
                                    At<u64>((void*)r130, 0x30) = 0x0;
                                    At<void*>((void*)r130, 0x38) = (u8*)v540 + 0x200;
                                    u64 v545 = At<u64>((void*)v540, 0x208);
                                    At<u64>((void*)r130, 0x8) = v545;
                                    At<u64>((void*)r130, 0x10) = 0x0;
                                    if (!(v545 == 0)) {
                                        At<u64>((void*)v545, 0x10) = r130;
                                    }
                                    u64 v546 = At<u64>((void*)v540, 0x210);
                                    At<void*>((void*)v540, 0x210) = (u8*)v546 + 0x1;
                                    u64 v547 = At<u64>((void*)v540, 0x200);
                                    if (!(v547 != 0)) {
                                        At<u64>((void*)v540, 0x200) = r130;
                                    }
                                    u64 v548 = At<u64>((void*)v540, 0x208);
                                    if (!((u8*)v548 != (u8*)v545)) {
                                        At<u64>((void*)v540, 0x208) = r130;
                                    }
                                    u64 v549 = self->mUnk2F0;
                                    if ((u8*)v549 != (u8*)r130) {
                                        self->mUnk2F0 = r130;
                                        if (!(v549 == 0)) {
                                            u64 v550 = At<u64>((void*)v549, 0x0);
                                            u64 v551 = At<u64>((void*)v550, 0x8);
                                            ((void (*)(u64))v551)(v549);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v552 = self->mUnk20;
                u64 v553 = At<u64>((void*)v552, 0xF0);
                u64 v554 = (u64)(s32)At<u32>((void*)v552, 0xE8);
                u64 m1499;
                if ((u32)v554 == 0) {
                    u64 t486 = (u64)&((f32*)(v553))[v554];
                    u64 m1488;
                    if ((u8*)v553 == (u8*)t486) {
                        m1488 = (u64)(u64)G_71013CE3C0;  // warm 56
                    } else {
                        u64 v555 = At<u64>((void*)v552, 0xB0);
                        u64 t487 = (u64)(v553 - v553);
                        u64 t488 = (u64)(v555 + t487);
                        m1488 = t488;
                    }
                    m1499 = m1488;
                } else {
                    u64 t489 = (u64)(v554 << 2);
                    u64 m1492;
                    u64 l89 = v553;
                    u64 l90 = t489;
                    for (;;) {
                        u32 v556 = At<u32>((void*)l89, 0x0);
                        if (v556 == 0x3449A5DFu) {
                            u64 t490 = (u64)&((f32*)(v553))[v554];
                            if ((u8*)l89 == (u8*)t490) {
                                m1492 = (u64)(u64)G_71013CE3C0;  // warm 57
                                break;
                            } else {
                                u64 v557 = At<u64>((void*)v552, 0xB0);
                                u64 t491 = (u64)(l89 - v553);
                                u64 t492 = (u64)(v557 + t491);
                                m1492 = t492;
                                break;
                            }
                        } else {
                            u64 t493 = (u64)(l90 - 0x4ull);
                            if (l90 != 0x4ull) {
                                u64 nl89 = (u64)((u64)l89 + 0x4);
                                u64 nl90 = t493;
                                l89 = nl89;
                                l90 = nl90;
                                continue;
                            } else {
                                m1492 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m1499 = m1492;
                }
                u32 v558 = At<u32>((void*)m1499, 0x0);
                if (!((u32)(v558 + 0x1u) == 0)) {
                    u64 t494 = (u64)((u64)v558 & 0x1FFFFull);
                    u64 t495 = (u64)((u64)(u64)a1 + (t494 << 4));
                    u64 t496 = (u64)((u8*)t495) + 0x570160ull;
                    u64 v559 = At<u64>((void*)t496, 0x0);
                    if (!(v559 == 0)) {
                        u32 v560 = At<u32>((void*)v559, 0x18);
                        if (!(v560 != v558)) {
                            u32 v561 = (u32)At<u8>((void*)v559, 0x1C);
                            u32 t497 = (u32)(v561 & 0x6u);
                            if (!(t497 != 0x2u)) {
                                u64 v562 = At<u64>((void*)v559, 0x0);
                                u64 v563 = At<u64>((void*)v562, 0x10);
                                u64 r132 = ((u64 (*)(u64))v563)(v559);
                                if (!((u32)r132 != 0x3449A5DFu)) {
                                    At<u8>((void*)v559, 0x2B0) = 0x1;
                                    At<void*>((void*)v559, 0x2A8) = (u8*)v559 + 0x90;
                                }
                            }
                        }
                    }
                }
                u64 v564 = self->mUnk20;
                u64 v565 = At<u64>((void*)v564, 0xF0);
                u64 v566 = (u64)(s32)At<u32>((void*)v564, 0xE8);
                u64 m1522;
                if ((u32)v566 == 0) {
                    u64 t498 = (u64)&((f32*)(v565))[v566];
                    u64 m1511;
                    if ((u8*)v565 == (u8*)t498) {
                        m1511 = (u64)(u64)G_71013CE3C0;  // warm 58
                    } else {
                        u64 v567 = At<u64>((void*)v564, 0xB0);
                        u64 t499 = (u64)(v565 - v565);
                        u64 t500 = (u64)(v567 + t499);
                        m1511 = t500;
                    }
                    m1522 = m1511;
                } else {
                    u64 t501 = (u64)(v566 << 2);
                    u64 m1515;
                    u64 l91 = v565;
                    u64 l92 = t501;
                    for (;;) {
                        u32 v568 = At<u32>((void*)l91, 0x0);
                        if (v568 == 0xAB8E103u) {
                            u64 t502 = (u64)&((f32*)(v565))[v566];
                            if ((u8*)l91 == (u8*)t502) {
                                m1515 = (u64)(u64)G_71013CE3C0;  // warm 59
                                break;
                            } else {
                                u64 v569 = At<u64>((void*)v564, 0xB0);
                                u64 t503 = (u64)(l91 - v565);
                                u64 t504 = (u64)(v569 + t503);
                                m1515 = t504;
                                break;
                            }
                        } else {
                            u64 t505 = (u64)(l92 - 0x4ull);
                            if (l92 != 0x4ull) {
                                u64 nl91 = (u64)((u64)l91 + 0x4);
                                u64 nl92 = t505;
                                l91 = nl91;
                                l92 = nl92;
                                continue;
                            } else {
                                m1515 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m1522 = m1515;
                }
                u32 v570 = At<u32>((void*)m1522, 0x0);
                u64 t506 = (u64)((u64)(u64)self + 0x14C0ull);
                if (!((u32)(v570 + 0x1u) == 0)) {
                    u64 t507 = (u64)((u64)v570 & 0x1FFFFull);
                    u64 t508 = (u64)((u64)(u64)a1 + (t507 << 4));
                    u64 t509 = (u64)((u8*)t508) + 0x570160ull;
                    u64 v571 = At<u64>((void*)t509, 0x0);
                    if (!(v571 == 0)) {
                        u32 v572 = At<u32>((void*)v571, 0x18);
                        if (!(v572 != v570)) {
                            u32 v573 = (u32)At<u8>((void*)v571, 0x1C);
                            u32 t510 = (u32)(v573 & 0x6u);
                            if (!(t510 != 0x2u)) {
                                u64 v574 = At<u64>((void*)v571, 0x0);
                                u64 v575 = At<u64>((void*)v574, 0x10);
                                u64 r133 = ((u64 (*)(u64))v575)(v571);
                                if (!((u32)r133 != 0xAB8E103u)) {
                                    At<void*>(loc8, 0x30) = self;
                                    At<void*>(loc8, 0x38) = (G_7101233E5C + 0xC);
                                    At<u64>(loc8, 0x40) = 0x0;
                                    At<u64>(loc8, 0x48) = 0x0;
                                    new ((loc8 + 0x68)) Result(Fn_71006FA1C4((u8*)v571 + 0x48, (loc8 + 0x30)));
                                    u64 v576 = At<u64>(loc8, 0x68);
                                    u64 v577 = self->mUnkF8;
                                    if ((u8*)v577 != (u8*)v576) {
                                        self->mUnkF8 = v576;
                                        if (!(v577 == 0)) {
                                            u64 v578 = At<u64>((void*)v577, 0x0);
                                            u64 v579 = At<u64>((void*)v578, 0x8);
                                            ((void (*)(u64))v579)(v577);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u32 v580 = (u32)At<u8>((void*)t0, 0xB4);
                self->mUnkF44 = 0x1;
                if (!(v580 != 0)) {
                    u64 v581 = self->mUnk20;
                    u32 v582 = At<u32>(G_71019FA0F4, 0);
                    At<u8>(loc8, 0x64) = 0x1;
                    u32 v583 = self->mUnk18;
                    At<u32>(loc8, 0x30) = v583;
                    u64 v584 = At<u64>((void*)v581, 0x38);
                    Floats4f r136 = Fn_memcpy((loc8 + 0x34), v584, 0x30);
                    At<u64>(loc8, 0x68) = 0x0;
                    At<void*>(loc8, 0x70) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v585 = self->mUnk10;
                    u64 v586 = (u64)(s32)At<u32>((void*)v585, 0x30);
                    if (!((u32)v586 == 0)) {
                        u64 v587 = At<u64>((void*)v585, 0x38);
                        u64 t515 = (u64)(v586 << 6);
                        f32 l93 = r136.f0;
                        f32 l94 = r136.f1;
                        f32 l95 = r136.f2;
                        f32 l96 = r136.f3;
                        u64 l97 = 0x0;
                        u64 l98 = v587;
                        u64 l99 = t515;
                        for (;;) {
                            u32 v588 = At<u32>((void*)l98, 0x0);
                            u64 m1539;
                            if (v588 != v582) {
                                m1539 = l97;
                            } else {
                                Pair2 p137 = Fn_FireConnection(self, a1, l98, (loc8 + 0x68), (loc8 + 0x30));
                                u64 r137 = p137.x;
                                u64 y137 = p137.y;
                                m1539 = y137;
                            }
                            u64 t516 = (u64)(l99 - 0x40ull);
                            if (l99 != 0x40ull) {
                                u64 nl97 = m1539;
                                u64 nl98 = (u64)((u64)l98 + 0x40);
                                u64 nl99 = t516;
                                l97 = nl97;
                                l98 = nl98;
                                l99 = nl99;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v589 = At<u64>(loc8, 0x70);
                    u32 m1552;
                    u32 t518 = __atomic_sub_fetch((u32*)((u8*)v589 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m1552 = t518;
                    if ((s32)m1552 <= (s32)0x0u) {
                        u64 v590 = At<u64>(loc8, 0x70);
                        u64 v591 = At<u64>((void*)v590, 0x0);
                        u64 v592 = At<u64>((void*)v591, 0x8);
                        ((void (*)(u64))v592)(v590);
                    }
                    At<u8>((void*)t0, 0xB4) = 0x1;
                }
                At<u8>((void*)t506, 0x0) = 0x0;
                self->mUnk1480 = 0x0;
                self->mUnk1488 = 0x0;
                self->mUnk1490 = 0x0;
            }
        }
    }
}

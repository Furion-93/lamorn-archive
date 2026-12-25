// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D3E60[] __asm__("g_71013D3E60");
extern u8 G_71013D3E88[] __asm__("g_71013D3E88");
extern u8 G_71013D53D0[] __asm__("g_71013D53D0");
extern u8 G_71013D53E8[] __asm__("g_71013D53E8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
void Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_71007D8F20(u64) __asm__("Fn_71007D8F20");
u64 Fn_7100CA1B40(void*) __asm__("Fn_7100CA1B40");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_InitB5F3D0(u64, u64) __asm__("_Z10InitB5F3D0P9ObjB5F3D0m");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadProps11D7728(u64, void*, u64) __asm__("_Z16ReadProps11D7728P12Props11D7728R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps42896C(void*, void*, u64) __asm__("_Z15ReadProps42896CP11Props42896CR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps895B04(u64, void*, u64) __asm__("_Z15ReadProps895B04P11Props895B04R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps996B24(u64, void*, u64) __asm__("_Z15ReadProps996B24P11Props996B24R12CInputStreamRK14LooseDataScope");
void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj834208 {
    u8 mPad0[0x380];
    u64 mUnk380;  // 0x380
    u64 mUnk388;  // 0x388
    u8 mPad390[0x80];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u32 mUnk420;  // 0x420
    u32 mUnk424;  // 0x424
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u32 mUnk450;  // 0x450
    u32 mUnk454;  // 0x454
    u32 mUnk458;  // 0x458
    u32 mUnk45C;  // 0x45C
    u32 mUnk460;  // 0x460
    u8 mUnk464;  // 0x464
    u8 mUnk465;  // 0x465
    u8 mUnk466;  // 0x466
    u8 mUnk467;  // 0x467
    u8 mUnk468;  // 0x468
    u8 mUnk469;  // 0x469
    u8 mUnk46A;  // 0x46A
    u8 mUnk46B;  // 0x46B
    u8 mUnk46C;  // 0x46C
    u8 mUnk46D;  // 0x46D
    u8 mUnk46E;  // 0x46E
    u8 mUnk46F;  // 0x46F
    u8 mUnk470;  // 0x470
    u8 mUnk471;  // 0x471
    u8 mUnk472;  // 0x472
};

void Fn_7100834208(Obj834208* self, u8* a1, u64 a2) __asm__("Fn_7100834208");

// 0x7100834208
void Fn_7100834208(Obj834208* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x48) = a2;
    At<u16>(frame, 0x60) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(frame, 0x60);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
        m5 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x38) = (u8*)self + 0x390;
        At<void*>(frame, 0x40) = (u8*)self + 0x410;
        At<void*>(frame, 0x28) = (u8*)self + 0x260;
        At<void*>(frame, 0x30) = (u8*)self + 0x368;
        At<void*>(frame, 0x18) = (u8*)self + 0x80;
        At<void*>(frame, 0x20) = (u8*)self + 0x170;
        At<void*>(frame, 0x8) = (frame + 0x70);
        At<void*>(frame, 0x10) = (u8*)self + 0x50;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x60) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x60);
                m9 = v8;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m7 = l0;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x60) = 0x0;
            u32 m16;
            u32 m15;
            u64 m13;
            u64 m14;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x60);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m11;
                if (v16 != 0) {
                    m11 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m11 = t5;
                }
                m16 = m11;
                m15 = v16;
                m13 = r2;
                m14 = y2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m12;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m12 = t7;
                } else {
                    m12 = v19;
                }
                m16 = m12;
                m15 = v13;
                m13 = m7;
                m14 = m8;
            }
            if ((s32)m10 <= (s32)0xAE6506Au) {
                if ((s32)m10 <= (s32)0xA05610B1u) {
                    if ((s32)m10 <= (s32)0x973550E7u) {
                        if (m10 == 0x85A2E974u) {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m19;
                            if (v21 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(frame, 0x60);
                                m19 = v22;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t8 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m19 = v25;
                            }
                            u32 t9 = (u32)((m19 != 0x0u) ? 1 : 0);
                            self->mUnk472 = (u8)t9;
                        } else {
                            if (m10 == 0x903DF14Eu) {
                                u32 v27 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m22;
                                if (v27 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v28 = (u32)At<u8>(frame, 0x60);
                                    m22 = v28;
                                } else {
                                    u64 v29 = At<u64>(a1, 0x20);
                                    u64 v30 = At<u64>(a1, 0x8);
                                    u64 t10 = (u64)((u8*)v29) + v30;
                                    u32 v31 = (u32)At<u8>((void*)t10, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v30 + 0x1;
                                    u64 v32 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v32 + 0x1;
                                    m22 = v31;
                                }
                                u32 t11 = (u32)((m22 != 0x0u) ? 1 : 0);
                                self->mUnk470 = (u8)t11;
                            } else {
                                if (m10 != 0x93F18449u) {
                                    u64 v33 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v34 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v33;
                                        u64 t12 = (u64)(v34 + (u64)m16);
                                        At<u64>(a1, 0x30) = t12;
                                    } else {
                                        u64 v35 = At<u64>(a1, 0x10);
                                        u64 l3 = (u64)m16;
                                        u64 l4 = v33;
                                        for (;;) {
                                            u64 t13 = (u64)(v35 - l4);
                                            u64 t14 = (u64)((l3 < t13) ? l3 : t13);
                                            if (t14 == 0) {
                                                u64 v36 = At<u64>(a1, 0x0);
                                                u64 v37 = At<u64>((void*)v36, 0x20);
                                                u64 r5 = ((u64 (*)(void*, u64))v37)(a1, l3);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    u64 v38 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l4;
                                                    u64 t15 = (u64)(v38 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t15;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t16 = (u64)(t14 + l4);
                                                u64 t17 = (u64)(l3 - t14);
                                                if ((u8*)l3 != (u8*)t14) {
                                                    u64 nl3 = t17;
                                                    u64 nl4 = t16;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    u64 v39 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t16;
                                                    u64 t18 = (u64)(v39 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t18;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 r6 = Fn_7100CA1B40(a1);
                                    self->mUnk454 = (u32)r6;
                                }
                            }
                        }
                    } else {
                        if ((s32)m10 > (s32)0x9895E1BDu) {
                            if (m10 == 0x9895E1BEu) {
                                u32 v40 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x60) = 0x0;
                                u32 m40;
                                u32 m39;
                                if (v40 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u32 v41 = At<u32>(frame, 0x60);
                                    u32 v42 = At<u32>(a1, 0x38);
                                    m40 = v42;
                                    m39 = v41;
                                } else {
                                    u64 v43 = At<u64>(a1, 0x20);
                                    u64 v44 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v43) + v44;
                                    u32 v45 = At<u32>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                                    u64 v46 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                                    m40 = m15;
                                    m39 = v45;
                                }
                                if (m40 == 0) {
                                    u32 t20 = (u32)__builtin_bswap32(m39);
                                    if (t20 != 0) {
                                        u64 v47 = At<u64>(frame, 0x48);
                                        new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)t20, v47));
                                    } else {
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                } else {
                                    if (m39 == 0) {
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        u64 v48 = At<u64>(frame, 0x48);
                                        new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)m39, v48));
                                    }
                                }
                                u64 v49 = At<u64>(frame, 0x60);
                                u64 v50 = At<u64>(frame, 0x68);
                                __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v51 = self->mUnk430;
                                u64 m52;
                                if ((u8*)v51 == (u8*)v49) {
                                    m52 = v50;
                                } else {
                                    u64 v52 = self->mUnk438;
                                    u32 m48;
                                    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m48 = t34;
                                    if ((s32)m48 <= (s32)0x0u) {
                                        u64 v53 = self->mUnk438;
                                        u64 v54 = At<u64>((void*)v53, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x8);
                                        ((void (*)(u64, u32))v55)(v53, 0x0);
                                    }
                                    self->mUnk430 = v49;
                                    self->mUnk438 = v50;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m52 = (u64)(u64)G_7101825338;
                                }
                                u32 m56;
                                u32 t42 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m56 = t42;
                                if ((s32)m56 <= (s32)0x0u) {
                                    u64 v56 = At<u64>((void*)m52, 0x0);
                                    u64 v57 = At<u64>((void*)v56, 0x8);
                                    ((void (*)(u64, u32))v57)(m52, 0x0);
                                }
                                u64 v58 = At<u64>(frame, 0x68);
                                u32 m58;
                                u32 t46 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m58 = t46;
                                if (!((s32)m58 > (s32)0x0u)) {
                                    u64 v59 = At<u64>(frame, 0x68);
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x8);
                                    ((void (*)(u64, u32))v61)(v59, 0x0);
                                }
                            } else {
                                if (m10 != 0x9BAD02B1u) {
                                    u64 v62 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v63 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v62;
                                        u64 t49 = (u64)(v63 + (u64)m16);
                                        At<u64>(a1, 0x30) = t49;
                                    } else {
                                        u64 v64 = At<u64>(a1, 0x10);
                                        u64 l5 = (u64)m16;
                                        u64 l6 = v62;
                                        for (;;) {
                                            u64 t50 = (u64)(v64 - l6);
                                            u64 t51 = (u64)((l5 < t50) ? l5 : t50);
                                            if (t51 == 0) {
                                                u64 v65 = At<u64>(a1, 0x0);
                                                u64 v66 = At<u64>((void*)v65, 0x20);
                                                u64 r13 = ((u64 (*)(void*, u64))v66)(a1, l5);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    u64 v67 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l6;
                                                    u64 t52 = (u64)(v67 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t52;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t53 = (u64)(t51 + l6);
                                                u64 t54 = (u64)(l5 - t51);
                                                if ((u8*)l5 != (u8*)t51) {
                                                    u64 nl5 = t54;
                                                    u64 nl6 = t53;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    u64 v68 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t53;
                                                    u64 t55 = (u64)(v68 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t55;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x60), a1);
                                    u64 v69 = At<u64>(frame, 0x60);
                                    u64 v70 = At<u64>(frame, 0x68);
                                    u64 v71 = At<u64>(frame, 0x30);
                                    At<u64>((void*)v71, 0x0) = v69;
                                    At<u64>((void*)v71, 0x8) = v70;
                                    u32 v72 = At<u32>(frame, 0x70);
                                    At<u32>((void*)v71, 0x10) = v72;
                                }
                            }
                        } else {
                            if (m10 == 0x973550E8u) {
                                u64 v73 = At<u64>(frame, 0x48);
                                Fn_ReadProps42896C(self, a1, v73);
                            } else {
                                if (m10 != 0x9768A333u) {
                                    u64 v74 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v75 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v74;
                                        u64 t56 = (u64)(v75 + (u64)m16);
                                        At<u64>(a1, 0x30) = t56;
                                    } else {
                                        u64 v76 = At<u64>(a1, 0x10);
                                        u64 l7 = (u64)m16;
                                        u64 l8 = v74;
                                        for (;;) {
                                            u64 t57 = (u64)(v76 - l8);
                                            u64 t58 = (u64)((l7 < t57) ? l7 : t57);
                                            if (t58 == 0) {
                                                u64 v77 = At<u64>(a1, 0x0);
                                                u64 v78 = At<u64>((void*)v77, 0x20);
                                                u64 r16 = ((u64 (*)(void*, u64))v78)(a1, l7);
                                                if ((((u32)r16 >> 0) & 1) != 0) {
                                                    u64 v79 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l8;
                                                    u64 t59 = (u64)(v79 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t59;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t60 = (u64)(t58 + l8);
                                                u64 t61 = (u64)(l7 - t58);
                                                if ((u8*)l7 != (u8*)t58) {
                                                    u64 nl7 = t61;
                                                    u64 nl8 = t60;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    u64 v80 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t60;
                                                    u64 t62 = (u64)(v80 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t62;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v81 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m77;
                                    u32 m78;
                                    if (v81 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v82 = At<u32>(frame, 0x60);
                                        u32 v83 = At<u32>(a1, 0x38);
                                        m77 = v83;
                                        m78 = v82;
                                    } else {
                                        u64 v84 = At<u64>(a1, 0x20);
                                        u64 v85 = At<u64>(a1, 0x8);
                                        u64 t63 = (u64)((u8*)v84) + v85;
                                        u32 v86 = At<u32>((void*)t63, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v85 + 0x4;
                                        u64 v87 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v87 + 0x4;
                                        m77 = m15;
                                        m78 = v86;
                                    }
                                    u32 m79;
                                    if (m77 == 0) {
                                        u32 t64 = (u32)__builtin_bswap32(m78);
                                        m79 = t64;
                                    } else {
                                        m79 = m78;
                                    }
                                    u64 m85;
                                    u64 l9 = 0x5;
                                    u64 l10 = (u64)(u64)G_71013D3E60;
                                    for (;;) {
                                        u64 t65 = (u64)(l9 >> 1);
                                        u64 t66 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                        u64 t67 = (u64)(l9 + t66);
                                        u64 t68 = (u64)&((u64*)(l10))[t65];
                                        u32 v88 = At<u32>((void*)t68, 0x0);
                                        u64 t69 = (u64)((v88 < m79) ? t67 : t65);
                                        u64 t70 = (u64)((v88 < m79) ? (u64)((u64)t68 + 0x8) : l10);
                                        if ((s64)t69 > (s64)0x0ull) {
                                            u64 nl9 = t69;
                                            u64 nl10 = t70;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m85 = t70;
                                            break;
                                        }
                                    }
                                    u32 m88;
                                    if (m85 == (u64)(u64)G_71013D3E88) {
                                        m88 = 0x1;
                                    } else {
                                        u32 v89 = At<u32>((void*)m85, 0x0);
                                        u32 m86;
                                        if (v89 > m79) {
                                            m86 = 0x1;
                                        } else {
                                            u32 v90 = At<u32>((void*)m85, 0x4);
                                            m86 = v90;
                                        }
                                        m88 = m86;
                                    }
                                    self->mUnk458 = m88;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 > (s32)0xE99B849Fu) {
                        if ((s32)m10 > (s32)0xF2D88457u) {
                            if (m10 == 0xF2D88458u) {
                                u64 v91 = At<u64>(frame, 0x10);
                                u64 v92 = At<u64>(frame, 0x48);
                                Fn_ReadProps895B04(v91, a1, v92);
                            } else {
                                if (m10 != 0x5D1D975u) {
                                    u64 v93 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v94 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v93;
                                        u64 t71 = (u64)(v94 + (u64)m16);
                                        At<u64>(a1, 0x30) = t71;
                                    } else {
                                        u64 v95 = At<u64>(a1, 0x10);
                                        u64 l11 = (u64)m16;
                                        u64 l12 = v93;
                                        for (;;) {
                                            u64 t72 = (u64)(v95 - l12);
                                            u64 t73 = (u64)((l11 < t72) ? l11 : t72);
                                            if (t73 == 0) {
                                                u64 v96 = At<u64>(a1, 0x0);
                                                u64 v97 = At<u64>((void*)v96, 0x20);
                                                u64 r19 = ((u64 (*)(void*, u64))v97)(a1, l11);
                                                if ((((u32)r19 >> 0) & 1) != 0) {
                                                    u64 v98 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l12;
                                                    u64 t74 = (u64)(v98 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t74;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t75 = (u64)(t73 + l12);
                                                u64 t76 = (u64)(l11 - t73);
                                                if ((u8*)l11 != (u8*)t73) {
                                                    u64 nl11 = t76;
                                                    u64 nl12 = t75;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    u64 v99 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t75;
                                                    u64 t77 = (u64)(v99 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t77;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v100 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m108;
                                    if (v100 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v101 = At<u32>(frame, 0x60);
                                        u32 v102 = At<u32>(a1, 0x38);
                                        u32 m103;
                                        if (v102 != 0) {
                                            m103 = v101;
                                        } else {
                                            u32 t78 = (u32)__builtin_bswap32(v101);
                                            m103 = t78;
                                        }
                                        m108 = m103;
                                    } else {
                                        u64 v103 = At<u64>(a1, 0x20);
                                        u64 v104 = At<u64>(a1, 0x8);
                                        u64 t79 = (u64)((u8*)v103) + v104;
                                        u32 v105 = At<u32>((void*)t79, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v104 + 0x4;
                                        u64 v106 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v106 + 0x4;
                                        u32 m104;
                                        if (m15 == 0) {
                                            u32 t80 = (u32)__builtin_bswap32(v105);
                                            m104 = t80;
                                        } else {
                                            m104 = v105;
                                        }
                                        m108 = m104;
                                    }
                                    self->mUnk460 = m108;
                                }
                            }
                        } else {
                            if (m10 == 0xE99B84A0u) {
                                u32 v107 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m117;
                                if (v107 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v108 = (u32)At<u8>(frame, 0x60);
                                    m117 = v108;
                                } else {
                                    u64 v109 = At<u64>(a1, 0x20);
                                    u64 v110 = At<u64>(a1, 0x8);
                                    u64 t81 = (u64)((u8*)v109) + v110;
                                    u32 v111 = (u32)At<u8>((void*)t81, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v110 + 0x1;
                                    u64 v112 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v112 + 0x1;
                                    m117 = v111;
                                }
                                u32 t82 = (u32)((m117 != 0x0u) ? 1 : 0);
                                self->mUnk46B = (u8)t82;
                            } else {
                                if (m10 != 0xEE5D043Au) {
                                    u64 v113 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v114 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v113;
                                        u64 t83 = (u64)(v114 + (u64)m16);
                                        At<u64>(a1, 0x30) = t83;
                                    } else {
                                        u64 v115 = At<u64>(a1, 0x10);
                                        u64 l13 = (u64)m16;
                                        u64 l14 = v113;
                                        for (;;) {
                                            u64 t84 = (u64)(v115 - l14);
                                            u64 t85 = (u64)((l13 < t84) ? l13 : t84);
                                            if (t85 == 0) {
                                                u64 v116 = At<u64>(a1, 0x0);
                                                u64 v117 = At<u64>((void*)v116, 0x20);
                                                u64 r22 = ((u64 (*)(void*, u64))v117)(a1, l13);
                                                if ((((u32)r22 >> 0) & 1) != 0) {
                                                    u64 v118 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l14;
                                                    u64 t86 = (u64)(v118 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t86;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t87 = (u64)(t85 + l14);
                                                u64 t88 = (u64)(l13 - t85);
                                                if ((u8*)l13 != (u8*)t85) {
                                                    u64 nl13 = t88;
                                                    u64 nl14 = t87;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                } else {
                                                    u64 v119 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t87;
                                                    u64 t89 = (u64)(v119 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t89;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v120 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m129;
                                    if (v120 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v121 = At<u32>(frame, 0x60);
                                        u32 v122 = At<u32>(a1, 0x38);
                                        u32 m124;
                                        if (v122 != 0) {
                                            m124 = v121;
                                        } else {
                                            u32 t90 = (u32)__builtin_bswap32(v121);
                                            m124 = t90;
                                        }
                                        m129 = m124;
                                    } else {
                                        u64 v123 = At<u64>(a1, 0x20);
                                        u64 v124 = At<u64>(a1, 0x8);
                                        u64 t91 = (u64)((u8*)v123) + v124;
                                        u32 v125 = At<u32>((void*)t91, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v124 + 0x4;
                                        u64 v126 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v126 + 0x4;
                                        u32 m125;
                                        if (m15 == 0) {
                                            u32 t92 = (u32)__builtin_bswap32(v125);
                                            m125 = t92;
                                        } else {
                                            m125 = v125;
                                        }
                                        m129 = m125;
                                    }
                                    self->mUnk450 = m129;
                                }
                            }
                        }
                    } else {
                        if ((s32)m10 > (s32)0xC0BD1C1Au) {
                            if (m10 == 0xC0BD1C1Bu) {
                                u32 v127 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m141;
                                if (v127 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v128 = (u32)At<u8>(frame, 0x60);
                                    m141 = v128;
                                } else {
                                    u64 v129 = At<u64>(a1, 0x20);
                                    u64 v130 = At<u64>(a1, 0x8);
                                    u64 t93 = (u64)((u8*)v129) + v130;
                                    u32 v131 = (u32)At<u8>((void*)t93, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v130 + 0x1;
                                    u64 v132 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v132 + 0x1;
                                    m141 = v131;
                                }
                                u32 t94 = (u32)((m141 != 0x0u) ? 1 : 0);
                                self->mUnk468 = (u8)t94;
                            } else {
                                if (m10 != 0xC22CF366u) {
                                    u64 v133 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v134 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v133;
                                        u64 t95 = (u64)(v134 + (u64)m16);
                                        At<u64>(a1, 0x30) = t95;
                                    } else {
                                        u64 v135 = At<u64>(a1, 0x10);
                                        u64 l15 = (u64)m16;
                                        u64 l16 = v133;
                                        for (;;) {
                                            u64 t96 = (u64)(v135 - l16);
                                            u64 t97 = (u64)((l15 < t96) ? l15 : t96);
                                            if (t97 == 0) {
                                                u64 v136 = At<u64>(a1, 0x0);
                                                u64 v137 = At<u64>((void*)v136, 0x20);
                                                u64 r25 = ((u64 (*)(void*, u64))v137)(a1, l15);
                                                if ((((u32)r25 >> 0) & 1) != 0) {
                                                    u64 v138 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l16;
                                                    u64 t98 = (u64)(v138 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t98;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t99 = (u64)(t97 + l16);
                                                u64 t100 = (u64)(l15 - t97);
                                                if ((u8*)l15 != (u8*)t97) {
                                                    u64 nl15 = t100;
                                                    u64 nl16 = t99;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    u64 v139 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t99;
                                                    u64 t101 = (u64)(v139 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t101;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v140 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m150;
                                    u32 m151;
                                    if (v140 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v141 = At<u32>(frame, 0x60);
                                        u32 v142 = At<u32>(a1, 0x38);
                                        m150 = v142;
                                        m151 = v141;
                                    } else {
                                        u64 v143 = At<u64>(a1, 0x20);
                                        u64 v144 = At<u64>(a1, 0x8);
                                        u64 t102 = (u64)((u8*)v143) + v144;
                                        u32 v145 = At<u32>((void*)t102, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v144 + 0x4;
                                        u64 v146 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v146 + 0x4;
                                        m150 = m15;
                                        m151 = v145;
                                    }
                                    u32 m152;
                                    if (m150 == 0) {
                                        u32 t103 = (u32)__builtin_bswap32(m151);
                                        m152 = t103;
                                    } else {
                                        m152 = m151;
                                    }
                                    u64 m158;
                                    u64 l17 = 0x3;
                                    u64 l18 = (u64)(u64)G_71013D53D0;
                                    for (;;) {
                                        u64 t104 = (u64)(l17 >> 1);
                                        u64 t105 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                        u64 t106 = (u64)(l17 + t105);
                                        u64 t107 = (u64)&((u64*)(l18))[t104];
                                        u32 v147 = At<u32>((void*)t107, 0x0);
                                        u64 t108 = (u64)((v147 < m152) ? t106 : t104);
                                        u64 t109 = (u64)((v147 < m152) ? (u64)((u64)t107 + 0x8) : l18);
                                        if ((s64)t108 > (s64)0x0ull) {
                                            u64 nl17 = t108;
                                            u64 nl18 = t109;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m158 = t109;
                                            break;
                                        }
                                    }
                                    u32 m161;
                                    if (m158 == (u64)(u64)G_71013D53E8) {
                                        m161 = 0x0;
                                    } else {
                                        u32 v148 = At<u32>((void*)m158, 0x0);
                                        u32 m159;
                                        if (v148 > m152) {
                                            m159 = 0x0;
                                        } else {
                                            u32 v149 = At<u32>((void*)m158, 0x4);
                                            m159 = v149;
                                        }
                                        m161 = m159;
                                    }
                                    self->mUnk45C = m161;
                                }
                            }
                        } else {
                            if (m10 == 0xA05610B2u) {
                                u32 v150 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m170;
                                if (v150 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v151 = (u32)At<u8>(frame, 0x60);
                                    m170 = v151;
                                } else {
                                    u64 v152 = At<u64>(a1, 0x20);
                                    u64 v153 = At<u64>(a1, 0x8);
                                    u64 t110 = (u64)((u8*)v152) + v153;
                                    u32 v154 = (u32)At<u8>((void*)t110, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v153 + 0x1;
                                    u64 v155 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v155 + 0x1;
                                    m170 = v154;
                                }
                                u32 t111 = (u32)((m170 != 0x0u) ? 1 : 0);
                                self->mUnk465 = (u8)t111;
                            } else {
                                if (m10 != 0xA8C2AB48u) {
                                    u64 v156 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v157 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v156;
                                        u64 t112 = (u64)(v157 + (u64)m16);
                                        At<u64>(a1, 0x30) = t112;
                                    } else {
                                        u64 v158 = At<u64>(a1, 0x10);
                                        u64 l19 = (u64)m16;
                                        u64 l20 = v156;
                                        for (;;) {
                                            u64 t113 = (u64)(v158 - l20);
                                            u64 t114 = (u64)((l19 < t113) ? l19 : t113);
                                            if (t114 == 0) {
                                                u64 v159 = At<u64>(a1, 0x0);
                                                u64 v160 = At<u64>((void*)v159, 0x20);
                                                u64 r28 = ((u64 (*)(void*, u64))v160)(a1, l19);
                                                if ((((u32)r28 >> 0) & 1) != 0) {
                                                    u64 v161 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l20;
                                                    u64 t115 = (u64)(v161 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t115;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t116 = (u64)(t114 + l20);
                                                u64 t117 = (u64)(l19 - t114);
                                                if ((u8*)l19 != (u8*)t114) {
                                                    u64 nl19 = t117;
                                                    u64 nl20 = t116;
                                                    l19 = nl19;
                                                    l20 = nl20;
                                                    continue;
                                                } else {
                                                    u64 v162 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t116;
                                                    u64 t118 = (u64)(v162 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t118;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v163 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m179;
                                    if (v163 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v164 = (u32)At<u8>(frame, 0x60);
                                        m179 = v164;
                                    } else {
                                        u64 v165 = At<u64>(a1, 0x20);
                                        u64 v166 = At<u64>(a1, 0x8);
                                        u64 t119 = (u64)((u8*)v165) + v166;
                                        u32 v167 = (u32)At<u8>((void*)t119, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v166 + 0x1;
                                        u64 v168 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v168 + 0x1;
                                        m179 = v167;
                                    }
                                    u32 t120 = (u32)((m179 != 0x0u) ? 1 : 0);
                                    self->mUnk467 = (u8)t120;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m10 > (s32)0x407DBF76u) {
                    if ((s32)m10 > (s32)0x74D0EB32u) {
                        if ((s32)m10 > (s32)0x75FC9EFDu) {
                            if (m10 == 0x75FC9EFEu) {
                                u64 v169 = At<u64>(frame, 0x20);
                                u64 v170 = At<u64>(frame, 0x48);
                                Fn_ReadProps996B24(v169, a1, v170);
                            } else {
                                if (m10 != 0x7F2B3192u) {
                                    u64 v171 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v172 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v171;
                                        u64 t121 = (u64)(v172 + (u64)m16);
                                        At<u64>(a1, 0x30) = t121;
                                    } else {
                                        u64 v173 = At<u64>(a1, 0x10);
                                        u64 l21 = (u64)m16;
                                        u64 l22 = v171;
                                        for (;;) {
                                            u64 t122 = (u64)(v173 - l22);
                                            u64 t123 = (u64)((l21 < t122) ? l21 : t122);
                                            if (t123 == 0) {
                                                u64 v174 = At<u64>(a1, 0x0);
                                                u64 v175 = At<u64>((void*)v174, 0x20);
                                                u64 r31 = ((u64 (*)(void*, u64))v175)(a1, l21);
                                                if ((((u32)r31 >> 0) & 1) != 0) {
                                                    u64 v176 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l22;
                                                    u64 t124 = (u64)(v176 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t124;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t125 = (u64)(t123 + l22);
                                                u64 t126 = (u64)(l21 - t123);
                                                if ((u8*)l21 != (u8*)t123) {
                                                    u64 nl21 = t126;
                                                    u64 nl22 = t125;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    continue;
                                                } else {
                                                    u64 v177 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t125;
                                                    u64 t127 = (u64)(v177 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t127;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v178 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m201;
                                    if (v178 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v179 = (u32)At<u8>(frame, 0x60);
                                        m201 = v179;
                                    } else {
                                        u64 v180 = At<u64>(a1, 0x20);
                                        u64 v181 = At<u64>(a1, 0x8);
                                        u64 t128 = (u64)((u8*)v180) + v181;
                                        u32 v182 = (u32)At<u8>((void*)t128, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v181 + 0x1;
                                        u64 v183 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v183 + 0x1;
                                        m201 = v182;
                                    }
                                    u32 t129 = (u32)((m201 != 0x0u) ? 1 : 0);
                                    self->mUnk466 = (u8)t129;
                                }
                            }
                        } else {
                            if (m10 == 0x74D0EB33u) {
                                u32 v184 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m210;
                                if (v184 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v185 = (u32)At<u8>(frame, 0x60);
                                    m210 = v185;
                                } else {
                                    u64 v186 = At<u64>(a1, 0x20);
                                    u64 v187 = At<u64>(a1, 0x8);
                                    u64 t130 = (u64)((u8*)v186) + v187;
                                    u32 v188 = (u32)At<u8>((void*)t130, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v187 + 0x1;
                                    u64 v189 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v189 + 0x1;
                                    m210 = v188;
                                }
                                u32 t131 = (u32)((m210 != 0x0u) ? 1 : 0);
                                self->mUnk46E = (u8)t131;
                            } else {
                                if (m10 != 0x75E4F248u) {
                                    u64 v190 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v191 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v190;
                                        u64 t132 = (u64)(v191 + (u64)m16);
                                        At<u64>(a1, 0x30) = t132;
                                    } else {
                                        u64 v192 = At<u64>(a1, 0x10);
                                        u64 l23 = (u64)m16;
                                        u64 l24 = v190;
                                        for (;;) {
                                            u64 t133 = (u64)(v192 - l24);
                                            u64 t134 = (u64)((l23 < t133) ? l23 : t133);
                                            if (t134 == 0) {
                                                u64 v193 = At<u64>(a1, 0x0);
                                                u64 v194 = At<u64>((void*)v193, 0x20);
                                                u64 r34 = ((u64 (*)(void*, u64))v194)(a1, l23);
                                                if ((((u32)r34 >> 0) & 1) != 0) {
                                                    u64 v195 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l24;
                                                    u64 t135 = (u64)(v195 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t135;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t136 = (u64)(t134 + l24);
                                                u64 t137 = (u64)(l23 - t134);
                                                if ((u8*)l23 != (u8*)t134) {
                                                    u64 nl23 = t137;
                                                    u64 nl24 = t136;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    continue;
                                                } else {
                                                    u64 v196 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t136;
                                                    u64 t138 = (u64)(v196 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t138;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v197 = At<u64>(frame, 0x18);
                                    u64 v198 = At<u64>(frame, 0x48);
                                    Fn_ReadProps996B24(v197, a1, v198);
                                }
                            }
                        }
                    } else {
                        if ((s32)m10 > (s32)0x5E778559u) {
                            if (m10 == 0x5E77855Au) {
                                u64 v199 = At<u64>(frame, 0x38);
                                u64 v200 = At<u64>(frame, 0x48);
                                Fn_71005BA474(v199, a1, v200);
                            } else {
                                if (m10 != 0x5F29C061u) {
                                    u64 v201 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v202 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v201;
                                        u64 t139 = (u64)(v202 + (u64)m16);
                                        At<u64>(a1, 0x30) = t139;
                                    } else {
                                        u64 v203 = At<u64>(a1, 0x10);
                                        u64 l25 = (u64)m16;
                                        u64 l26 = v201;
                                        for (;;) {
                                            u64 t140 = (u64)(v203 - l26);
                                            u64 t141 = (u64)((l25 < t140) ? l25 : t140);
                                            if (t141 == 0) {
                                                u64 v204 = At<u64>(a1, 0x0);
                                                u64 v205 = At<u64>((void*)v204, 0x20);
                                                u64 r37 = ((u64 (*)(void*, u64))v205)(a1, l25);
                                                if ((((u32)r37 >> 0) & 1) != 0) {
                                                    u64 v206 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l26;
                                                    u64 t142 = (u64)(v206 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t142;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t143 = (u64)(t141 + l26);
                                                u64 t144 = (u64)(l25 - t141);
                                                if ((u8*)l25 != (u8*)t141) {
                                                    u64 nl25 = t144;
                                                    u64 nl26 = t143;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                } else {
                                                    u64 v207 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t143;
                                                    u64 t145 = (u64)(v207 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t145;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v208 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m234;
                                    if (v208 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v209 = (u32)At<u8>(frame, 0x60);
                                        m234 = v209;
                                    } else {
                                        u64 v210 = At<u64>(a1, 0x20);
                                        u64 v211 = At<u64>(a1, 0x8);
                                        u64 t146 = (u64)((u8*)v210) + v211;
                                        u32 v212 = (u32)At<u8>((void*)t146, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v211 + 0x1;
                                        u64 v213 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v213 + 0x1;
                                        m234 = v212;
                                    }
                                    u32 t147 = (u32)((m234 != 0x0u) ? 1 : 0);
                                    self->mUnk46D = (u8)t147;
                                }
                            }
                        } else {
                            if (m10 == 0x407DBF77u) {
                                u64 v214 = At<u64>(frame, 0x48);
                                u64 v215 = At<u64>(frame, 0x28);
                                u64 v216 = At<u64>((void*)v214, 0x0);
                                Fn_710034D318(v215, a1, v216);
                            } else {
                                if (m10 != 0x4A141E92u) {
                                    u64 v217 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v218 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v217;
                                        u64 t148 = (u64)(v218 + (u64)m16);
                                        At<u64>(a1, 0x30) = t148;
                                    } else {
                                        u64 v219 = At<u64>(a1, 0x10);
                                        u64 l27 = (u64)m16;
                                        u64 l28 = v217;
                                        for (;;) {
                                            u64 t149 = (u64)(v219 - l28);
                                            u64 t150 = (u64)((l27 < t149) ? l27 : t149);
                                            if (t150 == 0) {
                                                u64 v220 = At<u64>(a1, 0x0);
                                                u64 v221 = At<u64>((void*)v220, 0x20);
                                                u64 r40 = ((u64 (*)(void*, u64))v221)(a1, l27);
                                                if ((((u32)r40 >> 0) & 1) != 0) {
                                                    u64 v222 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l28;
                                                    u64 t151 = (u64)(v222 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t151;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t152 = (u64)(t150 + l28);
                                                u64 t153 = (u64)(l27 - t150);
                                                if ((u8*)l27 != (u8*)t150) {
                                                    u64 nl27 = t153;
                                                    u64 nl28 = t152;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    continue;
                                                } else {
                                                    u64 v223 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t152;
                                                    u64 t154 = (u64)(v223 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t154;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v224 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m249;
                                    if (v224 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v225 = (u32)At<u8>(frame, 0x60);
                                        m249 = v225;
                                    } else {
                                        u64 v226 = At<u64>(a1, 0x20);
                                        u64 v227 = At<u64>(a1, 0x8);
                                        u64 t155 = (u64)((u8*)v226) + v227;
                                        u32 v228 = (u32)At<u8>((void*)t155, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v227 + 0x1;
                                        u64 v229 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v229 + 0x1;
                                        m249 = v228;
                                    }
                                    u32 t156 = (u32)((m249 != 0x0u) ? 1 : 0);
                                    self->mUnk46A = (u8)t156;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 > (s32)0x2370D70Eu) {
                        if ((s32)m10 > (s32)0x39E7285Cu) {
                            if (m10 == 0x39E7285Du) {
                                u32 v230 = self->mUnk420;
                                At<u32>(frame, 0x60) = 0x0;
                                u32 v231 = (u32)At<u8>(a1, 0x29);
                                u32 m266;
                                u64 m264;
                                u64 m265;
                                if (v231 == 0) {
                                    Pair2 p42 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u64 r42 = p42.x;
                                    u64 y42 = p42.y;
                                    u32 v232 = At<u32>(frame, 0x60);
                                    u32 v233 = At<u32>(a1, 0x38);
                                    u32 m262;
                                    if (v233 != 0) {
                                        m262 = v232;
                                    } else {
                                        u32 t157 = (u32)__builtin_bswap32(v232);
                                        m262 = t157;
                                    }
                                    m266 = m262;
                                    m264 = r42;
                                    m265 = y42;
                                } else {
                                    u64 v234 = At<u64>(a1, 0x20);
                                    u64 v235 = At<u64>(a1, 0x8);
                                    u64 t158 = (u64)((u8*)v234) + v235;
                                    u32 v236 = At<u32>((void*)t158, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v235 + 0x4;
                                    u64 v237 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v237 + 0x4;
                                    u32 m263;
                                    if (m15 == 0) {
                                        u32 t159 = (u32)__builtin_bswap32(v236);
                                        m263 = t159;
                                    } else {
                                        m263 = v236;
                                    }
                                    m266 = m263;
                                    m264 = m13;
                                    m265 = m14;
                                }
                                u64 m300;
                                u64 m301;
                                if (m266 == v230) {
                                    m300 = m264;
                                    m301 = m265;
                                } else {
                                    u64 v238 = At<u64>(frame, 0x48);
                                    u64 v239 = self->mUnk428;
                                    u64 v240 = At<u64>((void*)v238, 0x0);
                                    u32 v241 = self->mUnk420;
                                    At<u64>(frame, 0x50) = v240;
                                    At<void*>(frame, 0x58) = (frame + 0x50);
                                    u64 v242 = At<u64>(frame, 0x40);
                                    At<u64>(frame, 0x60) = v240;
                                    At<u64>(frame, 0x68) = 0x0;
                                    u64 v243 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v243, 0x0) = 0x0;
                                    At<u64>((void*)v243, 0x8) = 0x0;
                                    u32 m288;
                                    u64 m285;
                                    u64 m287;
                                    if ((u8*)((frame + 0x60)) == (u8*)v242) {
                                        m288 = v241;
                                        m285 = m264;
                                        m287 = v239;
                                    } else {
                                        u64 m277;
                                        u64 m275;
                                        if (v241 == 0) {
                                            m277 = v239;
                                            m275 = m264;
                                        } else {
                                            u64 t160 = (u64)(s32)v241;
                                            u64 t161 = (u64)((u64)(s64)(s32)(u32)t160 * (u64)(s64)(s32)0x2C8u);
                                            u64 m272;
                                            u64 l29 = m264;
                                            u64 l30 = v239;
                                            u64 l31 = t161;
                                            for (;;) {
                                                u64 r43 = Fn_71007D8F20(l30);
                                                u64 t162 = (u64)(l31 - 0x2C8ull);
                                                if (l31 != 0x2C8ull) {
                                                    u64 nl29 = r43;
                                                    u64 nl30 = (u64)((u64)l30 + 0x2C8);
                                                    u64 nl31 = t162;
                                                    l29 = nl29;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    continue;
                                                } else {
                                                    m272 = r43;
                                                    break;
                                                }
                                            }
                                            u64 v244 = self->mUnk428;
                                            m277 = v244;
                                            m275 = m272;
                                        }
                                        self->mUnk420 = 0x0;
                                        u64 m282;
                                        if (m277 == 0) {
                                            m282 = m275;
                                        } else {
                                            u64 v245 = self->mUnk418;
                                            u64 m280;
                                            if ((u8*)v245 != (u8*)m277) {
                                                u64 v246 = At<u64>(G_710182C348, 0x10);
                                                u64 v247 = At<u64>(G_710182C348, 0);
                                                u64 t163 = (u64)(m277 - v247);
                                                u64 t164 = (u64)(t163 >> 17);
                                                u64 t165 = (u64)(t164 & 0x7FFFFFFFFFF8ull);
                                                u64 t166 = (u64)((u8*)v246) + t165;
                                                u64 v248 = At<u64>((void*)t166, 0x0);
                                                u64 v249 = At<u64>(G_710182C368, 0);
                                                u64 t167 = (u64)((v248 == 0x0ull) ? v249 : v248);
                                                u64 m278;
                                                if (t167 == 0) {
                                                    m278 = t167;
                                                } else {
                                                    u64 v250 = At<u64>((void*)t167, 0x0);
                                                    u64 v251 = At<u64>((void*)v250, 0x30);
                                                    u64 r44 = ((u64 (*)(u64, u64))v251)(t167, m277);
                                                    m278 = r44;
                                                }
                                                m280 = m278;
                                            } else {
                                                m280 = m275;
                                            }
                                            m282 = m280;
                                        }
                                        u64 v252 = At<u64>(frame, 0x60);
                                        u64 v253 = At<u64>(frame, 0x68);
                                        self->mUnk418 = 0x0;
                                        self->mUnk410 = v252;
                                        if (v253 != 0) {
                                            u64 m284;
                                            if (v253 == (u64)(u64)((frame + 0x60))) {
                                                u64 v254 = At<u64>(frame, 0x40);
                                                m284 = v254;
                                            } else {
                                                At<void*>(frame, 0x68) = (frame + 0x60);
                                                m284 = v253;
                                            }
                                            self->mUnk418 = m284;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                        }
                                        u32 v255 = At<u32>(frame, 0x70);
                                        u32 v256 = At<u32>(frame, 0x74);
                                        self->mUnk420 = v255;
                                        u64 v257 = At<u64>(frame, 0x78);
                                        self->mUnk424 = v256;
                                        self->mUnk428 = v257;
                                        m288 = v255;
                                        m285 = m282;
                                        m287 = v257;
                                    }
                                    if (!(m288 == 0)) {
                                        u64 t168 = (u64)(s32)m288;
                                        u64 t169 = (u64)((u64)(s64)(s32)(u32)t168 * (u64)(s64)(s32)0x2C8u);
                                        u64 l32 = m285;
                                        u64 l33 = m287;
                                        u64 l34 = t169;
                                        for (;;) {
                                            u64 r45 = Fn_71007D8F20(l33);
                                            u64 t170 = (u64)(l34 - 0x2C8ull);
                                            if (l34 != 0x2C8ull) {
                                                u64 nl32 = r45;
                                                u64 nl33 = (u64)((u64)l33 + 0x2C8);
                                                u64 nl34 = t170;
                                                l32 = nl32;
                                                l33 = nl33;
                                                l34 = nl34;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v258 = At<u64>(frame, 0x40);
                                    self->mUnk420 = 0x0;
                                    Pair2 p46 = Fn_InitB5F3D0(v258, (u64)m266);
                                    u64 r46 = p46.x;
                                    u64 y46 = p46.y;
                                    m300 = r46;
                                    m301 = y46;
                                }
                                if (!(m266 == 0)) {
                                    u64 l35 = m300;
                                    u64 l36 = m301;
                                    u64 l37 = (u64)m266;
                                    for (;;) {
                                        u32 v259 = self->mUnk420;
                                        u32 v260 = self->mUnk424;
                                        u32 m305;
                                        if ((s32)v259 >= (s32)v260) {
                                            u64 v261 = At<u64>(frame, 0x40);
                                            u32 t171 = (u32)(v260 << 1);
                                            u32 t172 = (u32)((v260 == 0x0u) ? 0x4u : t171);
                                            u64 t173 = (u64)(s32)t172;
                                            Fn_InitB5F3D0(v261, t173);
                                            u32 v262 = self->mUnk420;
                                            m305 = v262;
                                        } else {
                                            m305 = v259;
                                        }
                                        u64 v263 = self->mUnk428;
                                        u32 t174 = (u32)(m305 + 0x1u);
                                        u64 v264 = At<u64>(G_71013CB294, 0);
                                        u64 v265 = At<u64>(G_71013CB294, 0x8);
                                        u32 v266 = At<u32>(G_71013CB294, 0x10);
                                        self->mUnk420 = t174;
                                        u64 t175 = (u64)(v263 + (u64)(s64)(s32)m305 * (u64)(s64)(s32)0x2C8u);
                                        u64 t176 = (u64)(t175 + 0x14ull);
                                        At<u32>((void*)t175, 0x10) = v266;
                                        At<u64>((void*)t175, 0x0) = v264;
                                        At<u64>((void*)t175, 0x8) = v265;
                                        u64 t177 = (u64)(t175 + 0x24ull);
                                        Fn_memset(t176, 0x0, 0xFC);
                                        At<u64>((void*)t175, 0xB8) = t177;
                                        u64 t178 = (u64)(t175 + 0xCCull);
                                        u64 t179 = (u64)(t175 + 0x110ull);
                                        u64 t180 = (u64)(t175 + 0x120ull);
                                        At<u64>((void*)t175, 0x100) = t178;
                                        At<u64>((void*)t175, 0xF0) = 0x0;
                                        At<u64>((void*)t175, 0xF8) = 0x0;
                                        u64 t181 = (u64)(t180 + 0xCull);
                                        Fn_memset(t179, 0x0, 0x108);
                                        u64 t182 = (u64)(t180 + 0xB4ull);
                                        At<u64>((void*)t175, 0x1C0) = t181;
                                        u64 v267 = At<u64>(frame, 0x48);
                                        At<u64>((void*)t175, 0x1F8) = 0x0;
                                        At<u64>((void*)t175, 0x200) = 0x0;
                                        At<u64>((void*)t175, 0x208) = t182;
                                        u64 t183 = (u64)(t175 + 0x228ull);
                                        At<u64>((void*)t175, 0x218) = 0x0;
                                        At<u64>((void*)t175, 0x220) = 0x0;
                                        At<u64>((void*)t175, 0x228) = 0x0;
                                        At<u64>((void*)t175, 0x230) = 0x0;
                                        At<u64>((void*)t175, 0x238) = 0x0;
                                        At<u64>((void*)t175, 0x240) = 0x0;
                                        u32 v268 = At<u32>(G_71013CB294, 0x10);
                                        u64 v269 = At<u64>(G_71013CB294, 0);
                                        u64 v270 = At<u64>(G_71013CB294, 0x8);
                                        At<u64>((void*)t175, 0x280) = 0x0;
                                        At<u64>((void*)t175, 0x250) = v270;
                                        At<u32>((void*)t175, 0x258) = v268;
                                        At<u64>((void*)t183, 0x34) = 0x3F8000003F800000;
                                        At<u64>((void*)t183, 0x3C) = 0x3F8000003F800000;
                                        At<u64>((void*)t175, 0x248) = v269;
                                        At<void*>((void*)t175, 0x270) = G_71013A57F2;
                                        At<u64>((void*)t175, 0x278) = 0x0;
                                        u32 v271 = At<u32>(G_71013CB294, 0x10);
                                        u64 v272 = At<u64>(G_71013CB294, 0);
                                        u64 v273 = At<u64>(G_71013CB294, 0x8);
                                        At<u32>((void*)t183, 0x77) = 0x0;
                                        At<u32>((void*)t175, 0x29C) = 0x0;
                                        At<u64>((void*)t175, 0x2A8) = 0x0;
                                        At<u16>((void*)t175, 0x2C2) = 0x0;
                                        At<u8>((void*)t175, 0x2C4) = 0x0;
                                        At<u32>((void*)t175, 0x298) = v271;
                                        At<u64>((void*)t175, 0x288) = v272;
                                        At<u64>((void*)t175, 0x290) = v273;
                                        At<u16>((void*)t183, 0x7B) = 0x1;
                                        u64 t184 = (u64)(t175 + 0x2A8ull);
                                        u64 t185 = (u64)(t175 + 0x2BDull);
                                        At<u64>((void*)t184, 0xD) = 0x0;
                                        At<u64>((void*)t175, 0x2B0) = 0x0;
                                        At<u8>((void*)t175, 0x2C1) = 0x1010101;
                                        At<u32>((void*)t185, 0x0) = 0x1010101;
                                        u64 v274 = self->mUnk428;
                                        u64 v275 = (u64)(s32)self->mUnk420;
                                        u64 t186 = (u64)(v274 + (u64)(s64)(s32)(u32)v275 * (u64)(s64)(s32)0x2C8u);
                                        u64 t187 = (u64)(t186 - 0x2C8ull);
                                        Pair2 p50 = Fn_ReadProps11D7728(t187, a1, v267);
                                        u64 r50 = p50.x;
                                        u64 y50 = p50.y;
                                        u32 t188 = (u32)((u32)l37 - 0x1u);
                                        if ((u32)l37 != 0x1u) {
                                            u64 nl35 = r50;
                                            u64 nl36 = y50;
                                            u64 nl37 = (u64)t188;
                                            l35 = nl35;
                                            l36 = nl36;
                                            l37 = nl37;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (m10 != 0x3DE11957u) {
                                    u64 v276 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v277 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v276;
                                        u64 t189 = (u64)(v277 + (u64)m16);
                                        At<u64>(a1, 0x30) = t189;
                                    } else {
                                        u64 v278 = At<u64>(a1, 0x10);
                                        u64 l38 = (u64)m16;
                                        u64 l39 = v276;
                                        for (;;) {
                                            u64 t190 = (u64)(v278 - l39);
                                            u64 t191 = (u64)((l38 < t190) ? l38 : t190);
                                            if (t191 == 0) {
                                                u64 v279 = At<u64>(a1, 0x0);
                                                u64 v280 = At<u64>((void*)v279, 0x20);
                                                u64 r51 = ((u64 (*)(void*, u64))v280)(a1, l38);
                                                if ((((u32)r51 >> 0) & 1) != 0) {
                                                    u64 v281 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l39;
                                                    u64 t192 = (u64)(v281 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t192;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t193 = (u64)(t191 + l39);
                                                u64 t194 = (u64)(l38 - t191);
                                                if ((u8*)l38 != (u8*)t191) {
                                                    u64 nl38 = t194;
                                                    u64 nl39 = t193;
                                                    l38 = nl38;
                                                    l39 = nl39;
                                                    continue;
                                                } else {
                                                    u64 v282 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t193;
                                                    u64 t195 = (u64)(v282 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t195;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v283 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m328;
                                    u32 m327;
                                    if (v283 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v284 = At<u32>(frame, 0x60);
                                        u32 v285 = At<u32>(a1, 0x38);
                                        m328 = v285;
                                        m327 = v284;
                                    } else {
                                        u64 v286 = At<u64>(a1, 0x20);
                                        u64 v287 = At<u64>(a1, 0x8);
                                        u64 t196 = (u64)((u8*)v286) + v287;
                                        u32 v288 = At<u32>((void*)t196, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v287 + 0x4;
                                        u64 v289 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v289 + 0x4;
                                        m328 = m15;
                                        m327 = v288;
                                    }
                                    if (m328 == 0) {
                                        u32 t197 = (u32)__builtin_bswap32(m327);
                                        if (t197 != 0) {
                                            u64 v290 = At<u64>(frame, 0x48);
                                            new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)t197, v290));
                                        } else {
                                            At<u64>(frame, 0x60) = 0x0;
                                            At<void*>(frame, 0x68) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (m327 == 0) {
                                            At<u64>(frame, 0x60) = 0x0;
                                            At<void*>(frame, 0x68) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            u64 v291 = At<u64>(frame, 0x48);
                                            new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)m327, v291));
                                        }
                                    }
                                    u64 v292 = At<u64>(frame, 0x60);
                                    u64 v293 = At<u64>(frame, 0x68);
                                    __atomic_add_fetch((u32*)((u8*)v293 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v294 = self->mUnk440;
                                    u64 m340;
                                    if ((u8*)v294 == (u8*)v292) {
                                        m340 = v293;
                                    } else {
                                        u64 v295 = self->mUnk448;
                                        u32 m336;
                                        u32 t211 = __atomic_sub_fetch((u32*)((u8*)v295 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m336 = t211;
                                        if ((s32)m336 <= (s32)0x0u) {
                                            u64 v296 = self->mUnk448;
                                            u64 v297 = At<u64>((void*)v296, 0x0);
                                            u64 v298 = At<u64>((void*)v297, 0x8);
                                            ((void (*)(u64, u32))v298)(v296, 0x0);
                                        }
                                        self->mUnk440 = v292;
                                        self->mUnk448 = v293;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m340 = (u64)(u64)G_7101825338;
                                    }
                                    u32 m344;
                                    u32 t219 = __atomic_sub_fetch((u32*)((u8*)m340 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m344 = t219;
                                    if ((s32)m344 <= (s32)0x0u) {
                                        u64 v299 = At<u64>((void*)m340, 0x0);
                                        u64 v300 = At<u64>((void*)v299, 0x8);
                                        ((void (*)(u64, u32))v300)(m340, 0x0);
                                    }
                                    u64 v301 = At<u64>(frame, 0x68);
                                    u32 m346;
                                    u32 t223 = __atomic_sub_fetch((u32*)((u8*)v301 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m346 = t223;
                                    if (!((s32)m346 > (s32)0x0u)) {
                                        u64 v302 = At<u64>(frame, 0x68);
                                        u64 v303 = At<u64>((void*)v302, 0x0);
                                        u64 v304 = At<u64>((void*)v303, 0x8);
                                        ((void (*)(u64, u32))v304)(v302, 0x0);
                                    }
                                }
                            }
                        } else {
                            if (m10 == 0x2370D70Fu) {
                                u32 v305 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m353;
                                if (v305 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v306 = (u32)At<u8>(frame, 0x60);
                                    m353 = v306;
                                } else {
                                    u64 v307 = At<u64>(a1, 0x20);
                                    u64 v308 = At<u64>(a1, 0x8);
                                    u64 t226 = (u64)((u8*)v307) + v308;
                                    u32 v309 = (u32)At<u8>((void*)t226, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v308 + 0x1;
                                    u64 v310 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v310 + 0x1;
                                    m353 = v309;
                                }
                                u32 t227 = (u32)((m353 != 0x0u) ? 1 : 0);
                                self->mUnk471 = (u8)t227;
                            } else {
                                if (m10 != 0x39167343u) {
                                    u64 v311 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v312 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v311;
                                        u64 t228 = (u64)(v312 + (u64)m16);
                                        At<u64>(a1, 0x30) = t228;
                                    } else {
                                        u64 v313 = At<u64>(a1, 0x10);
                                        u64 l40 = (u64)m16;
                                        u64 l41 = v311;
                                        for (;;) {
                                            u64 t229 = (u64)(v313 - l41);
                                            u64 t230 = (u64)((l40 < t229) ? l40 : t229);
                                            if (t230 == 0) {
                                                u64 v314 = At<u64>(a1, 0x0);
                                                u64 v315 = At<u64>((void*)v314, 0x20);
                                                u64 r59 = ((u64 (*)(void*, u64))v315)(a1, l40);
                                                if ((((u32)r59 >> 0) & 1) != 0) {
                                                    u64 v316 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l41;
                                                    u64 t231 = (u64)(v316 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t231;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t232 = (u64)(t230 + l41);
                                                u64 t233 = (u64)(l40 - t230);
                                                if ((u8*)l40 != (u8*)t230) {
                                                    u64 nl40 = t233;
                                                    u64 nl41 = t232;
                                                    l40 = nl40;
                                                    l41 = nl41;
                                                    continue;
                                                } else {
                                                    u64 v317 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t232;
                                                    u64 t234 = (u64)(v317 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t234;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v318 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m362;
                                    if (v318 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v319 = (u32)At<u8>(frame, 0x60);
                                        m362 = v319;
                                    } else {
                                        u64 v320 = At<u64>(a1, 0x20);
                                        u64 v321 = At<u64>(a1, 0x8);
                                        u64 t235 = (u64)((u8*)v320) + v321;
                                        u32 v322 = (u32)At<u8>((void*)t235, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v321 + 0x1;
                                        u64 v323 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v323 + 0x1;
                                        m362 = v322;
                                    }
                                    u32 t236 = (u32)((m362 != 0x0u) ? 1 : 0);
                                    self->mUnk46C = (u8)t236;
                                }
                            }
                        }
                    } else {
                        if ((s32)m10 > (s32)0x1CDE296Au) {
                            if (m10 == 0x1CDE296Bu) {
                                u32 v324 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x60) = 0x0;
                                u32 m372;
                                u32 m371;
                                if (v324 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u32 v325 = At<u32>(frame, 0x60);
                                    u32 v326 = At<u32>(a1, 0x38);
                                    m372 = v326;
                                    m371 = v325;
                                } else {
                                    u64 v327 = At<u64>(a1, 0x20);
                                    u64 v328 = At<u64>(a1, 0x8);
                                    u64 t237 = (u64)((u8*)v327) + v328;
                                    u32 v329 = At<u32>((void*)t237, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v328 + 0x4;
                                    u64 v330 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v330 + 0x4;
                                    m372 = m15;
                                    m371 = v329;
                                }
                                if (m372 == 0) {
                                    u32 t238 = (u32)__builtin_bswap32(m371);
                                    if (t238 != 0) {
                                        u64 v331 = At<u64>(frame, 0x48);
                                        new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)t238, v331));
                                    } else {
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                } else {
                                    if (m371 == 0) {
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<void*>(frame, 0x68) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        u64 v332 = At<u64>(frame, 0x48);
                                        new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)m371, v332));
                                    }
                                }
                                u64 v333 = At<u64>(frame, 0x60);
                                u64 v334 = At<u64>(frame, 0x68);
                                __atomic_add_fetch((u32*)((u8*)v334 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v335 = self->mUnk380;
                                u64 m384;
                                if ((u8*)v335 == (u8*)v333) {
                                    m384 = v334;
                                } else {
                                    u64 v336 = self->mUnk388;
                                    u32 m380;
                                    u32 t252 = __atomic_sub_fetch((u32*)((u8*)v336 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m380 = t252;
                                    if ((s32)m380 <= (s32)0x0u) {
                                        u64 v337 = self->mUnk388;
                                        u64 v338 = At<u64>((void*)v337, 0x0);
                                        u64 v339 = At<u64>((void*)v338, 0x8);
                                        ((void (*)(u64, u32))v339)(v337, 0x0);
                                    }
                                    self->mUnk380 = v333;
                                    self->mUnk388 = v334;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m384 = (u64)(u64)G_7101825338;
                                }
                                u32 m388;
                                u32 t260 = __atomic_sub_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m388 = t260;
                                if ((s32)m388 <= (s32)0x0u) {
                                    u64 v340 = At<u64>((void*)m384, 0x0);
                                    u64 v341 = At<u64>((void*)v340, 0x8);
                                    ((void (*)(u64, u32))v341)(m384, 0x0);
                                }
                                u64 v342 = At<u64>(frame, 0x68);
                                u32 m390;
                                u32 t264 = __atomic_sub_fetch((u32*)((u8*)v342 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m390 = t264;
                                if (!((s32)m390 > (s32)0x0u)) {
                                    u64 v343 = At<u64>(frame, 0x68);
                                    u64 v344 = At<u64>((void*)v343, 0x0);
                                    u64 v345 = At<u64>((void*)v344, 0x8);
                                    ((void (*)(u64, u32))v345)(v343, 0x0);
                                }
                            } else {
                                if (m10 != 0x1D37734Au) {
                                    u64 v346 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v347 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v346;
                                        u64 t267 = (u64)(v347 + (u64)m16);
                                        At<u64>(a1, 0x30) = t267;
                                    } else {
                                        u64 v348 = At<u64>(a1, 0x10);
                                        u64 l42 = (u64)m16;
                                        u64 l43 = v346;
                                        for (;;) {
                                            u64 t268 = (u64)(v348 - l43);
                                            u64 t269 = (u64)((l42 < t268) ? l42 : t268);
                                            if (t269 == 0) {
                                                u64 v349 = At<u64>(a1, 0x0);
                                                u64 v350 = At<u64>((void*)v349, 0x20);
                                                u64 r67 = ((u64 (*)(void*, u64))v350)(a1, l42);
                                                if ((((u32)r67 >> 0) & 1) != 0) {
                                                    u64 v351 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l43;
                                                    u64 t270 = (u64)(v351 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t270;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t271 = (u64)(t269 + l43);
                                                u64 t272 = (u64)(l42 - t269);
                                                if ((u8*)l42 != (u8*)t269) {
                                                    u64 nl42 = t272;
                                                    u64 nl43 = t271;
                                                    l42 = nl42;
                                                    l43 = nl43;
                                                    continue;
                                                } else {
                                                    u64 v352 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t271;
                                                    u64 t273 = (u64)(v352 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t273;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v353 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m399;
                                    if (v353 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v354 = (u32)At<u8>(frame, 0x60);
                                        m399 = v354;
                                    } else {
                                        u64 v355 = At<u64>(a1, 0x20);
                                        u64 v356 = At<u64>(a1, 0x8);
                                        u64 t274 = (u64)((u8*)v355) + v356;
                                        u32 v357 = (u32)At<u8>((void*)t274, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v356 + 0x1;
                                        u64 v358 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v358 + 0x1;
                                        m399 = v357;
                                    }
                                    u32 t275 = (u32)((m399 != 0x0u) ? 1 : 0);
                                    self->mUnk46F = (u8)t275;
                                }
                            }
                        } else {
                            if (m10 == 0xAE6506Bu) {
                                u32 v359 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m406;
                                if (v359 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v360 = (u32)At<u8>(frame, 0x60);
                                    m406 = v360;
                                } else {
                                    u64 v361 = At<u64>(a1, 0x20);
                                    u64 v362 = At<u64>(a1, 0x8);
                                    u64 t276 = (u64)((u8*)v361) + v362;
                                    u32 v363 = (u32)At<u8>((void*)t276, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v362 + 0x1;
                                    u64 v364 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v364 + 0x1;
                                    m406 = v363;
                                }
                                u32 t277 = (u32)((m406 != 0x0u) ? 1 : 0);
                                self->mUnk469 = (u8)t277;
                            } else {
                                if (m10 != 0xE1AF228u) {
                                    u64 v365 = At<u64>(a1, 0x8);
                                    if (m16 == 0) {
                                        u64 v366 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v365;
                                        u64 t278 = (u64)(v366 + (u64)m16);
                                        At<u64>(a1, 0x30) = t278;
                                    } else {
                                        u64 v367 = At<u64>(a1, 0x10);
                                        u64 l44 = (u64)m16;
                                        u64 l45 = v365;
                                        for (;;) {
                                            u64 t279 = (u64)(v367 - l45);
                                            u64 t280 = (u64)((l44 < t279) ? l44 : t279);
                                            if (t280 == 0) {
                                                u64 v368 = At<u64>(a1, 0x0);
                                                u64 v369 = At<u64>((void*)v368, 0x20);
                                                u64 r70 = ((u64 (*)(void*, u64))v369)(a1, l44);
                                                if ((((u32)r70 >> 0) & 1) != 0) {
                                                    u64 v370 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l45;
                                                    u64 t281 = (u64)(v370 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t281;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t282 = (u64)(t280 + l45);
                                                u64 t283 = (u64)(l44 - t280);
                                                if ((u8*)l44 != (u8*)t280) {
                                                    u64 nl44 = t283;
                                                    u64 nl45 = t282;
                                                    l44 = nl44;
                                                    l45 = nl45;
                                                    continue;
                                                } else {
                                                    u64 v371 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t282;
                                                    u64 t284 = (u64)(v371 + (u64)m16);
                                                    At<u64>(a1, 0x30) = t284;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 v372 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m415;
                                    if (v372 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v373 = (u32)At<u8>(frame, 0x60);
                                        m415 = v373;
                                    } else {
                                        u64 v374 = At<u64>(a1, 0x20);
                                        u64 v375 = At<u64>(a1, 0x8);
                                        u64 t285 = (u64)((u8*)v374) + v375;
                                        u32 v376 = (u32)At<u8>((void*)t285, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v375 + 0x1;
                                        u64 v377 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v377 + 0x1;
                                        m415 = v376;
                                    }
                                    u32 t286 = (u32)((m415 != 0x0u) ? 1 : 0);
                                    self->mUnk464 = (u8)t286;
                                }
                            }
                        }
                    }
                }
            }
            u32 t287 = (u32)((u32)l2 + 0x1u);
            if (t287 != t2) {
                l2 = (u64)t287;
                continue;
            } else {
                break;
            }
        }
    }
}

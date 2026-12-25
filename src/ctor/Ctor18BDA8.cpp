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

extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_71013CEDAA[] __asm__("g_71013CEDAA");  // "GEN_Inventory_Numbers"
extern u8 G_7101825004[] __asm__("g_7101825004") __attribute__((aligned(4)));
extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018748C8[] __asm__("g_71018748C8") __attribute__((aligned(8)));
extern u8 G_71018748D8[] __asm__("g_71018748D8") __attribute__((aligned(8)));
extern u8 G_71018748E0[] __asm__("g_71018748E0");
extern u8 G_71018748F8[] __asm__("g_71018748F8");
Result Fn_710018D870(void*, u64, void*) __asm__("Fn_710018D870");
u64 Fn_710018E078(void*, u64, void*) __asm__("Fn_710018E078");
void Fn_710018E300(void*, void*, u64) __asm__("Fn_710018E300");
void Fn_710018E6F0(void*, void*) __asm__("Fn_710018E6F0");
void Fn_710018EEEC(void*, void*) __asm__("Fn_710018EEEC");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init18EC80(void*, void*, u64, u64, u32) __asm__("_Z10Init18EC80P9Obj18EC80Phmmm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_8(void*, u32) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj18BDA8 {
    u8 mData[1];
};

u32 Fn_710018BDA8(Obj18BDA8* self, u64 a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_710018BDA8");

// 0x710018BDA8
u32 Fn_710018BDA8(Obj18BDA8* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(8) u8 loc28[0xA8];
    alignas(16) u8 loc10[0x18];
    alignas(8) u8 loc8[0x8];
    Fn_nn_os((u8*)self + 0x38);
    u64 v0 = At<u64>(G_71018748D8, 0);
    if (v0 == 0) {
        u64 r1 = Fn_710018E078(self, (u64)(u64)G_71013CEDAA, G_71018748C8);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            Fn_710018EEEC(G_71018748C8, G_71018748E0);
        }
    }
    u64 r3 = Fn_710018E078(self, a1, a4);
    u32 v1 = At<u32>(a2, 0x0);
    u64 m111;
    if ((s32)v1 >= (s32)0x1u) {
        At<void*>(loc8, 0x0) = (loc28 + 0x38);
        u64 m108;
        u64 l0 = (u64)(u32)r3;
        u64 l1 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)((u64)a2 + 0x8) + (l1 << 6));
            u32 v2 = (u32)At<u8>((void*)t0, 0x8);
            u64 m106;
            if (v2 == 0) {
                u32 v3 = (u32)At<u8>((void*)t0, 0x1C);
                u32 v4 = (u32)At<u8>((void*)t0, 0x38);
                u64 m53;
                if (v3 != 0) {
                    u64 m43;
                    if (v4 != 0) {
                        m43 = 0x0;
                    } else {
                        u64 v5 = At<u64>(G_71018748C8, 0);
                        u64 v6 = At<u64>(G_71018748C8, 0x8);
                        At<u64>(loc10, 0x0) = v5;
                        At<u64>(loc10, 0x8) = v6;
                        u64 v7 = At<u64>(G_71018748C8, 0x10);
                        At<u64>(loc10, 0x10) = v7;
                        u64 m7;
                        if (v6 == 0) {
                            m7 = 0x0;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v8 = At<u64>(loc10, 0x8);
                            m7 = v8;
                        }
                        u64 t5 = (u64)(t0 + 0xCull);
                        u64 v9 = At<u64>((void*)t5, 0x0);
                        u64 v10 = At<u64>((void*)t5, 0x8);
                        u32 v11 = At<u32>(G_7101825008, 0);
                        u32 m12;
                        if (v11 == 0x2u) {
                            m12 = 0x2C;
                        } else {
                            u32 m10;
                            if (v11 == 0x5u) {
                                u32 v12 = At<u32>(G_7101825004, 0);
                                u32 m9;
                                if (v12 != 0x2u) {
                                    m9 = 0x2E;
                                } else {
                                    m9 = 0x2C;
                                }
                                m10 = m9;
                            } else {
                                m10 = 0x2E;
                            }
                            m12 = m10;
                        }
                        Fn_Init18EC80((loc28 + 0x30), (loc10 + 0x0), v9, v10, (u64)m12);
                        if (m7 != 0) {
                            u32 m16;
                            u32 t6 = __atomic_fetch_sub((u32*)((u8*)m7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m16 = (u32)(t6 != 0x1u);
                            if (!(m16 != 0)) {
                                u64 v13 = At<u64>(loc10, 0x8);
                                Fn_Free(v13);
                            }
                        }
                        u64 t10 = (u64)((u64)(u64)G_71018748F8 + l1 * 0x18ull);
                        new ((loc28 + 0x18)) Result(Fn_710018D870(a4, t10, (loc28 + 0x30)));
                        Fn_710018E6F0(a4, (loc28 + 0x18));
                        u64 v14 = At<u64>(loc28, 0x20);
                        if (v14 != 0) {
                            u32 m31;
                            u32 t11 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m31 = (u32)(t11 != 0x1u);
                            if (!(m31 != 0)) {
                                u64 v15 = At<u64>(loc28, 0x20);
                                Fn_Free(v15);
                            }
                        }
                        u64 v16 = At<u64>(loc28, 0x38);
                        if (!(v16 == 0)) {
                            u32 m38;
                            u32 t15 = __atomic_fetch_sub((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m38 = (u32)(t15 != 0x1u);
                            if (!(m38 != 0)) {
                                u64 v17 = At<u64>(loc28, 0x38);
                                Fn_Free(v17);
                            }
                        }
                        m43 = l0;
                    }
                    m53 = m43;
                } else {
                    u64 m51;
                    if (v4 == 0) {
                        m51 = 0x0;
                    } else {
                        u64 v18 = At<u64>((void*)t0, 0x20);
                        u64 v19 = At<u64>(loc8, 0x0);
                        At<void*>(loc28, 0x30) = G_71013BF992;
                        At<u64>((void*)v19, 0x0) = 0x0;
                        At<u64>((void*)v19, 0x8) = 0x0;
                        Fn_710018E078(self, v18, (loc28 + 0x30));
                        u64 t19 = (u64)((u64)(u64)G_71018748F8 + l1 * 0x18ull);
                        new ((loc28 + 0x18)) Result(Fn_710018D870(a4, t19, (loc28 + 0x30)));
                        u64 v20 = At<u64>(a4, 0x8);
                        if (v20 != 0) {
                            u32 m46;
                            u32 t20 = __atomic_fetch_sub((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m46 = (u32)(t20 != 0x1u);
                            if (!(m46 != 0)) {
                                u64 v21 = At<u64>(a4, 0x8);
                                Fn_Free(v21);
                            }
                        }
                        u64 v22 = At<u64>(loc28, 0x18);
                        u64 v23 = At<u64>(loc28, 0x20);
                        At<u64>(a4, 0x0) = v22;
                        At<u64>(a4, 0x8) = v23;
                        u64 v24 = At<u64>(loc28, 0x28);
                        At<u64>(a4, 0x10) = v24;
                        u64 v25 = At<u64>(loc28, 0x38);
                        if (!(v25 == 0)) {
                            u32 m49;
                            u32 t24 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m49 = (u32)(t24 != 0x1u);
                            if (!(m49 != 0)) {
                                u64 v26 = At<u64>(loc28, 0x38);
                                Fn_Free(v26);
                            }
                        }
                        m51 = l0;
                    }
                    m53 = m51;
                }
                m106 = m53;
            } else {
                u32 v27 = (u32)At<u8>((void*)t0, 0x38);
                u64 m104;
                if (v27 != 0) {
                    m104 = 0x0;
                } else {
                    u32 v28 = (u32)At<u8>((void*)t0, 0x1C);
                    u64 m102;
                    if (v28 != 0) {
                        m102 = 0x0;
                    } else {
                        u64 v29 = At<u64>(G_71018748C8, 0);
                        u64 v30 = At<u64>(G_71018748C8, 0x8);
                        At<u64>(loc28, 0x0) = v29;
                        At<u64>(loc28, 0x8) = v30;
                        u64 v31 = At<u64>(G_71018748C8, 0x10);
                        At<u64>(loc28, 0x10) = v31;
                        if (v30 == 0) {
                            u64 v32 = At<u64>((void*)t0, 0x0);
                            Fn_710018E300((loc28 + 0x30), (loc28 + 0x0), v32);
                        } else {
                            __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v33 = At<u64>((void*)t0, 0x0);
                            u64 v34 = At<u64>(loc28, 0x8);
                            Fn_710018E300((loc28 + 0x30), (loc28 + 0x0), v33);
                            if (v34 != 0) {
                                u32 m58;
                                u32 t32 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m58 = (u32)(t32 != 0x1u);
                                if (!(m58 != 0)) {
                                    u64 v35 = At<u64>(loc28, 0x8);
                                    if (!(v35 == 0)) {
                                        u64 v36 = At<u64>(G_710182C348, 0x10);
                                        u64 v37 = At<u64>(G_710182C348, 0);
                                        u64 t36 = (u64)(v35 - v37);
                                        u64 t37 = (u64)(t36 >> 17);
                                        u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                                        u64 t39 = (u64)((u8*)v36) + t38;
                                        u64 v38 = At<u64>((void*)t39, 0x0);
                                        u64 v39 = At<u64>(G_710182C368, 0);
                                        u64 t40 = (u64)((v38 == 0x0ull) ? v39 : v38);
                                        if (!(t40 == 0)) {
                                            u64 v40 = At<u64>((void*)t40, 0x0);
                                            u64 v41 = At<u64>((void*)v40, 0x30);
                                            ((void (*)(u64, u64))v41)(t40, v35);
                                        }
                                    }
                                }
                            }
                        }
                        u64 t41 = (u64)((u64)(u64)G_71018748F8 + l1 * 0x18ull);
                        new ((loc28 + 0x18)) Result(Fn_710018D870(a4, t41, (loc28 + 0x30)));
                        u64 v42 = At<u64>(a4, 0x8);
                        if (v42 != 0) {
                            u32 m91;
                            u32 t42 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m91 = (u32)(t42 != 0x1u);
                            if (!(m91 != 0)) {
                                u64 v43 = At<u64>(a4, 0x8);
                                if (!(v43 == 0)) {
                                    u64 v44 = At<u64>(G_710182C348, 0x10);
                                    u64 v45 = At<u64>(G_710182C348, 0);
                                    u64 t46 = (u64)(v43 - v45);
                                    u64 t47 = (u64)(t46 >> 17);
                                    u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                                    u64 t49 = (u64)((u8*)v44) + t48;
                                    u64 v46 = At<u64>((void*)t49, 0x0);
                                    u64 v47 = At<u64>(G_710182C368, 0);
                                    u64 t50 = (u64)((v46 == 0x0ull) ? v47 : v46);
                                    if (!(t50 == 0)) {
                                        u64 v48 = At<u64>((void*)t50, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x30);
                                        ((void (*)(u64, u64))v49)(t50, v43);
                                    }
                                }
                            }
                        }
                        u64 v50 = At<u64>(loc28, 0x18);
                        u64 v51 = At<u64>(loc28, 0x20);
                        At<u64>(a4, 0x0) = v50;
                        At<u64>(a4, 0x8) = v51;
                        u64 v52 = At<u64>(loc28, 0x28);
                        At<u64>(a4, 0x10) = v52;
                        u64 v53 = At<u64>(loc28, 0x38);
                        if (v53 != 0) {
                            u32 m97;
                            u32 t51 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m97 = (u32)(t51 != 0x1u);
                            if (!(m97 != 0)) {
                                u64 v54 = At<u64>(loc28, 0x38);
                                if (!(v54 == 0)) {
                                    u64 v55 = At<u64>(G_710182C348, 0x10);
                                    u64 v56 = At<u64>(G_710182C348, 0);
                                    u64 t55 = (u64)(v54 - v56);
                                    u64 t56 = (u64)(t55 >> 17);
                                    u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                                    u64 t58 = (u64)((u8*)v55) + t57;
                                    u64 v57 = At<u64>((void*)t58, 0x0);
                                    u64 v58 = At<u64>(G_710182C368, 0);
                                    u64 t59 = (u64)((v57 == 0x0ull) ? v58 : v57);
                                    if (!(t59 == 0)) {
                                        u64 v59 = At<u64>((void*)t59, 0x0);
                                        u64 v60 = At<u64>((void*)v59, 0x30);
                                        ((void (*)(u64, u64))v60)(t59, v54);
                                    }
                                }
                            }
                        }
                        m102 = l0;
                    }
                    m104 = m102;
                }
                m106 = m104;
            }
            if (l1 > 0x4ull) {
                m108 = m106;
                break;
            } else {
                u64 v61 = (u64)(s32)At<u32>(a2, 0x0);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v61) {
                    u64 nl0 = m106;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m108 = m106;
                    break;
                }
            }
        }
        m111 = m108;
    } else {
        m111 = (u64)(u32)r3;
    }
    Fn_nn_os_8((u8*)self + 0x38, 0x0);
    u32 t60 = (u32)((u32)m111 & 0x1u);
    return t60;
}

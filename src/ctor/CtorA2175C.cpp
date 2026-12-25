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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018232D8[] __asm__("g_71018232D8") __attribute__((aligned(8)));
extern u8 G_71018232E0[] __asm__("g_71018232E0") __attribute__((aligned(8)));
extern u64 G_710182E630 __asm__("g_710182E630");
Result Fn_7100165454(u32, u32, u32, u32, u32, u32, void*) __asm__("Fn_7100165454");
bool Fn_7100A1F814(u64, void*) __asm__("Fn_7100A1F814");
void Fn_7100A21C04(u64) __asm__("Fn_7100A21C04");
void Fn_7100A21C0C(void*) __asm__("Fn_7100A21C0C");
bool Fn_7100A21C38(u64, u64, void*) __asm__("Fn_7100A21C38");
void Fn_7100A21C70(void*, u64, void*) __asm__("Fn_7100A21C70");
void Fn_7100A21DD8(void*, u64) __asm__("Fn_7100A21DD8");
void Fn_7100A21FE0(void*) __asm__("Fn_7100A21FE0");
Result Fn_7100A225C4(void*, u32) __asm__("Fn_7100A225C4");
Result Fn_MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
void Fn_RefArrayA220BC_ReleaseAll(void*) __asm__("_ZN14RefArrayA220BC10ReleaseAllEv");
u64 Fn__ZnwmPKcPvii(u32, void*, u64, s32, s32) __asm__("_ZnwmPKcPvii");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjA2175C {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x18];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x40];
    u8 mUnkE0;  // 0xE0
};

u32 Fn_7100A2175C(ObjA2175C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100A2175C");

// 0x7100A2175C
u32 Fn_7100A2175C(ObjA2175C* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0xF0];
    Fn_7100A21FE0(self);
    Fn_7100A21C0C((loc10 + 0x68));
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = At<u32>(a2, 0x4);
    At<u32>(loc10, 0x68) = v0;
    At<u32>(loc10, 0x6C) = v1;
    At<u32>(loc10, 0x70) = 0xD;
    new ((loc10 + 0x0)) Result(Fn_MakeDesc72247C(0x1, 0x0, 0xFFFFFFFF));
    Fn_memcpy((loc10 + 0x74), (loc10 + 0x0), 0x2C);
    Fn_RefArrayA220BC_ReleaseAll((u8*)self + 0x58);
    self->mUnk58 = 0x0;
    u64 v2 = At<u64>(G_7101822E08, 0);
    bool m73;
    bool l0 = 0x1;
    for (;;) {
        Fn_7100A21C70((loc10 + 0x0), a1, (loc10 + 0x68));
        u64 v3 = At<u64>(loc10, 0x0);
        if (v3 == 0) {
            u64 v4 = At<u64>(loc10, 0x8);  // cold
            u32 m1;  // cold
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m1 = t1;  // cold
            if ((s32)m1 <= (s32)0x0u) {  // cold
                u64 v5 = At<u64>(loc10, 0x8);  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64))v7)(v5);  // cold
            }
            m73 = 0x0;  // cold
            break;
        } else {
            u64 v8 = (u64)(s32)self->mUnk58;
            u64 t4 = (u64)((u64)((u64)self + 0x60) + (v8 << 4));
            u64 v9 = At<u64>(loc10, 0x8);
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v2;
            At<u64>((void*)t4, 0x0) = v3;
            At<u64>((void*)t4, 0x8) = v9;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v10 = self->mUnk58;
            u32 t9 = (u32)(v10 + 0x1u);
            self->mUnk58 = t9;
            u64 v11 = At<u64>(loc10, 0x8);
            u32 m11;
            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m11 = t11;
            if ((s32)m11 <= (s32)0x0u) {
                u64 v12 = At<u64>(loc10, 0x8);  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((void (*)(u64))v14)(v12);  // cold
            }
            if (l0) {
                l0 = 0x0;
                continue;
            } else {
                u32 v15 = At<u32>(loc10, 0x68);
                u32 v16 = At<u32>(loc10, 0x6C);
                new ((loc10 + 0x58)) Result(Fn_7100165454((u64)v15, (u64)v16, 0x12, 0x0, 0x0, 0xFFFFFFFF, (loc10 + 0x0)));
                u64 v17 = At<u64>(loc10, 0x58);
                bool m65;
                if (v17 == 0) {
                    m65 = 0x0;  // cold
                } else {
                    u64 v18 = self->mUnk60;
                    u64 v19 = self->mUnk68;
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>(loc10, 0x0) = v18;
                    At<u64>(loc10, 0x8) = v19;
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v20 = At<u64>(loc10, 0x58);
                    u64 v21 = At<u64>(loc10, 0x60);
                    At<u64>(loc10, 0x10) = v20;
                    At<u64>(loc10, 0x18) = v21;
                    __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    new ((loc10 + 0x40)) Result(Fn_7100A225C4((loc10 + 0x0), 0x2));
                    u64 v22 = At<u64>(loc10, 0x40);
                    u64 v23 = At<u64>(loc10, 0x48);
                    At<u64>(loc10, 0x40) = 0x0;
                    At<u64>(loc10, 0x48) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v24 = self->mUnk88;
                    u64 m32;
                    if (v24 == v22) {
                        m32 = v23;
                    } else {
                        u64 v25 = self->mUnk90;
                        u32 m26;
                        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m26 = t31;
                        u64 m29;
                        u64 m28;
                        if ((s32)m26 <= (s32)0x0u) {
                            At<u64>(loc0, 0x0) = v23;  // cold
                            At<u64>(loc0, 0x8) = v22;  // cold
                            u64 v26 = self->mUnk90;  // cold
                            u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                            u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                            ((void (*)(u64))v28)(v26);  // cold
                            u64 v29 = At<u64>(loc0, 0x0);  // cold
                            u64 v30 = At<u64>(loc0, 0x8);  // cold
                            m29 = v30;  // cold
                            m28 = v29;  // cold
                        } else {
                            m29 = v22;
                            m28 = v23;
                        }
                        self->mUnk88 = m29;
                        self->mUnk90 = m28;
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m32 = v2;
                    }
                    u32 m37;
                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)m32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m37 = t39;
                    if ((s32)m37 <= (s32)0x0u) {
                        u64 v31 = At<u64>((void*)m32, 0x0);  // cold
                        u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                        ((void (*)(u64))v32)(m32);  // cold
                    }
                    u64 v33 = At<u64>(loc10, 0x48);
                    u32 m40;
                    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m40 = t43;
                    if ((s32)m40 <= (s32)0x0u) {
                        u64 v34 = At<u64>(loc10, 0x48);  // cold
                        u64 v35 = At<u64>((void*)v34, 0x0);  // cold
                        u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                        ((void (*)(u64))v36)(v34);  // cold
                    }
                    u64 v37 = At<u64>(loc10, 0x18);
                    u32 m43;
                    u32 t47 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m43 = t47;
                    if ((s32)m43 <= (s32)0x0u) {
                        u64 v38 = At<u64>(loc10, 0x18);  // cold
                        u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                        u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                        ((void (*)(u64))v40)(v38);  // cold
                    }
                    u64 v41 = At<u64>(loc10, 0x8);
                    u32 m46;
                    u32 t51 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m46 = t51;
                    if ((s32)m46 <= (s32)0x0u) {
                        u64 v42 = At<u64>(loc10, 0x8);  // cold
                        u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                        u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                        ((void (*)(u64))v44)(v42);  // cold
                    }
                    u64 v45 = self->mUnk88;
                    bool m58;
                    if (v45 == 0) {
                        m58 = 0x0;  // cold
                    } else {
                        u64 v46 = (u64)(s32)self->mUnk58;
                        At<u32>(loc10, 0x40) = 0x0;
                        u32 m51;
                        if ((u32)v46 == 0) {
                            m51 = 0x0;
                        } else {
                            u64 t54 = (u64)(v46 << 4);
                            u32 m49;
                            u64 l1 = 0x0;
                            u64 l2 = (u64)((u64)self + 0x60);
                            u64 l3 = t54;
                            for (;;) {
                                u64 v47 = At<u64>((void*)l2, 0x0);
                                u64 t55 = (u64)(l3 - 0x10ull);
                                u64 v48 = At<u64>((void*)v47, 0x38);
                                u64 t56 = (u64)&((u64*)((loc10 + 0x48)))[(u64)(s32)(u32)l1];
                                At<u64>((void*)t56, 0x0) = v48;
                                u32 v49 = At<u32>(loc10, 0x40);
                                u32 t57 = (u32)(v49 + 0x1u);
                                At<u32>(loc10, 0x40) = t57;
                                if (l3 != 0x10ull) {
                                    u64 nl1 = (u64)t57;
                                    u64 nl2 = (u64)((u64)l2 + 0x10);
                                    u64 nl3 = t55;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m49 = t57;
                                    break;
                                }
                            }
                            m51 = m49;
                        }
                        u64 v50 = At<u64>(G_71018232D8, 0);
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        ((void (*)(void*))v51)((loc10 + 0x0));
                        u64 v52 = G_710182E630;
                        ((void (*)(void*, u32, void*))v52)((loc10 + 0x0), (u64)m51, (loc10 + 0x48));
                        u64 v53 = At<u64>(G_71018232E0, 0);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        ((void (*)(void*, u64))v54)((loc10 + 0x0), a3);
                        u64 r18 = Fn__ZnwmPKcPvii(0x188, G_71013B3A56, 0x0, 0x0, 0x6);
                        Fn_7100A21C04(r18);
                        Fn_7100A21DD8((u8*)self + 0x98, r18);
                        u64 v55 = self->mUnk98;
                        bool r21 = Fn_7100A21C38(v55, a1, (loc10 + 0x0));
                        bool m56;
                        if (!r21) {
                            m56 = 0x0;  // cold
                        } else {
                            self->mUnkE0 = 0x1;
                            bool r22 = Fn_7100A1F814(a1, (u8*)self + 0xA0);
                            m56 = r22;
                        }
                        m58 = m56;
                    }
                    u32 m62;
                    u32 t59 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m62 = t59;
                    if ((s32)m62 <= (s32)0x0u) {
                        u64 v56 = At<u64>((void*)v19, 0x0);  // cold
                        u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                        ((void (*)(u64))v57)(v19);  // cold
                    }
                    m65 = m58;
                }
                u64 v58 = At<u64>(loc10, 0x60);
                u32 m72;
                u32 t63 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m72 = t63;
                if ((s32)m72 <= (s32)0x0u) {
                    u64 v59 = At<u64>(loc10, 0x60);  // warm 1
                    u64 v60 = At<u64>((void*)v59, 0x0);  // warm 1
                    u64 v61 = At<u64>((void*)v60, 0x8);  // warm 1
                    ((void (*)(u64))v61)(v59);  // warm 1
                    m73 = m65;  // warm 1
                    break;
                } else {
                    m73 = m65;
                    break;
                }
            }
        }
    }
    u32 t66 = m73;
    return t66;
}

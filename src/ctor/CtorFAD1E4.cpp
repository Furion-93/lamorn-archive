// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE7AC[] __asm__("g_71013BE7AC");
extern u8 G_71013BE810[] __asm__("g_71013BE810");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjFAD1E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

void Fn_7100FAD1E4(ObjFAD1E4* self, u64 a1) __asm__("Fn_7100FAD1E4");

// 0x7100FAD1E4
void Fn_7100FAD1E4(ObjFAD1E4* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    f32 v0 = self->mUnk84;
    f32 v1 = self->mUnk88;
    f32 v2 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v0 - v1);
    if (!(t0 < v2)) {
        u64 v3 = self->mUnk30;
        f32 v4 = At<f32>((void*)v3, 0x8);
        f32 t1 = __builtin_fabsf(v0 - v4);
        if ((!(t1 < v2)) ? !(v0 >= v4) : 0) {
            f32 t2 = __builtin_fabsf(v0);
            if (t2 < v2) {
                u32 v5 = At<u32>(G_71013BE7AC, 0);
                Fn_CEntityComponent_SendState(self, (u64)v5, a1);
            } else {
                if (!(!(v0 <= 0.0f))) {
                    u32 v6 = At<u32>(G_71013BE7AC, 0);
                    Fn_CEntityComponent_SendState(self, (u64)v6, a1);
                }
            }
        } else {
            u32 v7 = At<u32>(G_71013BE810, 0);
            Fn_CEntityComponent_SendState(self, (u64)v7, a1);
        }
        Pair2 p3 = Fn_71005C4944(self, 0xC265A2FB, 0x72268F18);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        At<u64>(loc8, 0x68) = r3;
        At<u64>(loc8, 0x70) = y3;
        Pair2 p4 = Fn_FindEntry50B01C((loc8 + 0x68));
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        At<u64>(loc8, 0x58) = r4;
        At<u64>(loc8, 0x60) = y4;
        Pair2 p5 = Fn_71005C4954((loc8 + 0x68));
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        At<u64>(loc8, 0x48) = r5;
        At<u64>(loc8, 0x50) = y5;
        u64 r6 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
        if (!((((u32)r6 >> 0) & 1) == 0)) {
            for (;;) {
                u64 v8 = At<u64>(loc8, 0x60);
                f32 v9 = self->mUnk88;
                u64 v10 = At<u64>((void*)v8, 0x20);
                f32 v11 = At<f32>((void*)v10, 0x8);
                f32 t3 = __builtin_fabsf(v9 - v11);
                if (!(t3 < v2)) {
                    u32 v12 = self->mUnk8C;
                    if (v12 == 0) {
                        f32 v13 = self->mUnk84;
                        if (!((v11 >= v13) ? !(v11 <= v9) : 1)) {
                            u64 v14 = self->mUnk20;
                            At<u64>(loc8, 0x0) = 0x0;
                            At<void*>(loc8, 0x8) = G_7101825338;
                            u32 v15 = At<u32>((void*)v14, 0x18);
                            At<u8>(loc8, 0x44) = 0x0;
                            At<u32>(loc8, 0x10) = v15;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, v8, (loc8 + 0x0), (loc8 + 0x10));
                            u64 v16 = At<u64>(loc8, 0x8);
                            u32 m21;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m21 = t9;
                            if (!((s32)m21 > (s32)0x0u)) {
                                u64 v17 = At<u64>(loc8, 0x8);
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x8);
                                ((void (*)(u64))v19)(v17);
                            }
                        }
                    } else {
                        if (!(v12 != 0x2u)) {
                            f32 v20 = self->mUnk84;
                            if (!((v11 >= v9) ? !(v11 <= v20) : 1)) {
                                u64 v21 = self->mUnk20;
                                At<u64>(loc8, 0x0) = 0x0;
                                At<void*>(loc8, 0x8) = G_7101825338;
                                u32 v22 = At<u32>((void*)v21, 0x18);
                                At<u8>(loc8, 0x44) = 0x0;
                                At<u32>(loc8, 0x10) = v22;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, v8, (loc8 + 0x0), (loc8 + 0x10));
                                u64 v23 = At<u64>(loc8, 0x8);
                                u32 m34;
                                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m34 = t17;
                                if (!((s32)m34 > (s32)0x0u)) {
                                    u64 v24 = At<u64>(loc8, 0x8);
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    ((void (*)(u64))v26)(v24);
                                }
                            }
                        }
                    }
                }
                Fn_FilteredIterator_Next((loc8 + 0x58));
                u64 r12 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
                if ((((u32)r12 >> 0) & 1) != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        Pair2 p13 = Fn_71005C4944(self, 0x89C7F248, 0x72268F18);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        At<u64>(loc8, 0x68) = r13;
        At<u64>(loc8, 0x70) = y13;
        Pair2 p14 = Fn_FindEntry50B01C((loc8 + 0x68));
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        At<u64>(loc8, 0x58) = r14;
        At<u64>(loc8, 0x60) = y14;
        Pair2 p15 = Fn_71005C4954((loc8 + 0x68));
        u64 r15 = p15.x;
        u64 y15 = p15.y;
        At<u64>(loc8, 0x48) = r15;
        At<u64>(loc8, 0x50) = y15;
        u64 r16 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
        if (!((((u32)r16 >> 0) & 1) == 0)) {
            u64 v27 = (u64)Got_7101822E08;
            for (;;) {
                u64 v28 = At<u64>(loc8, 0x60);
                f32 v29 = self->mUnk88;
                u64 v30 = At<u64>((void*)v28, 0x20);
                f32 v31 = At<f32>((void*)v30, 0x8);
                f32 t20 = __builtin_fabsf(v29 - v31);
                if (!(t20 < v2)) {
                    u32 v32 = self->mUnk8C;
                    if (v32 == 0) {
                        u64 v33 = self->mUnk30;
                        f32 v34 = self->mUnk84;
                        f32 v35 = At<f32>((void*)v33, 0x8);
                        f32 t21 = v34 / v35;
                        f32 t22 = 0.0f - t21;
                        f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
                        f32 t24 = t23 + -1.0f;
                        f32 t25 = (t24 >= 0.0f) ? 1.0f : t23;
                        if (!(!(v31 >= t25))) {
                            f32 t26 = v29 / v35;
                            f32 t27 = 0.0f - t26;
                            f32 t28 = (t27 >= 0.0f) ? 0.0f : t26;
                            f32 t29 = t28 + -1.0f;
                            f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
                            if (!(!(v31 <= t30))) {
                                u64 v36 = self->mUnk20;
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x8) = v27;
                                u32 v37 = At<u32>((void*)v36, 0x18);
                                At<u8>(loc8, 0x44) = 0x0;
                                At<u32>(loc8, 0x10) = v37;
                                __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, v28, (loc8 + 0x0), (loc8 + 0x10));
                                u64 v38 = At<u64>(loc8, 0x8);
                                u32 m60;
                                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m60 = t36;
                                if (!((s32)m60 > (s32)0x0u)) {
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                    u64 v41 = At<u64>((void*)v40, 0x8);
                                    ((void (*)(u64))v41)(v39);
                                }
                            }
                        }
                    } else {
                        if (!(v32 != 0x2u)) {
                            u64 v42 = self->mUnk30;
                            f32 v43 = At<f32>((void*)v42, 0x8);
                            f32 t39 = v29 / v43;
                            f32 t40 = 0.0f - t39;
                            f32 t41 = (t40 >= 0.0f) ? 0.0f : t39;
                            f32 t42 = t41 + -1.0f;
                            f32 t43 = (t42 >= 0.0f) ? 1.0f : t41;
                            if (!(!(v31 >= t43))) {
                                f32 v44 = self->mUnk84;
                                f32 t44 = v44 / v43;
                                f32 t45 = 0.0f - t44;
                                f32 t46 = (t45 >= 0.0f) ? 0.0f : t44;
                                f32 t47 = t46 + -1.0f;
                                f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
                                if (!(!(v31 <= t48))) {
                                    u64 v45 = self->mUnk20;
                                    At<u64>(loc8, 0x0) = 0x0;
                                    At<u64>(loc8, 0x8) = v27;
                                    u32 v46 = At<u32>((void*)v45, 0x18);
                                    At<u8>(loc8, 0x44) = 0x0;
                                    At<u32>(loc8, 0x10) = v46;
                                    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireConnection(self, a1, v28, (loc8 + 0x0), (loc8 + 0x10));
                                    u64 v47 = At<u64>(loc8, 0x8);
                                    u32 m78;
                                    u32 t54 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m78 = t54;
                                    if (!((s32)m78 > (s32)0x0u)) {
                                        u64 v48 = At<u64>(loc8, 0x8);
                                        u64 v49 = At<u64>((void*)v48, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x8);
                                        ((void (*)(u64))v50)(v48);
                                    }
                                }
                            }
                        }
                    }
                }
                Fn_FilteredIterator_Next((loc8 + 0x58));
                u64 r22 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
                if ((((u32)r22 >> 0) & 1) != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

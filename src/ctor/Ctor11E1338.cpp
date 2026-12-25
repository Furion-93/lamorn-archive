// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101826D70 __asm__("g_7101826D70");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj11E1338 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
};

u32 Init11E1338(Obj11E1338* self);

// 0x71011E1338
u32 Init11E1338(Obj11E1338* self) {
    u64 v0 = self->mUnk40;
    u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
    u32 m1;
    if (t0 == 0) {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 m0;
        if (t2 == 0) {
            m0 = 0x1;
        } else {
            m0 = 0x0;
        }
        m1 = m0;
    } else {
        m1 = 0x0;
    }
    u32 m48;
    if (((m1 >> 0) & 1) == 0) {
        u32 v1 = self->mUnk50;
        u32 t3 = (u32)(((s32)v1 > (s32)0x18u) ? 0x0u : v1 + 1);
        self->mUnk50 = t3;
        u32 t4 = (u32)(((s32)v1 > (s32)0x18u) ? 0x2u + 1 : 0x2u);
        m48 = t4;
    } else {
        self->mUnk50 = 0x0;
        u32 v2 = G_7101826D70;
        u64 v3 = self->mUnk40;
        u32 t5 = (u32)((v2 == 0x0u) ? 1 : 0);
        f32 v4 = At<f32>((void*)v3, 0x0);
        u32 v5 = At<u32>((void*)v3, 0x48);
        u64 r0 = Fn_nn_os();
        u32 m45;
        if (v5 == 0) {
            u64 v6 = self->mUnk40;
            u32 t6 = (__atomic_store_n((u32*)((u8*)v6 + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
            m45 = 0x1;
        } else {
            u64 t7 = (u64)(G_71013BF400) + ((u64)(u32)t5 << 2);
            f32 v7 = At<f32>((void*)t7, 0x0);
            f32 t8 = v7 * v4;
            u32 m41;
            f32 l0 = v7;
            for (;;) {
                u64 r1 = Fn_nn_os();
                u64 t9 = (u64)(r1 - r0);
                f32 v8 = G_710182A050;
                f32 t10 = (f32)(s64)t9;
                f32 t11 = v8 * t10;
                if (!(t11 < t8)) {
                    u64 v9 = self->mUnk40;
                    u32 t12 = (__atomic_store_n((u32*)((u8*)v9 + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
                    m41 = 0x2;
                    break;
                } else {
                    u64 v10 = self->mUnk40;
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u64 v12 = At<u64>((void*)v10, 0x20);
                    u64 v13 = At<u64>((void*)v10, 0x10);
                    u64 t13 = (u64)(v13 + (v11 << 3));
                    u64 v14 = At<u64>((void*)t13, 0x10);
                    u32 v15 = At<u32>((void*)v10, 0x48);
                    u32 t14 = (u32)(v15 - 0x1u);
                    At<u32>((void*)v10, 0x48) = t14;
                    u64 v16 = At<u64>((void*)v10, 0x28);
                    if (((u8*)v12 == (u8*)v13) ? (u8*)v16 == (u8*)v11 : 0) {
                        At<u64>((void*)v10, 0x20) = 0x0;
                        At<u64>((void*)v10, 0x28) = 0x0;
                        At<u64>((void*)v10, 0x10) = 0x0;
                        At<u64>((void*)v10, 0x18) = 0x0;
                    } else {
                        At<void*>((void*)v10, 0x18) = (u8*)v11 + 0x1;
                        if ((u64)((u64)v11 + 0x1) == 0x1FAull) {
                            u64 v17 = At<u64>((void*)v13, 0x8);
                            At<u64>((void*)v10, 0x10) = v17;
                            At<u64>((void*)v10, 0x18) = 0x0;
                        }
                    }
                    u64 v18 = self->mUnk40;
                    u32 t15 = (__atomic_store_n((u32*)((u8*)v18 + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
                    if (!(v14 == 0)) {
                        u64 v19 = At<u64>((void*)v14, 0x10);
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        if (v20 == 0) {
                            u64 v21 = At<u64>((void*)v14, 0x0);
                            u64 v22 = At<u64>((void*)v21, 0x8);
                            ((void (*)(u64, f32, f32))v22)(v14, t11, v8);
                        } else {
                            u64 v23 = At<u64>((void*)v19, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v24 = At<u64>((void*)v14, 0x10);
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            u32 m8;
                            u32 t21 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m8 = t21;
                            if ((s32)m8 <= (s32)0x0u) {
                                u64 v26 = At<u64>((void*)v24, 0x8);
                                u64 v27 = At<u64>((void*)v26, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x8);
                                ((void (*)(u64, f32, f32))v28)(v26, t11, v8);
                            }
                            At<u64>((void*)v24, 0x0) = 0x0;
                            At<void*>((void*)v24, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v29 = At<u64>((void*)v14, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            ((void (*)(u64))v30)(v14);
                            u32 m17;
                            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m17 = t29;
                            if ((s32)m17 <= (s32)0x0u) {
                                u64 v31 = At<u64>((void*)v23, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x8);
                                ((void (*)(u64))v32)(v23);
                            }
                        }
                    }
                    u64 v33 = self->mUnk40;
                    u32 t32 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                    if (t32 != 0) {
                        m41 = 0x2;
                        break;
                    } else {
                        u32 t33 = t32;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t33, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            m41 = 0x2;
                            break;
                        } else {
                            u64 v34 = self->mUnk40;
                            u32 v35 = At<u32>((void*)v34, 0x48);
                            if (v35 != 0) {
                                continue;
                            } else {
                                u64 v36 = self->mUnk40;
                                u32 t35 = (__atomic_store_n((u32*)((u8*)v36 + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
                                m41 = 0x1;
                                break;
                            }
                        }
                    }
                }
            }
            m45 = m41;
        }
        m48 = m45;
    }
    return m48;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE7B8[] __asm__("g_71013BE7B8");
extern u8 G_71013BEEE4[] __asm__("g_71013BEEE4");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101946830[] __asm__("g_7101946830");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_SendStateFrom(void*, u64, u64, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj577BF4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

void Fn_7100577BF4(Obj577BF4* self, u64 a1, u32 a2, u32 a3, u32 a4, u64 a5) __asm__("Fn_7100577BF4");

// 0x7100577BF4
void Fn_7100577BF4(Obj577BF4* self, u64 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    alignas(16) u8 frame[0x10];
    if ((u32)a4 == 0x1u) {
        Fn_SendStateFrom(self, 0x1C7061FA, a1, a5);
        void* m0;
        if (!((s32)(u32)a3 <= (s32)(u32)a2)) {
            m0 = G_71013BEEE4;
            goto tail0;
        }
        {
            if (!((s32)(u32)a3 >= (s32)(u32)a2)) {
                m0 = G_71013BE7B8;
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u32 v0 = At<u32>((void*)m0, 0x0);
            Fn_SendStateFrom(self, (u64)v0, a1, a5);
        }
        tail1:;
    }
    u64 v1 = self->mUnk30;
    u32 v2 = At<u32>((void*)v1, 0x28);
    if ((s32)v2 >= (s32)0x1u) {
        u64 l1 = 0x0;
        u64 l2 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x30);
            u64 t0 = (u64)&((f32*)(v3))[l1];
            u32 v4 = At<u32>((void*)t0, 0x0);
            u64 m21;
            if (v4 != (u32)a3) {
                m21 = l2;
            } else {
                u8 t1 = __atomic_load_n((u8*)(G_7101946830 + 0x28), __ATOMIC_ACQUIRE);
                if ((((u32)t1 >> 0) & 1) == 0) {
                    u64 r2 = Fn___cxa_guard_acquire(G_7101946830 + 0x28);
                    if (!((u32)r2 == 0)) {
                        At<u64>(G_7101946830, 0) = 0x75FA3409770ECA8;
                        At<u64>(G_7101946830, 0x8) = 0xB0C2EC19010A6C2D;
                        At<u64>(G_7101946830, 0x10) = 0xA21A8D07615B7E9F;
                        At<u64>(G_7101946830, 0x18) = 0xAAD7F21850162FFA;
                        At<u64>(G_7101946830, 0x20) = 0x85E1649CD40BE6CA;
                        Fn___cxa_guard_release(G_7101946830 + 0x28);
                    }
                }
                u64 t2 = (u64)(G_7101946830) + (l1 << 2);
                u32 v5 = At<u32>((void*)t2, 0x0);
                Fn_SendStateFrom(self, (u64)v5, a1, a5);
                u64 v6 = self->mUnk30;
                m21 = v6;
            }
            u64 v7 = (u64)(s32)At<u32>((void*)m21, 0x28);
            if ((s64)(u64)((u64)l1 + 0x1) >= (s64)v7) {
                break;
            } else {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = m21;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u64 v8 = self->mUnk10;
    u64 v9 = At<u64>((void*)v8, 0x38);
    u32 v10 = At<u32>((void*)v8, 0x30);
    u64 t3 = (u64)(s32)v10;
    u64 m30;
    if (v10 == 0) {
        m30 = v9;
        goto tail2;
    }
    {
        u64 t4 = (u64)(t3 << 6);
        u64 l3 = t4;
        u64 l4 = v9;
        for (;;) {
            u32 v11 = At<u32>((void*)l4, 0x0);
            if (v11 == 0xFDDBD7D4u) {
                m30 = l4;
                goto tail2;
            } else {
                u64 t5 = (u64)(l3 - 0x40ull);
                if (l3 != 0x40ull) {
                    u64 nl3 = t5;
                    u64 nl4 = (u64)((u64)l4 + 0x40);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        goto tail3;
    }
    tail2:;
    {
        u64 t6 = (u64)(v9 + (t3 << 6));
        if (!((u8*)m30 == (u8*)t6)) {
            u64 v12 = G_7101822E08;
            u64 l6 = m30;
            u64 l7 = v9;
            u64 l8 = (u64)v10;
            for (;;) {
                u64 v13 = At<u64>((void*)l6, 0x20);
                u32 v14 = At<u32>((void*)v13, 0x8);
                u64 m114;
                u64 m113;
                if (v14 > 0x5u) {
                    m114 = l8;
                    m113 = l7;
                } else {
                    u32 v15 = At<u32>((void*)v13, 0xC);
                    u64 m111;
                    u64 m110;
                    switch (v14) {
                    case 3:
                        {
                            u64 m43;
                            u64 m42;
                            if ((s32)v15 <= (s32)(u32)a3) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v16 = At<u64>(frame, 0x8);
                                u32 m34;
                                u32 t12 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m34 = t12;
                                if ((s32)m34 <= (s32)0x0u) {
                                    u64 v17 = At<u64>(frame, 0x8);
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x8);
                                    ((u64 (*)(u64))v19)(v17);
                                }
                                u64 v20 = At<u64>((void*)v8, 0x38);
                                u32 v21 = At<u32>((void*)v8, 0x30);
                                m43 = (u64)v21;
                                m42 = v20;
                            } else {
                                m43 = l8;
                                m42 = l7;
                            }
                            m111 = m43;
                            m110 = m42;
                        }
                        break;
                    case 0:
                        {
                            u64 m56;
                            u64 m55;
                            if (v15 != (u32)a3) {
                                m56 = l8;
                                m55 = l7;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v22 = At<u64>(frame, 0x8);
                                u32 m47;
                                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m47 = t20;
                                if ((s32)m47 <= (s32)0x0u) {
                                    u64 v23 = At<u64>(frame, 0x8);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((u64 (*)(u64))v25)(v23);
                                }
                                u64 v26 = At<u64>((void*)v8, 0x38);
                                u32 v27 = At<u32>((void*)v8, 0x30);
                                m56 = (u64)v27;
                                m55 = v26;
                            }
                            m111 = m56;
                            m110 = m55;
                        }
                        break;
                    case 2:
                        {
                            u64 m69;
                            u64 m68;
                            if ((s32)v15 >= (s32)(u32)a3) {
                                m69 = l8;
                                m68 = l7;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v28 = At<u64>(frame, 0x8);
                                u32 m60;
                                u32 t28 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m60 = t28;
                                if ((s32)m60 <= (s32)0x0u) {
                                    u64 v29 = At<u64>(frame, 0x8);
                                    u64 v30 = At<u64>((void*)v29, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x8);
                                    ((u64 (*)(u64))v31)(v29);
                                }
                                u64 v32 = At<u64>((void*)v8, 0x38);
                                u32 v33 = At<u32>((void*)v8, 0x30);
                                m69 = (u64)v33;
                                m68 = v32;
                            }
                            m111 = m69;
                            m110 = m68;
                        }
                        break;
                    case 5:
                        {
                            u64 m82;
                            u64 m81;
                            if ((s32)v15 < (s32)(u32)a3) {
                                m82 = l8;
                                m81 = l7;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v34 = At<u64>(frame, 0x8);
                                u32 m73;
                                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m73 = t36;
                                if ((s32)m73 <= (s32)0x0u) {
                                    u64 v35 = At<u64>(frame, 0x8);
                                    u64 v36 = At<u64>((void*)v35, 0x0);
                                    u64 v37 = At<u64>((void*)v36, 0x8);
                                    ((u64 (*)(u64))v37)(v35);
                                }
                                u64 v38 = At<u64>((void*)v8, 0x38);
                                u32 v39 = At<u32>((void*)v8, 0x30);
                                m82 = (u64)v39;
                                m81 = v38;
                            }
                            m111 = m82;
                            m110 = m81;
                        }
                        break;
                    case 1:
                        {
                            u64 m95;
                            u64 m94;
                            if (v15 == (u32)a3) {
                                m95 = l8;
                                m94 = l7;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v40 = At<u64>(frame, 0x8);
                                u32 m86;
                                u32 t44 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m86 = t44;
                                if ((s32)m86 <= (s32)0x0u) {
                                    u64 v41 = At<u64>(frame, 0x8);
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                    ((u64 (*)(u64))v43)(v41);
                                }
                                u64 v44 = At<u64>((void*)v8, 0x38);
                                u32 v45 = At<u32>((void*)v8, 0x30);
                                m95 = (u64)v45;
                                m94 = v44;
                            }
                            m111 = m95;
                            m110 = m94;
                        }
                        break;
                    case 4:
                        {
                            u64 m108;
                            u64 m107;
                            if ((s32)v15 <= (s32)(u32)a3) {
                                m108 = l8;
                                m107 = l7;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_FireConnection(self, a1, l6, (frame + 0x0), a5);
                                u64 v46 = At<u64>(frame, 0x8);
                                u32 m99;
                                u32 t52 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m99 = t52;
                                if ((s32)m99 <= (s32)0x0u) {
                                    u64 v47 = At<u64>(frame, 0x8);
                                    u64 v48 = At<u64>((void*)v47, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x8);
                                    ((u64 (*)(u64))v49)(v47);
                                }
                                u64 v50 = At<u64>((void*)v8, 0x38);
                                u32 v51 = At<u32>((void*)v8, 0x30);
                                m108 = (u64)v51;
                                m107 = v50;
                            }
                            m111 = m108;
                            m110 = m107;
                        }
                        break;
                    }
                    m114 = m111;
                    m113 = m110;
                }
                u64 t55 = (u64)(s32)(u32)m114;
                u64 t56 = (u64)(m113 + (t55 << 6));
                u64 m117;
                if ((u8*)((u64)l6 + 0x40) == (u8*)t56) {
                    m117 = (u64)((u64)l6 + 0x40);
                } else {
                    u64 m116;
                    u64 l9 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u32 v52 = At<u32>((void*)l9, 0x0);
                        if (v52 == 0xFDDBD7D4u) {
                            m116 = l9;
                            break;
                        } else {
                            if ((u8*)((u64)l9 + 0x40) != (u8*)t56) {
                                l9 = (u64)((u64)l9 + 0x40);
                                continue;
                            } else {
                                m116 = t56;
                                break;
                            }
                        }
                    }
                    m117 = m116;
                }
                if ((u8*)m117 != (u8*)t6) {
                    u64 nl6 = m117;
                    u64 nl7 = m113;
                    u64 nl8 = m114;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    tail3:;
}

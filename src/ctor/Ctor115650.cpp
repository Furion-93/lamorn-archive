// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182E500 __asm__("g_710182E500");
u64 Fn_7100115878(void*, void*) __asm__("Fn_7100115878") NOCAPTURE;
u64 Fn_7100115980(void*) __asm__("Fn_7100115980");
u64 Fn_7100115BB0(void*, u64) __asm__("Fn_7100115BB0");
u64 Fn_WaitForLock(u64) __asm__("_Z11WaitForLockP11FrameTiming");
u64 Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj115650 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x88];
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
};

void Init115650(Obj115650* self, u64 a1, u8* a2);

// 0x7100115650
void Init115650(Obj115650* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m146;
    if (v0 == 0x1u) {
        u64 v1 = G_710182E500;
        u64 r0 = Fn_7100115BB0((u8*)self + 0x8, v1);
        u64 v2 = At<u64>(a2, 0x8);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 v4 = At<u64>((void*)v2, 0x18);
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 m128;
        if (v3 == 0) {
            m128 = r0;
        } else {
            u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x4), __ATOMIC_ACQUIRE);
            u64 m53;
            u32 m55;
            u64 m100;
            if (!(t4 == 0)) {
                m53 = r0;
                m55 = 0x0;
                goto tail1;
            }
            {
                u32 t5 = t4;
                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x4), &t5, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                u64 m43;
                if (t6 == 0) {
                    m43 = r0;
                } else {
                    u64 m35;
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 l1 = l0;
                        for (;;) {
                            u32 t9 = (u32)((u32)l1 + 0x1u);
                            u32 t12 = (u32)((u32)l1 + 0x1u);
                            u32 v5 = At<u32>((void*)v3, 0x0);
                            u64 m28;
                            u64 m20;
                            if (v5 == 0) {
                                u32 t7 = (u32)((u32)l1 >> 4);
                                if (!(t7 < 0x271u)) {
                                    goto tail2;
                                }
                                m20 = 0x0;
                            } else {
                                u64 m13;
                                if ((s32)(u32)l1 >= (s32)(u32)((s32)v5 >> 2)) {
                                    u64 m6;
                                    if ((s32)(u32)l1 >= (s32)(u32)((s32)v5 >> 1)) {
                                        if (!((s32)v5 <= (s32)(u32)l1)) {
                                            goto tail2;
                                        }
                                        u64 r1 = Fn_WaitForLock(v3);
                                        m6 = r1;
                                    } else {
                                        m6 = 0x0;
                                    }
                                    m13 = m6;
                                } else {
                                    m13 = 0x0;
                                }
                                m20 = m13;
                            }
                            m28 = m20;
                            goto tail3;
                            tail2:;
                            {
                                u64 r2 = Fn_nn_os();
                                m28 = r2;
                            }
                            tail3:;
                            u32 t8 = __atomic_load_n((u32*)((u8*)v3 + 0x4), __ATOMIC_ACQUIRE);
                            if (t8 != 0) {
                                m53 = m28;
                                m55 = t9;
                                goto tail1;
                            } else {
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x4), &t10, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    l1 = (u64)t12;
                                    continue;
                                } else {
                                    m35 = m28;
                                    goto brk1;
                                }
                            }
                        }
                    }
                    brk1:;
                    m43 = m35;
                }
                m100 = m43;
                goto tail4;
            }
            tail1:;
            {
                u64 m92;
                u64 l2 = m53;
                u64 l3 = (u64)m55;
                for (;;) {
                cont3:;
                    u64 l4 = l2;
                    u64 l5 = l3;
                    for (;;) {
                        u32 v6 = At<u32>((void*)v3, 0x0);
                        u64 m85;
                        u64 m77;
                        if (v6 == 0) {
                            u32 t13 = (u32)((u32)l5 >> 4);
                            if (!(t13 < 0x271u)) {
                                goto tail5;
                            }
                            m77 = l4;
                        } else {
                            u64 m70;
                            if ((s32)(u32)l5 >= (s32)(u32)((s32)v6 >> 2)) {
                                u64 m63;
                                if ((s32)(u32)l5 >= (s32)(u32)((s32)v6 >> 1)) {
                                    if (!((s32)v6 <= (s32)(u32)l5)) {
                                        goto tail5;
                                    }
                                    u64 r3 = Fn_WaitForLock(v3);
                                    m63 = r3;
                                } else {
                                    m63 = l4;
                                }
                                m70 = m63;
                            } else {
                                m70 = l4;
                            }
                            m77 = m70;
                        }
                        m85 = m77;
                        goto tail6;
                        tail5:;
                        {
                            u64 r4 = Fn_nn_os();
                            m85 = r4;
                        }
                        tail6:;
                        u32 t14 = __atomic_load_n((u32*)((u8*)v3 + 0x4), __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            u32 t15 = (u32)((u32)l5 + 0x1u);
                            u64 nl2 = m85;
                            u64 nl3 = (u64)t15;
                            l2 = nl2;
                            l3 = nl3;
                            goto cont3;
                        } else {
                            u32 t16 = t14;
                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x4), &t16, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)((u32)l5 + 0x1u);
                            if (t17 != 0) {
                                u64 nl4 = m85;
                                u64 nl5 = (u64)t18;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m92 = m85;
                                goto brk3;
                            }
                        }
                    }
                }
                brk3:;
                m100 = m92;
            }
            tail4:;
            u32 v7 = self->mUnk30;
            f32 m113;
            u64 m117;
            if (v7 == 0) {
                m113 = 0.0f;
                m117 = m100;
            } else {
                u64 v8 = self->mUnk40;
                At<void*>(frame, 0x0) = (u8*)self + 0x30;
                At<u64>(frame, 0x8) = 0x0;
                At<void*>(frame, 0x10) = (u8*)self + 0x30;
                At<u64>(frame, 0x18) = v8;
                u64 r5 = Fn_7100115878((frame + 0x0), (frame + 0x10));
                u64 t19 = (u64)((u64)((u64)self + 0x40) - v8);
                f32 v9 = At<f32>((void*)v8, 0x0);
                u64 t20 = (u64)(((s64)t19 > (s64)0x4ull) ? 0x4ull : 0xFFFFFFFFFFFFFFF8ull);
                u64 v10 = self->mUnk48;
                u64 t21 = (u64)(v8 + t20);
                f32 m109;
                if ((u8*)v10 == (u8*)t21) {
                    m109 = v9;
                } else {
                    f32 m106;
                    f32 l6 = v9;
                    u64 l7 = t21;
                    for (;;) {
                        f32 v11 = At<f32>((void*)l7, 0x0);
                        f32 t22 = l6 + v11;
                        u64 t23 = (u64)(((u64)((u64)l7 + 0x4) == (u64)((u64)self + 0x40)) ? (u64)((u64)self + 0x34) : (u64)((u64)l7 + 0x4));
                        if ((u8*)v10 != (u8*)t23) {
                            f32 nl6 = t22;
                            u64 nl7 = t23;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m106 = t22;
                            break;
                        }
                    }
                    m109 = m106;
                }
                f32 t24 = (f32)(s64)r5;
                f32 t25 = m109 / t24;
                f32 t26 = t25 * 1000.0f;
                m113 = t26;
                m117 = r5;
            }
            At<f32>((void*)v3, 0x8) = m113;
            f32 v12 = self->mUnkDC;
            f32 t27 = v12 * 1000.0f;
            At<f32>((void*)v3, 0xC) = t27;
            f32 v13 = self->mUnkD8;
            At<f32>((void*)v3, 0x10) = v13;
            u32 t28 = (__atomic_store_n((u32*)((u8*)v3 + 0x4), 0x0, __ATOMIC_RELEASE), 0u);
            m128 = m117;
        }
        u32 m136;
        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m136 = t30;
        if ((s32)m136 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)v4, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v4);
            return;
        } else {
            m146 = m128;
            goto tail0;
        }
    } else {
        if (v0 != 0) {
            m146 = (u64)(u64)self;
            goto tail0;
        } else {
            Fn_7100115980((u8*)self + 0x8);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}

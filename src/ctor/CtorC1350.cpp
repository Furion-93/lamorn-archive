// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_JobQueue_RunOneJob(u64, u32) __asm__("_ZN8JobQueue9RunOneJobEm");
u64 Fn_nn_os(void*, u32) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

struct ObjC1350 {
    u8 mData[1];
};

u64 Fn_71000C1350(ObjC1350* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000C1350");

// 0x71000C1350
u64 Fn_71000C1350(ObjC1350* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u32 m18;
    void* m16;
    u64 m22;
    u64 m23;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = a1;
    u64 l10 = 0x0;
    u64 l11 = a2;
    u64 l12 = a3;
    u64 l13 = a4;
    u64 l14 = a5;
    u64 l15 = a6;
    u64 l16 = a7;
    u64 l17 = 0x10100;
    for (;;) {
        u64 v0 = (u64)(s32)At<u32>((void*)l9, 0x8);
        u64 t0 = (u64)((u8*)l8) + (v0 << 3);
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 t1 = (u64)(v1 + l17);
        u32 t2 = __atomic_load_n((u32*)((u8*)t1), __ATOMIC_ACQUIRE);
        u32 t3 = (u32)(t2 & 0xFFFFu);
        if (t3 == 0x401u) {
            goto tail0;
        } else {
            u64 t4 = (u64)((u64)t2 & 0xFFFFull);
            u64 t5 = (u64)((u64)((u64)v1 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
            u64 t6 = (u64)(t4 << 6);
            u64 t7 = (u64)((u8*)t5) + t6;
            u32 v2 = (u32)At<u16>((void*)t7, 0x0);
            u32 t8 = __atomic_load_n((u32*)((u8*)t1), __ATOMIC_ACQUIRE);
            u32 m3;
            u64 m0;
            u64 m2;
            if (t8 != t2) {
                m0 = t6;
                goto tail1;
            }
            {
                u32 t9 = (u32)(t2 & 0xFFFF0000u);
                u32 t10 = (u32)(t9 + (0x10u << 12));
                u64 t11 = (u64)((u64)t10 | (u64)v2);
                u32 t12 = t8;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t1), &t12, (u32)t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    m0 = t11;
                    goto tail1;
                }
                m3 = 0x1;
                m2 = t11;
                goto tail2;
            }
            tail1:;
            {
                m3 = 0x0;
                m2 = m0;
            }
            tail2:;
            if (((m3 >> 0) & 1) != 0) {
                m18 = t3;
                m16 = (u8*)v1 + 0xBF;
                m22 = t5;
                m23 = v1;
                break;
            } else {
                u64 l18 = m2;
                u64 l19 = (u64)t8;
                for (;;) {
                    u32 t14 = (u32)((u32)l19 & 0xFFFFu);
                    if (t14 == 0x401u) {
                        goto tail0;
                    } else {
                        u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 6);
                        u64 t16 = (u64)((u8*)t5) + t15;
                        u32 v3 = (u32)At<u16>((void*)t16, 0x0);
                        u32 t17 = __atomic_load_n((u32*)((u8*)t1), __ATOMIC_ACQUIRE);
                        u32 m8;
                        u64 m4;
                        u64 m6;
                        if (t17 != (u32)l19) {
                            m4 = t15;
                            goto tail3;
                        }
                        {
                            u32 t18 = (u32)((u32)l19 & 0xFFFF0000u);
                            u32 t19 = (u32)(t18 + (0x10u << 12));
                            u64 t20 = (u64)((u64)t19 | (u64)v3);
                            u32 t21 = t17;
                            u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t1), &t21, (u32)t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t22 != 0) {
                                m4 = t20;
                                goto tail3;
                            }
                            m8 = 0x1;
                            m6 = t20;
                            goto tail4;
                        }
                        tail3:;
                        {
                            m8 = 0x0;
                            m6 = m4;
                        }
                        tail4:;
                        if (((m8 >> 0) & 1) == 0) {
                            u64 nl18 = m6;
                            u64 nl19 = (u64)t17;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            m18 = t14;
                            m16 = (u8*)v1 + 0xBF;
                            m22 = t5;
                            m23 = v1;
                            goto brk0;
                        }
                    }
                }
            }
        }
        tail0:;
        {
            u32 v4 = (u32)At<u8>((void*)l9, 0x8);
            u64 t23 = (u64)(0x1ull << ((u64)v4 & 63));
            At<u64>(frame, 0x0) = l9;
            At<u64>(frame, 0x8) = l8;
            u64 t24 = (u64)(t23 & 0xFFull);
            Floats4f r0 = Fn_JobQueue_RunOneJob(l8, (u32)t24);
            u64 v5 = At<u64>(frame, 0x0);
            u64 v6 = At<u64>(frame, 0x8);
            f32 nl0 = r0.f0;
            f32 nl1 = r0.f1;
            f32 nl2 = r0.f2;
            f32 nl3 = r0.f3;
            u64 nl8 = v6;
            u64 nl9 = v5;
            u64 nl17 = 0x10100;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l8 = nl8;
            l9 = nl9;
            l17 = nl17;
            continue;
        }
    }
    brk0:;
    u64 t25 = (u64)((u64)(u64)m16 & 0x3FFFC0ull);
    u64 t26 = (u64)(m22 + ((u64)m18 << 6));
    At<u64>((void*)t26, 0x8) = l9;
    u32 t27 = (u32)((u32)t26 - (u32)t25);
    u32 v7 = At<u32>((void*)t26, 0x0);
    u32 t28 = (u32)(v7 & 0xFFFF0000u);
    u32 t29 = (u32)(t28 + (0x10u << 12));
    u32 t30 = (u32)(t29 + 0x401u);
    u32 t31 = (__atomic_store_n((u32*)((u8*)t26), t30, __ATOMIC_RELEASE), 0u);
    u32 t32 = (u32)((t27 >> 6) & 0xFFFF);
    u32 m25;
    u32 m24;
    u64 l20 = l9;
    u64 l21 = l10;
    for (;;) {
    cont2:;
        u32 t33 = __atomic_load_n((u32*)((u8*)m23 + 0x40), __ATOMIC_ACQUIRE);
        u64 t34 = (u64)((u64)t33 & 0xFFFFull);
        u32 t35 = (u32)(t33 & 0xFFFFu);
        u32 t36 = (u32)(t33 >> 16);
        u64 t37 = (u64)(m22 + (t34 << 6));
        u64 t38 = (u64)((t35 == 0x401u) ? 0x0ull : t37);
        u32 t39 = __atomic_load_n((u32*)((u8*)t38), __ATOMIC_ACQUIRE);
        u64 t40 = (u64)((u64)t39 & 0xFFFFull);
        u64 t41 = (u64)(m22 + (t40 << 6));
        u64 t42 = (u64)(((u32)t40 == 0x401u) ? 0x0ull : t41);
        u32 t43 = __atomic_load_n((u32*)((u8*)m23 + 0x40), __ATOMIC_ACQUIRE);
        u32 t44 = (u32)(t43 >> 16);
        if ((t35 == (u32)(u16)t43) ? t36 != t44 : 1) {
            u64 nl20 = (u64)t44;
            u64 nl21 = (u64)t36;
            l20 = nl20;
            l21 = nl21;
            continue;
        } else {
            if (t42 != 0) {
                u32 t45 = (u32)((u32)t42 - (u32)t25);  // cold
                u32 t46 = (u32)((t33 & ~(u32)0xFFFF) | ((t45 >> 6) & 0xFFFF));  // cold
                u32 t47 = (u32)(t46 + (0x10u << 12));  // cold
                for (;;) {  // cold
                    u32 t48 = __atomic_load_n((u32*)((u8*)m23 + 0x40), __ATOMIC_ACQUIRE);  // cold
                    if (t48 != t33) {  // cold
                        u64 nl20 = (u64)t44;  // cold
                        u64 nl21 = (u64)t36;  // cold
                        l20 = nl20;  // cold
                        l21 = nl21;  // cold
                        goto cont2;  // cold
                    } else {
                        u32 t49 = t48;  // cold
                        u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m23 + 0x40), &t49, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t50 != 0) {  // cold
                            continue;
                        } else {
                            u64 nl20 = (u64)t44;  // cold
                            u64 nl21 = (u64)t36;  // cold
                            l20 = nl20;  // cold
                            l21 = nl21;  // cold
                            goto cont2;  // cold
                        }
                    }
                }
            } else {
                u32 t51 = __atomic_load_n((u32*)((u8*)t38), __ATOMIC_ACQUIRE);
                if (t51 != t39) {
                    u64 nl20 = (u64)t44;
                    u64 nl21 = (u64)t36;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    u32 t52 = (u32)(t39 & 0xFFFF0000u);
                    u32 t53 = (u32)(t52 | t32);
                    u32 t54 = (u32)(t53 + (0x10u << 12));
                    u32 t55 = t51;
                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t38), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t56 != 0) {
                        u64 nl20 = (u64)t44;
                        u64 nl21 = (u64)t36;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m25 = t33;
                        m24 = t44;
                        break;
                    }
                }
            }
        }
    }
    u32 t57 = (u32)(m25 & 0xFFFF0000u);
    u32 t58 = (u32)(t57 | t32);
    u32 t59 = (u32)(t58 + (0x10u << 12));
    for (;;) {
        u32 t60 = __atomic_load_n((u32*)((u8*)m23 + 0x40), __ATOMIC_ACQUIRE);
        if (t60 != m25) {
            break;
        } else {
            u32 t61 = t60;
            u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m23 + 0x40), &t61, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t62 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    return Fn_nn_os((u8*)l8 + 0x28, (u64)m24);
}

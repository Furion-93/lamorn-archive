// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_JobLaneRef_TryPush(u64, u64) __asm__("_ZN10JobLaneRef7TryPushEP7JobBase");
f32 Fn_JobQueue_RunOneJob(void*, u64, u64, u64, u64) __asm__("_ZN8JobQueue9RunOneJobEm");
u64 Fn_nn_os(void*, u64) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

struct ObjB7B158 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitB7B158(ObjB7B158* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B7B158
u64 InitB7B158(ObjB7B158* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m13;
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
    u64 l10 = a2;
    u64 l11 = a3;
    u64 l12 = a4;
    u64 l13 = a5;
    u64 l14 = a6;
    u64 l15 = a7;
    for (;;) {
    cont0:;
        u64 v0 = self->mUnk20;
        u64 t0 = (u64)((u64)((u64)v0 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
        u64 l16 = l8;
        u64 l17 = l9;
        for (;;) {
        cont1:;
            u32 t1 = __atomic_load_n((u32*)((u8*)v0), __ATOMIC_ACQUIRE);
            u64 t2 = (u64)((u64)t1 & 0xFFFFull);
            u32 t3 = (u32)(t1 & 0xFFFFu);
            u32 t4 = __atomic_load_n((u32*)((u8*)v0 + 0x40), __ATOMIC_ACQUIRE);
            u64 t5 = (u64)(t0 + (t2 << 6));
            u64 t6 = (u64)((t3 == 0x401u) ? 0x0ull : t5);
            u32 t7 = __atomic_load_n((u32*)((u8*)t6), __ATOMIC_ACQUIRE);
            u32 t8 = __atomic_load_n((u32*)((u8*)v0), __ATOMIC_ACQUIRE);
            u64 t9 = (u64)((u64)t7 & 0xFFFFull);
            u64 t10 = (u64)(t0 + (t9 << 6));
            u64 t11 = (u64)(((u32)t9 == 0x401u) ? 0x0ull : t10);
            if (t3 != (u32)(u16)t8) {
                continue;
            } else {
                u32 t12 = (u32)(t1 >> 16);
                u32 t13 = (u32)(t8 >> 16);
                if (t12 != t13) {
                    l16 = (u64)t12;
                    continue;
                } else {
                    if (t3 != (u32)(u16)t4) {
                        if (t11 == 0) {
                            l16 = (u64)t12;
                            continue;
                        } else {
                            u64 v1 = At<u64>((void*)t11, 0x8);
                            u32 t14 = __atomic_load_n((u32*)((u8*)v0), __ATOMIC_ACQUIRE);
                            if (t14 != t1) {
                                u64 nl16 = (u64)t12;
                                u64 nl17 = v1;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                u32 t15 = (u32)(t1 & 0xFFFF0000u);
                                u32 t16 = (u32)(t15 | (u32)t9);
                                u32 t17 = (u32)(t16 + (0x10u << 12));
                                u32 t18 = t14;
                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t19 != 0) {
                                    u64 nl16 = (u64)t12;
                                    u64 nl17 = v1;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    u64 t20 = (u64)(v0 + 0x10100ull);
                                    u32 t21 = __atomic_load_n((u32*)((u8*)t20), __ATOMIC_ACQUIRE);
                                    At<u16>((void*)t5, 0x0) = (u16)t21;
                                    u32 t22 = __atomic_load_n((u32*)((u8*)t20), __ATOMIC_ACQUIRE);
                                    u32 m1;
                                    if (t22 != t21) {
                                        m1 = 0x0;
                                    } else {
                                        u64 t23 = (u64)((u64)t21 & 0xFFFF0000ull);
                                        u64 t24 = (u64)(t23 | (u64)(u32)t2);
                                        u32 t25 = t22;
                                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t20), &t25, (u32)t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u32 m0;
                                        if (t26 != 0) {
                                            m0 = 0x0;
                                        } else {
                                            m0 = 0x1;
                                        }
                                        m1 = m0;
                                    }
                                    if (!(((m1 >> 0) & 1) != 0)) {
                                        u64 l18 = (u64)t22;
                                        for (;;) {
                                            At<u16>((void*)t5, 0x0) = (u16)(u32)l18;
                                            u32 t27 = __atomic_load_n((u32*)((u8*)t20), __ATOMIC_ACQUIRE);
                                            u32 m5;
                                            if (t27 != (u32)l18) {
                                                m5 = 0x0;
                                            } else {
                                                u32 t28 = (u32)((u32)l18 & 0xFFFF0000u);
                                                u32 t29 = (u32)(t28 | (u32)t2);
                                                u32 t30 = t27;
                                                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t20), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                u32 m3;
                                                if (t31 != 0) {
                                                    m3 = 0x0;
                                                } else {
                                                    m3 = 0x1;
                                                }
                                                m5 = m3;
                                            }
                                            if (m5 == 0) {
                                                l18 = (u64)t27;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if (v1 == 0) {
                                        m13 = v1;
                                        goto brk0;
                                    } else {
                                        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x8);
                                        u64 t32 = (u64)((u64)(u64)self + (v2 << 3));
                                        f32 l19 = l0;
                                        u64 l20 = t32;
                                        u64 l21 = v1;
                                        for (;;) {
                                            Pair2 p0 = Fn_JobLaneRef_TryPush(l20, l21);
                                            u64 r0 = p0.x;
                                            u64 y0 = p0.y;
                                            if ((((u32)r0 >> 0) & 1) != 0) {
                                                u64 nl8 = r0;
                                                u64 nl9 = y0;
                                                l8 = nl8;
                                                l9 = nl9;
                                                goto cont0;
                                            } else {
                                                u32 v3 = (u32)At<u8>((void*)v1, 0x8);
                                                u64 t33 = (u64)(0x1ull << ((u64)v3 & 63));
                                                u64 t34 = (u64)(t33 & 0xFFull);
                                                f32 r1 = Fn_JobQueue_RunOneJob(self, t34, JUNK_X(2), JUNK_X(3), JUNK_X(4));
                                                u64 v4 = (u64)(s32)At<u32>((void*)v1, 0x8);
                                                u64 t35 = (u64)((u64)(u64)self + (v4 << 3));
                                                f32 nl19 = r1;
                                                u64 nl20 = t35;
                                                u64 nl21 = v1;
                                                l19 = nl19;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (t11 != 0) {
                            u32 t36 = (u32)(t4 & 0xFFFF0000u);
                            u32 t37 = (u32)(t36 | (u32)t9);
                            u32 t38 = (u32)(t37 + (0x10u << 12));
                            for (;;) {
                                u32 t39 = __atomic_load_n((u32*)((u8*)v0 + 0x40), __ATOMIC_ACQUIRE);
                                if (t39 != t4) {
                                    l16 = (u64)t12;
                                    goto cont1;
                                } else {
                                    u32 t40 = t39;
                                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x40), &t40, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t41 != 0) {
                                        continue;
                                    } else {
                                        l16 = (u64)t12;
                                        goto cont1;
                                    }
                                }
                            }
                        } else {
                            m13 = l17;
                            goto brk0;
                        }
                    }
                }
            }
        }
    }
    brk0:;
    return Fn_nn_os((u8*)self + 0x28, m13);
}

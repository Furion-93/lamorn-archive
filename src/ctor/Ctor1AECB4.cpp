// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822658[] __asm__("g_7101822658");
extern u8 G_7101822688[] __asm__("g_7101822688");
extern u8 G_71018226B8[] __asm__("g_71018226B8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1AECB4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Ret1AECB4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret1AECB4 Fn_71001AECB4(Obj1AECB4* self, u8* a1) __asm__("Fn_71001AECB4");

// 0x71001AECB4
Ret1AECB4 Fn_71001AECB4(Obj1AECB4* self, u8* a1) {
    Ret1AECB4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101822658;
    u32 v0 = self->mUnk00;
    At<u32>((void*)r0, 0x10) = v0;
    u64 v1 = (u64)(s32)self->mUnk04;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x14) = (u32)v1;
    u32 v2 = self->mUnk00;
    if (v2 == 0) {
        u32 v3 = self->mUnk04;
        if (v3 != 0) {
            u64 r1 = Fn_AllocGameMemory(v1, 0x1, 0x7, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)r0, 0x10);
            At<u64>((void*)r0, 0x18) = r1;
            if (!((u32)v4 == 0)) {
                u64 v5 = self->mUnk08;
                u64 t0 = (u64)(v4 & 0x3ull);
                u64 m2;
                u64 m4;
                u64 m5;
                if ((u64)(v4 & 0x3ull) == 0) {
                    m2 = r1;
                    m4 = v5;
                    m5 = v4;
                } else {
                    u64 t1 = (u64)(v4 - t0);
                    u64 l0 = r1;
                    u64 l1 = t0;
                    u64 l2 = v5;
                    for (;;) {
                        u32 v6 = (u32)At<u8>((void*)l2, 0x0);
                        u64 t2 = (u64)(l1 - 0x1ull);
                        At<u8>((void*)l0, 0x0) = (u8)v6;
                        if (l1 != 0x1ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = t2;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m2 = (u64)(u64)(u8*)l0 + 0x1;
                    m4 = (u64)(u64)(u8*)l2 + 0x1;
                    m5 = t1;
                }
                if (!((u32)v4 < 0x4u)) {
                    u64 l3 = m2;
                    u64 l4 = m4;
                    u64 l5 = m5;
                    for (;;) {
                        u32 v7 = (u32)At<u8>((void*)l4, 0x0);
                        u64 t3 = (u64)(l5 - 0x4ull);
                        At<u8>((void*)l3, 0x0) = (u8)v7;
                        u32 v8 = (u32)At<u8>((void*)l4, 0x1);
                        At<u8>((void*)l3, 0x1) = (u8)v8;
                        u32 v9 = (u32)At<u8>((void*)l4, 0x2);
                        At<u8>((void*)l3, 0x2) = (u8)v9;
                        u32 v10 = (u32)At<u8>((void*)l4, 0x3);
                        At<u8>((void*)l3, 0x3) = (u8)v10;
                        if (l5 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t3;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        u64 r2 = Fn_AllocGameMemory(v1, 0x1, 0x7, 0x0);
        u64 v11 = (u64)(s32)At<u32>((void*)r0, 0x10);
        At<u64>((void*)r0, 0x18) = r2;
        if (!((u32)v11 == 0)) {
            u64 v12 = self->mUnk08;
            u64 t4 = (u64)(v11 & 0x3ull);
            u64 m22;
            u64 m24;
            u64 m25;
            if ((u64)(v11 & 0x3ull) == 0) {
                m22 = r2;
                m24 = v12;
                m25 = v11;
            } else {
                u64 t5 = (u64)(v11 - t4);
                u64 l6 = r2;
                u64 l7 = t4;
                u64 l8 = v12;
                for (;;) {
                    u32 v13 = (u32)At<u8>((void*)l8, 0x0);
                    u64 t6 = (u64)(l7 - 0x1ull);
                    At<u8>((void*)l6, 0x0) = (u8)v13;
                    if (l7 != 0x1ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                        u64 nl7 = t6;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                m22 = (u64)(u64)(u8*)l6 + 0x1;
                m24 = (u64)(u64)(u8*)l8 + 0x1;
                m25 = t5;
            }
            if (!((u32)v11 < 0x4u)) {
                u64 l9 = m22;
                u64 l10 = m24;
                u64 l11 = m25;
                for (;;) {
                    u32 v14 = (u32)At<u8>((void*)l10, 0x0);
                    u64 t7 = (u64)(l11 - 0x4ull);
                    At<u8>((void*)l9, 0x0) = (u8)v14;
                    u32 v15 = (u32)At<u8>((void*)l10, 0x1);
                    At<u8>((void*)l9, 0x1) = (u8)v15;
                    u32 v16 = (u32)At<u8>((void*)l10, 0x2);
                    At<u8>((void*)l9, 0x2) = (u8)v16;
                    u32 v17 = (u32)At<u8>((void*)l10, 0x3);
                    At<u8>((void*)l9, 0x3) = (u8)v17;
                    if (l11 != 0x4ull) {
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                        u64 nl11 = t7;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v18 = At<u32>(a1, 0x0);
    At<u32>((void*)r0, 0x20) = v18;
    u32 v19 = At<u32>(a1, 0x4);
    At<u32>((void*)r0, 0x24) = v19;
    u64 v20 = At<u64>(a1, 0x8);
    At<u64>((void*)r0, 0x28) = v20;
    At<u64>(a1, 0x0) = 0x0;
    At<u64>(a1, 0x8) = 0x0;
    u64 r3 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r3, 0x18) = 0x46504753;
    At<void*>((void*)r3, 0x20) = (u8*)r0 + 0x10;
    At<u64>((void*)r3, 0x28) = r0;
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_7101822688;
    At<void*>((void*)r3, 0x10) = G_71018226B8;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 + 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            break;
        }
    }
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 + 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m44;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            m44 = t17;
            break;
        }
    }
    u64 m50;
    if ((s32)m44 <= (s32)0x0u) {
        u64 v21 = At<u64>(G_7101825338, 0);
        u64 v22 = At<u64>((void*)v21, 0x8);
        u64 r4 = ((u64 (*)(void*))v22)(G_7101825338);
        m50 = r4;
    } else {
        m50 = r3;
    }
    ret.mUnk08 = (u8*)r3 + 0x10;
    ret.mUnk10 = r3;
    ret.mUnk00 = 0x11;
    for (;;) {
        u32 t20 = __atomic_load_n((u32*)((u8*)r3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t21 = (u32)(t20 + 0x1u);
        u32 t22 = t20;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r3 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t23 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m55;
    for (;;) {
        u32 t24 = __atomic_load_n((u32*)((u8*)r3 + 0x8), __ATOMIC_ACQUIRE);
        u32 t25 = (u32)(t24 - 0x1u);
        u32 t26 = t24;
        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r3 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t27 != 0) {
            continue;
        } else {
            m55 = t25;
            break;
        }
    }
    u64 m61;
    if ((s32)m55 <= (s32)0x0u) {
        u64 v23 = At<u64>((void*)r3, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        u64 r5 = ((u64 (*)(u64))v24)(r3);
        m61 = r5;
    } else {
        m61 = m50;
    }
    u32 m64;
    for (;;) {
        u32 t28 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t29 = (u32)(t28 - 0x1u);
        u32 t30 = t28;
        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t31 != 0) {
            continue;
        } else {
            m64 = t29;
            break;
        }
    }
    if ((s32)m64 <= (s32)0x0u) {
        u64 v25 = At<u64>(G_7101825338, 0);
        u64 v26 = At<u64>((void*)v25, 0x8);
        ((void (*)(void*, u64))v26)(G_7101825338, v26);
        return ret;
    } else {
        return ret;
    }
}

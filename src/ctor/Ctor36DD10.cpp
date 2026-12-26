// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj36DD10 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710036DD10(Obj36DD10* self) __asm__("Fn_710036DD10");

// 0x710036DD10
u64 Fn_710036DD10(Obj36DD10* self) {
    u8* v0 = (u8*)self->mUnk00;
    u64 t0 = (u64)(v0 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull;
    u64 l0 = (u64)self;
    for (;;) {
    cont0:;
        u32 t1 = __atomic_load_n((u32*)(v0), __ATOMIC_ACQUIRE);
        u64 t2 = (u64)t1 & 0xFFFFull;
        u32 t3 = t1 & 0xFFFFu;
        u32 t4 = __atomic_load_n(&At<u32>(v0, 0x40), __ATOMIC_ACQUIRE);
        u64 t5 = t0 + (t2 << 6);
        u8* t6 = (u8*)((u64)((t3 == 0x401u) ? 0 : t5));
        u32 t7 = __atomic_load_n((u32*)(t6), __ATOMIC_ACQUIRE);
        u32 t8 = __atomic_load_n((u32*)(v0), __ATOMIC_ACQUIRE);
        u64 t9 = (u64)t7 & 0xFFFFull;
        u8* t11 = (u8*)((u64)(((u32)t9 == 0x401u) ? 0 : (t0 + (t9 << 6))));
        if (t3 != (u32)(u16)t8) {
            continue;
        } else {
            u32 t12 = t1 >> 16;
            if (t12 != (t8 >> 16)) {
                l0 = (u64)t12;
                continue;
            } else {
                if (t3 != (u32)(u16)t4) {
                    if (t11 == 0) {
                        l0 = (u64)t12;
                        continue;
                    } else {
                        u64 v1 = At<u64>(t11, 0x8);
                        u32 t14 = __atomic_load_n((u32*)(v0), __ATOMIC_ACQUIRE);
                        if (t14 != t1) {
                            l0 = v1;
                            continue;
                        } else {
                            u32 t17 = ((t1 & 0xFFFF0000u) | (u32)t9) + (0x10u << 12);
                            u32 t18 = t14;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(v0), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                l0 = v1;
                                continue;
                            } else {
                                u32 t20 = __atomic_load_n(&At<u32>(v0, 0x10100), __ATOMIC_ACQUIRE);
                                At<u16>(t5, 0) = (u16)t20;
                                u32 t21 = __atomic_load_n(&At<u32>(v0, 0x10100), __ATOMIC_ACQUIRE);
                                u32 m1;
                                if (t21 != t20) {
                                    m1 = 0;
                                } else {
                                    u64 t23 = ((u64)t20 & 0xFFFF0000ull) | (u64)(u32)t2;
                                    u32 t24 = t21;
                                    u32 t25 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x10100), &t24, (u32)t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    u32 m0;
                                    if (t25 != 0) {
                                        m0 = 0;
                                    } else {
                                        m0 = 1;
                                    }
                                    m1 = m0;
                                }
                                if (!(((m1 >> 0) & 1) != 0)) {
                                    u64 l1 = (u64)t21;
                                    for (;;) {
                                        At<u16>(t5, 0) = (u16)(u32)l1;
                                        u32 t26 = __atomic_load_n(&At<u32>(v0, 0x10100), __ATOMIC_ACQUIRE);
                                        u32 m5;
                                        if (t26 != (u32)l1) {
                                            m5 = 0;
                                        } else {
                                            u32 t28 = ((u32)l1 & 0xFFFF0000u) | (u32)t2;
                                            u32 t29 = t26;
                                            u32 t30 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x10100), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            u32 m3;
                                            if (t30 != 0) {
                                                m3 = 0;
                                            } else {
                                                m3 = 1;
                                            }
                                            m5 = m3;
                                        }
                                        if (m5 != 0) {
                                            break;
                                        }
                                        l1 = (u64)t26;
                                    }
                                }
                                return v1;
                            }
                        }
                    }
                } else {
                    if (t11 != 0) {
                        u32 t33 = ((t4 & 0xFFFF0000u) | (u32)t9) + (0x10u << 12);
                        for (;;) {
                            u32 t34 = __atomic_load_n(&At<u32>(v0, 0x40), __ATOMIC_ACQUIRE);
                            if (t34 != t4) {
                                l0 = (u64)t12;
                                goto cont0;
                            } else {
                                u32 t35 = t34;
                                u32 t36 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x40), &t35, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t36 != 0) {
                                    continue;
                                } else {
                                    l0 = (u64)t12;
                                    goto cont0;
                                }
                            }
                        }
                    } else {
                        return 0;
                    }
                }
            }
        }
    }
}

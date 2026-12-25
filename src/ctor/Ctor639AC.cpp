// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u64 G_710182CAF8 __asm__("g_710182CAF8");
Result Fn_71001C1098(void*, void*, void*) __asm__("Fn_71001C1098") NOCAPTURE;
Result Fn_MakeSharedPairCmd1B7818(void*, void*) __asm__("_Z23MakeSharedPairCmd1B7818PK10TSharedPtrIvES2_") NOCAPTURE;
void Fn_ThreadYield() __asm__("_Z11ThreadYieldv");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_3(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");
u64 Fn_nn_os_5(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj639AC {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u64 Fn_71000639AC(Obj639AC* self) __asm__("Fn_71000639AC");

// 0x71000639AC
u64 Fn_71000639AC(Obj639AC* self) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x8];
    Floats4f r0 = Fn_nn_os((u8*)self + 0x78);
    u64 v0 = (u64)(s32)self->mUnk68;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk70;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x28u);
        u64 m36;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        u64 l5 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l5, 0x0);
            u64 m31;
            if (v2 != 0) {
                u64 m15;
                if (v2 != 0x1u) {
                    m15 = l4;
                } else {
                    new ((loc18 + 0x0)) Result(Fn_MakeSharedPairCmd1B7818((u8*)self + 0x50, (u8*)l5 + 0x8));
                    u64 v3 = G_710182CAF8;
                    u64 v4 = At<u64>(loc18, 0x0);
                    u64 v5 = At<u64>((void*)v3, 0x0);
                    u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x4000), __ATOMIC_ACQUIRE);
                    u32 t2 = __atomic_load_n((u32*)((u8*)v5 + 0x4004), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t1 + 0x1u);
                    u32 t4 = (u32)(t3 & 0x7FFu);
                    u64 m10;
                    u64 m8;
                    u64 m9;
                    if (t4 != t2) {
                        m10 = (u64)(u64)(u8*)v5 + 0x4000;
                        m8 = v5;
                        m9 = v4;
                    } else {
                        At<u64>(loc0, 0x8) = v5;
                        At<void*>(loc0, 0x10) = (u8*)v5 + 0x4000;
                        At<u64>(loc0, 0x0) = v4;
                        for (;;) {
                            Fn_ThreadYield();
                            u64 v6 = At<u64>(loc0, 0x10);
                            u32 t5 = __atomic_load_n((u32*)((u8*)v6), __ATOMIC_ACQUIRE);
                            u32 t6 = __atomic_load_n((u32*)((u8*)v6 + 0x4), __ATOMIC_ACQUIRE);
                            u32 t7 = (u32)(t5 + 0x1u);
                            u32 t8 = (u32)(t7 & 0x7FFu);
                            if (t8 != t6) {
                                break;
                            } else {
                                continue;
                            }
                        }
                        u64 v7 = At<u64>(loc0, 0x0);
                        u64 v8 = At<u64>(loc0, 0x8);
                        u64 v9 = At<u64>(loc0, 0x10);
                        m10 = v9;
                        m8 = v8;
                        m9 = v7;
                    }
                    u32 t9 = __atomic_load_n((u32*)((u8*)m10), __ATOMIC_ACQUIRE);
                    u64 t10 = (u64)((u8*)m8) + ((u64)(u32)t9 << 3);
                    At<u64>((void*)t10, 0x0) = m9;
                    u32 t11 = __atomic_load_n((u32*)((u8*)m10), __ATOMIC_ACQUIRE);
                    u32 t12 = (u32)(t11 + 0x1u);
                    u32 t13 = (u32)(t12 & 0x7FFu);
                    u32 t14 = (__atomic_store_n((u32*)((u8*)m10), t13, __ATOMIC_RELEASE), 0u);
                    u64 v10 = G_710182CAF8;
                    u64 v11 = At<u64>((void*)v10, 0x30);
                    Pair2 p3 = Fn_nn_os_3(v11);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m15 = y3;
                }
                m31 = m15;
            } else {
                new ((loc18 + 0x0)) Result(Fn_71001C1098((u8*)self + 0x50, (u8*)l5 + 0x8, (u8*)l5 + 0x18));
                u64 v12 = G_710182CAF8;
                u64 v13 = At<u64>(loc18, 0x0);
                u64 v14 = At<u64>((void*)v12, 0x0);
                u32 t15 = __atomic_load_n((u32*)((u8*)v14 + 0x4000), __ATOMIC_ACQUIRE);
                u32 t16 = __atomic_load_n((u32*)((u8*)v14 + 0x4004), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t15 + 0x1u);
                u32 t18 = (u32)(t17 & 0x7FFu);
                u64 m26;
                u64 m24;
                u64 m25;
                if (t18 == t16) {
                    At<u64>(loc0, 0x8) = v14;
                    At<void*>(loc0, 0x10) = (u8*)v14 + 0x4000;
                    At<u64>(loc0, 0x0) = v13;
                    for (;;) {
                        Fn_ThreadYield();
                        u64 v15 = At<u64>(loc0, 0x10);
                        u32 t19 = __atomic_load_n((u32*)((u8*)v15), __ATOMIC_ACQUIRE);
                        u32 t20 = __atomic_load_n((u32*)((u8*)v15 + 0x4), __ATOMIC_ACQUIRE);
                        u32 t21 = (u32)(t19 + 0x1u);
                        u32 t22 = (u32)(t21 & 0x7FFu);
                        if (t22 == t20) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = At<u64>(loc0, 0x0);
                    u64 v17 = At<u64>(loc0, 0x8);
                    u64 v18 = At<u64>(loc0, 0x10);
                    m26 = v18;
                    m24 = v17;
                    m25 = v16;
                } else {
                    m26 = (u64)(u64)(u8*)v14 + 0x4000;
                    m24 = v14;
                    m25 = v13;
                }
                u32 t23 = __atomic_load_n((u32*)((u8*)m26), __ATOMIC_ACQUIRE);
                u64 t24 = (u64)((u8*)m24) + ((u64)(u32)t23 << 3);
                At<u64>((void*)t24, 0x0) = m25;
                u32 t25 = __atomic_load_n((u32*)((u8*)m26), __ATOMIC_ACQUIRE);
                u32 t26 = (u32)(t25 + 0x1u);
                u32 t27 = (u32)(t26 & 0x7FFu);
                u32 t28 = (__atomic_store_n((u32*)((u8*)m26), t27, __ATOMIC_RELEASE), 0u);
                u64 v19 = G_710182CAF8;
                u64 v20 = At<u64>((void*)v19, 0x30);
                Pair2 p6 = Fn_nn_os_3(v20);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m31 = y6;
            }
            if ((u64)(u64)((u8*)l5 + 0x28) != t0) {
                u64 nl4 = m31;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x28;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m36 = m31;
                break;
            }
        }
        u64 v21 = (u64)(s32)self->mUnk68;
        if (!((u32)v21 == 0)) {
            u64 v22 = self->mUnk70;
            u64 t29 = (u64)(v22 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x28u);
            u64 l6 = m36;
            u64 l7 = v22;
            for (;;) {
                u32 v23 = (u32)At<u8>((void*)l7, 0x18);
                u64 m39;
                if (v23 != 0) {
                    u64 v24 = At<u64>((void*)l7, 0x20);
                    u64 m38;
                    if (v24 == 0) {
                        m38 = l6;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        Pair2 p7 = ((Pair2 (*)(u64))v26)(v24);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        m38 = y7;
                    }
                    m39 = m38;
                } else {
                    m39 = l6;
                }
                u64 v27 = At<u64>((void*)l7, 0x10);
                u32 m41;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 - 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        m41 = t31;
                        break;
                    }
                }
                u64 m42;
                if ((s32)m41 <= (s32)0x0u) {
                    u64 v28 = At<u64>((void*)l7, 0x10);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    Pair2 p8 = ((Pair2 (*)(u64))v30)(v28);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m42 = y8;
                } else {
                    m42 = m39;
                }
                if ((u64)(u64)((u8*)l7 + 0x28) == t29) {
                    break;
                } else {
                    u64 nl6 = m42;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
        }
    }
    self->mUnk68 = 0x0;
    return Fn_nn_os_5((u8*)self + 0x78);
}

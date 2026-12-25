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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_710179F920[] __asm__("g_710179F920");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71004ED810(u64, void*) __asm__("Fn_71004ED810");
Result Fn_71004ED950(u64, void*, u64) __asm__("Fn_71004ED950");
Result Fn_Init4ED6F0(u64, void*) __asm__("_Z10Init4ED6F0P9Obj4ED6F0Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4ED4CC {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

struct Ret4ED4CC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret4ED4CC Init4ED4CC(Obj4ED4CC* self, u8* a1);

// 0x71004ED4CC
Ret4ED4CC Init4ED4CC(Obj4ED4CC* self, u8* a1) {
    alignas(16) u8 loc30[0x40];
    alignas(16) u8 loc0[0x30];
    Ret4ED4CC ret;
    u32 v0 = (u32)self->mUnk30;
    u64 m33;
    if (v0 == 0) {
        ret.mUnk00 = 0x0;
        At<void*>(&ret, 0x8) = G_7101825338;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        m33 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x20);
        f32 v2 = G_71013BEE0C;
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x30);
        f32 v5 = At<f32>((void*)v3, 0x34);
        f32 t4 = v4 + -1.0f;
        f32 t5 = __builtin_fabsf(t4);
        u64 m31;
        if (t5 < v2) {
            f32 t6 = v5 + -1.0f;
            f32 t7 = __builtin_fabsf(t6);
            u64 m22;
            if (!(t7 < v2)) {
                f32 v6 = At<f32>((void*)v3, 0x38);
                u64 v7 = self->mUnk28;
                u32 v8 = At<u32>(a1, 0x18);
                At<f32>(loc0, 0x0) = v4;
                At<u64>(loc0, 0x4) = 0x0;
                At<u64>(loc0, 0xC) = 0x0;
                At<f32>(loc0, 0x14) = v5;
                At<f32>(loc0, 0x28) = v6;
                At<u32>(loc0, 0x2C) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                At<u64>(loc0, 0x20) = 0x0;
                new ((loc30 + 0x0)) Result(Fn_71004ED950(v7, (loc0 + 0x0), 0x1));
                new ((loc30 + 0x28)) Result(Fn_Init4ED6F0((u64)v8, (loc30 + 0x0)));
                u64 v9 = At<u64>(loc30, 0x28);
                At<u64>(loc30, 0x28) = 0x0;
                ret.mUnk00 = v9;
                u64 m5;
                if (v9 == 0) {
                    At<void*>(&ret, 0x8) = G_7101825338;
                    for (;;) {
                        u32 t8 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t9 = (u32)(t8 + 0x1u);
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v10 = At<u64>(loc30, 0x28);
                    u64 m4;
                    if (v10 == 0) {
                        m4 = v10;
                    } else {
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        At<u64>(loc30, 0x28) = 0x0;
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        u64 r2 = ((u64 (*)(u64))v12)(v10);
                        m4 = r2;
                    }
                    m5 = m4;
                } else {
                    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r3, 0x8) = 0x1;
                    At<void*>((void*)r3, 0x0) = G_710179F920;
                    At<u64>((void*)r3, 0x10) = v9;
                    At<u64>(&ret, 0x8) = r3;
                    m5 = r3;
                }
                u64 v13 = At<u64>(loc30, 0x8);
                u32 m7;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 - 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        m7 = t13;
                        break;
                    }
                }
                u64 m8;
                if ((s32)m7 <= (s32)0x0u) {
                    u64 v14 = At<u64>(loc30, 0x8);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    u64 r4 = ((u64 (*)(u64))v16)(v14);
                    m8 = r4;
                } else {
                    m8 = m5;
                }
                m22 = m8;
            } else {
                f32 v17 = At<f32>((void*)v3, 0x38);
                f32 t16 = v17 + -1.0f;
                f32 t17 = __builtin_fabsf(t16);
                u64 m20;
                if (!(t17 < v2)) {
                    u64 v18 = self->mUnk28;
                    u32 v19 = At<u32>(a1, 0x18);
                    At<f32>(loc0, 0x0) = v4;
                    At<u64>(loc0, 0x4) = 0x0;
                    At<u64>(loc0, 0xC) = 0x0;
                    At<f32>(loc0, 0x14) = v5;
                    At<f32>(loc0, 0x28) = v17;
                    At<u32>(loc0, 0x2C) = 0x0;
                    At<u64>(loc0, 0x18) = 0x0;
                    At<u64>(loc0, 0x20) = 0x0;
                    new ((loc30 + 0x0)) Result(Fn_71004ED950(v18, (loc0 + 0x0), 0x1));
                    new ((loc30 + 0x28)) Result(Fn_Init4ED6F0((u64)v19, (loc30 + 0x0)));
                    u64 v20 = At<u64>(loc30, 0x28);
                    At<u64>(loc30, 0x28) = 0x0;
                    ret.mUnk00 = v20;
                    u64 m12;
                    if (v20 == 0) {
                        At<void*>(&ret, 0x8) = G_7101825338;
                        for (;;) {
                            u32 t18 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t19 = (u32)(t18 + 0x1u);
                            u32 t20 = t18;
                            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t21 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v21 = At<u64>(loc30, 0x28);
                        u64 m11;
                        if (v21 == 0) {
                            m11 = v21;
                        } else {
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            At<u64>(loc30, 0x28) = 0x0;
                            u64 v23 = At<u64>((void*)v22, 0x8);
                            u64 r7 = ((u64 (*)(u64))v23)(v21);
                            m11 = r7;
                        }
                        m12 = m11;
                    } else {
                        u64 r8 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r8, 0x8) = 0x1;
                        At<void*>((void*)r8, 0x0) = G_710179F920;
                        At<u64>((void*)r8, 0x10) = v20;
                        At<u64>(&ret, 0x8) = r8;
                        m12 = r8;
                    }
                    u64 v24 = At<u64>(loc30, 0x8);
                    u32 m14;
                    for (;;) {
                        u32 t22 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t23 = (u32)(t22 - 0x1u);
                        u32 t24 = t22;
                        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t25 != 0) {
                            continue;
                        } else {
                            m14 = t23;
                            break;
                        }
                    }
                    u64 m15;
                    if ((s32)m14 <= (s32)0x0u) {
                        u64 v25 = At<u64>(loc30, 0x8);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        u64 r9 = ((u64 (*)(u64))v27)(v25);
                        m15 = r9;
                    } else {
                        m15 = m12;
                    }
                    m20 = m15;
                } else {
                    u32 v28 = At<u32>(a1, 0x18);
                    new ((loc0 + 0x0)) Result(Fn_71004ED810((u64)v28, (u8*)self + 0x18));
                    u64 v29 = At<u64>(loc0, 0x0);
                    At<u64>(loc0, 0x0) = 0x0;
                    ret.mUnk00 = v29;
                    u64 m19;
                    if (v29 == 0) {
                        At<void*>(&ret, 0x8) = G_7101825338;
                        for (;;) {
                            u32 t26 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t27 = (u32)(t26 + 0x1u);
                            u32 t28 = t26;
                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t29 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v30 = At<u64>(loc0, 0x0);
                        u64 m18;
                        if (v30 != 0) {
                            u64 v31 = At<u64>((void*)v30, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x8);
                            u64 r11 = ((u64 (*)(u64))v32)(v30);
                            m18 = r11;
                        } else {
                            m18 = v30;
                        }
                        m19 = m18;
                    } else {
                        u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r12, 0x10) = v29;
                        At<u64>(&ret, 0x8) = r12;
                        At<u32>((void*)r12, 0x8) = 0x1;
                        At<void*>((void*)r12, 0x0) = G_710179F920;
                        m19 = r12;
                    }
                    m20 = m19;
                }
                m22 = m20;
            }
            m31 = m22;
        } else {
            f32 v33 = At<f32>((void*)v3, 0x38);
            u64 v34 = self->mUnk28;
            u32 v35 = At<u32>(a1, 0x18);
            At<f32>(loc0, 0x0) = v4;
            At<u64>(loc0, 0x4) = 0x0;
            At<u64>(loc0, 0xC) = 0x0;
            At<f32>(loc0, 0x14) = v5;
            At<f32>(loc0, 0x28) = v33;
            At<u32>(loc0, 0x2C) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            At<u64>(loc0, 0x20) = 0x0;
            new ((loc30 + 0x0)) Result(Fn_71004ED950(v34, (loc0 + 0x0), 0x1));
            new ((loc30 + 0x28)) Result(Fn_Init4ED6F0((u64)v35, (loc30 + 0x0)));
            u64 v36 = At<u64>(loc30, 0x28);
            At<u64>(loc30, 0x28) = 0x0;
            ret.mUnk00 = v36;
            u64 m27;
            if (v36 == 0) {
                At<void*>(&ret, 0x8) = G_7101825338;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 + 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v37 = At<u64>(loc30, 0x28);
                u64 m26;
                if (v37 == 0) {
                    m26 = v37;
                } else {
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    At<u64>(loc30, 0x28) = 0x0;
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    u64 r15 = ((u64 (*)(u64))v39)(v37);
                    m26 = r15;
                }
                m27 = m26;
            } else {
                u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r16, 0x8) = 0x1;
                At<void*>((void*)r16, 0x0) = G_710179F920;
                At<u64>((void*)r16, 0x10) = v36;
                At<u64>(&ret, 0x8) = r16;
                m27 = r16;
            }
            u64 v40 = At<u64>(loc30, 0x8);
            u32 m29;
            for (;;) {
                u32 t34 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                u32 t35 = (u32)(t34 - 0x1u);
                u32 t36 = t34;
                u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t37 != 0) {
                    continue;
                } else {
                    m29 = t35;
                    break;
                }
            }
            u64 m30;
            if ((s32)m29 <= (s32)0x0u) {
                u64 v41 = At<u64>(loc30, 0x8);
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                u64 r17 = ((u64 (*)(u64))v43)(v41);
                m30 = r17;
            } else {
                m30 = m27;
            }
            m31 = m30;
        }
        m33 = m31;
    }
    return ret;
}

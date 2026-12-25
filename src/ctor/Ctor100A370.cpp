// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem8 {
    u8 mData[0x8];
};

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
void Fn_710083F1D8(u64, void*) __asm__("Fn_710083F1D8");
u64 Fn_7100FDBE40(u64) __asm__("Fn_7100FDBE40");
u64 Fn_7100FDBE4C(u64) __asm__("Fn_7100FDBE4C");
Pair2 Fn_710100AFB0(void*, u64, void*, u64) __asm__("Fn_710100AFB0");
f32 Fn_710100B020(void*, void*) __asm__("Fn_710100B020");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
u64 Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj100A370 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x23];
    u32 mUnk7C;  // 0x7C
};

u64 Fn_710100A370(Obj100A370* self, u8* a1) __asm__("Fn_710100A370");

// 0x710100A370
u64 Fn_710100A370(Obj100A370* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = (u32)self->mUnk58;
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk7C;
        Pair2 p0 = Fn_710100AFB0((u8*)self + 0x60, 0x0, (u8*)self + 0x60, v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if ((u64)(u64)((u8*)self + 0x60) != r0) {
            u64 v2 = At<u64>((void*)r0, 0x0);
            u64 v3 = At<u64>((void*)r0, 0x8);
            u64 v4 = (u64)(s32)At<u32>((void*)r0, 0x18);
            u64 t0 = (u64)(v3 + y0);
            u64 t1 = (u64)((t0 < v4) ? 0x0ull : v4);
            u64 t2 = (u64)(t0 - t1);
            u64 t3 = (u64)(v2 + (t2 << 3));
            At<u8>((void*)t3, 0x4) = 0x1;
            Fn_CEntityComponent_SendState(self, 0xE7A2003B, a1);
            At<u64>(loc8, 0x78) = 0x0;
            At<u64>(loc8, 0x80) = 0x0;
            Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x6CBFA7C0, 0xC0281AE7, (loc8 + 0x78));
            u32 v5 = At<u32>(loc8, 0x78);
            if (!(v5 == 0)) {
                f32 r3 = Fn_710100B020(self, a1);
                u64 v6 = At<u64>((void*)r0, 0x0);
                u64 v7 = At<u64>((void*)r0, 0x8);
                u64 t4 = (u64)(v7 + y0);
                u64 v8 = (u64)(s32)At<u32>((void*)r0, 0x18);
                u64 t5 = (u64)((t4 < v8) ? 0x0ull : v8);
                u64 t6 = (u64)(t4 - t5);
                u64 t8 = (u64)&((Elem8*)((u8*)v6))[t6];
                f32 v9 = At<f32>((void*)t8, 0x0);
                u64 v10 = self->mUnk30;
                f32 v11 = At<f32>((void*)v10, 0x3C);
                f32 t9 = r3 - v9;
                f32 t10 = __builtin_fabsf(v11);
                f32 t11 = t9 - t10;
                f32 m5;
                f32 m6;
                if (!(t11 < 0.0f)) {
                    f32 m1;
                    f32 m2;
                    if (!(t11 > 0.0f)) {
                        m1 = 0.0f;
                        m2 = t10;
                    } else {
                        f32 v12 = At<f32>((void*)v10, 0x40);
                        f32 m0;
                        if (v12 > 0.0f) {
                            f32 t12 = t11 / v12;
                            m0 = t12;
                        } else {
                            m0 = 0.0f;
                        }
                        m1 = m0;
                        m2 = v12;
                    }
                    m5 = m1;
                    m6 = m2;
                } else {
                    f32 m4;
                    if (v11 == 0.0f) {
                        m4 = 0.0f;
                    } else {
                        f32 m3;
                        if ((v11 != v11 || 0.0f != 0.0f)) {
                            m3 = 0.0f;
                        } else {
                            f32 t13 = t11 / t10;
                            m3 = t13;
                        }
                        m4 = m3;
                    }
                    m5 = m4;
                    m6 = t10;
                }
                f32 r4 = Fn_EvaluateCurveAt((u8*)v10 + 0x8, 0x0, m5, t11, m6);
                Fn_71007C6730((loc8 + 0x68));
                f32 t14 = __builtin_fabsf(r4);
                At<f32>(loc8, 0x70) = t14;
                u64 r6 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<void*>((void*)r6, 0x0) = G_71017BE2D8;
                At<u32>((void*)r6, 0x8) = 0x1;
                f32 v13 = At<f32>(loc8, 0x70);
                At<void*>((void*)r6, 0x10) = G_71017E05A8;
                At<void*>(loc8, 0x58) = (u8*)r6 + 0x10;
                At<u64>(loc8, 0x60) = r6;
                At<f32>((void*)r6, 0x18) = v13;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 + 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m10;
                for (;;) {
                    u32 t19 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t19 - 0x1u);
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 != 0) {
                        continue;
                    } else {
                        m10 = t20;
                        break;
                    }
                }
                u64 m15;
                if ((s32)m10 <= (s32)0x0u) {
                    u64 v14 = At<u64>(G_7101825338, 0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    u64 r7 = ((u64 (*)(void*, f32))v15)(G_7101825338, v13);
                    m15 = r7;
                } else {
                    m15 = (u64)(u64)G_7101825338;
                }
                u64 m24;
                if (!(r4 < 0.0f)) {
                    u64 r8 = Fn_7100FDBE40(m15);
                    m24 = r8;
                } else {
                    u64 r9 = Fn_7100FDBE4C(m15);
                    m24 = r9;
                }
                u64 v16 = (u64)(s32)At<u32>(loc8, 0x78);
                if (!((u32)v16 == 0)) {
                    u64 v17 = self->mUnk20;
                    u64 t23 = (u64)(v16 << 2);
                    u64 v18 = At<u64>(loc8, 0x80);
                    u64 v19 = At<u64>((void*)v17, 0x90);
                    u64 l0 = m24;
                    u64 l1 = v18;
                    u64 l2 = t23;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l1, 0x0);
                        u32 v21 = self->mUnk18;
                        new ((loc8 + 0x0)) Result(Fn_MakeMsg5718A0((u64)(u32)m24, (u64)v21, (u64)v20, (loc8 + 0x58), 0x0));
                        Fn_710083F1D8(v19, (loc8 + 0x0));
                        u64 r12 = Fn_ReleaseRef5718E0((loc8 + 0x0));
                        u64 t24 = (u64)(l2 - 0x4ull);
                        if (l2 != 0x4ull) {
                            u64 nl0 = r12;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = t24;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v22 = At<u64>(loc8, 0x60);
                u32 m45;
                for (;;) {
                    u32 t25 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t26 = (u32)(t25 - 0x1u);
                    u32 t27 = t25;
                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t28 != 0) {
                        continue;
                    } else {
                        m45 = t26;
                        break;
                    }
                }
                if ((s32)m45 <= (s32)0x0u) {
                    u64 v23 = At<u64>(loc8, 0x60);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    ((void (*)(u64))v25)(v23);
                }
            }
            u64 v26 = At<u64>(loc8, 0x80);
            u64 r14 = Fn_Free(v26);
            return r14;
        } else {
            if (y0 != v1) {
                u64 v27 = At<u64>((void*)r0, 0x0);
                u64 v28 = At<u64>((void*)r0, 0x8);
                u64 v29 = (u64)(s32)At<u32>((void*)r0, 0x18);
                u64 t29 = (u64)(v28 + y0);
                u64 t30 = (u64)((t29 < v29) ? 0x0ull : v29);
                u64 t31 = (u64)(t29 - t30);
                u64 t32 = (u64)(v27 + (t31 << 3));
                At<u8>((void*)t32, 0x4) = 0x1;
                Fn_CEntityComponent_SendState(self, 0xE7A2003B, a1);
                At<u64>(loc8, 0x78) = 0x0;
                At<u64>(loc8, 0x80) = 0x0;
                Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x6CBFA7C0, 0xC0281AE7, (loc8 + 0x78));
                u32 v30 = At<u32>(loc8, 0x78);
                if (!(v30 == 0)) {
                    f32 r17 = Fn_710100B020(self, a1);
                    u64 v31 = At<u64>((void*)r0, 0x0);
                    u64 v32 = At<u64>((void*)r0, 0x8);
                    u64 t33 = (u64)(v32 + y0);
                    u64 v33 = (u64)(s32)At<u32>((void*)r0, 0x18);
                    u64 t34 = (u64)((t33 < v33) ? 0x0ull : v33);
                    u64 t35 = (u64)(t33 - t34);
                    u64 t37 = (u64)&((Elem8*)((u8*)v31))[t35];
                    f32 v34 = At<f32>((void*)t37, 0x0);
                    u64 v35 = self->mUnk30;
                    f32 v36 = At<f32>((void*)v35, 0x3C);
                    f32 t38 = r17 - v34;
                    f32 t39 = __builtin_fabsf(v36);
                    f32 t40 = t38 - t39;
                    f32 m74;
                    f32 m75;
                    if (!(t40 < 0.0f)) {
                        f32 m70;
                        f32 m71;
                        if (!(t40 > 0.0f)) {
                            m70 = 0.0f;
                            m71 = t39;
                        } else {
                            f32 v37 = At<f32>((void*)v35, 0x40);
                            f32 m69;
                            if (v37 > 0.0f) {
                                f32 t41 = t40 / v37;
                                m69 = t41;
                            } else {
                                m69 = 0.0f;
                            }
                            m70 = m69;
                            m71 = v37;
                        }
                        m74 = m70;
                        m75 = m71;
                    } else {
                        f32 m73;
                        if (v36 == 0.0f) {
                            m73 = 0.0f;
                        } else {
                            f32 m72;
                            if ((v36 != v36 || 0.0f != 0.0f)) {
                                m72 = 0.0f;
                            } else {
                                f32 t42 = t40 / t39;
                                m72 = t42;
                            }
                            m73 = m72;
                        }
                        m74 = m73;
                        m75 = t39;
                    }
                    f32 r18 = Fn_EvaluateCurveAt((u8*)v35 + 0x8, 0x0, m74, t40, m75);
                    Fn_71007C6730((loc8 + 0x68));
                    f32 t43 = __builtin_fabsf(r18);
                    At<f32>(loc8, 0x70) = t43;
                    u64 r20 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<void*>((void*)r20, 0x0) = G_71017BE2D8;
                    At<u32>((void*)r20, 0x8) = 0x1;
                    f32 v38 = At<f32>(loc8, 0x70);
                    At<void*>((void*)r20, 0x10) = G_71017E05A8;
                    At<void*>(loc8, 0x58) = (u8*)r20 + 0x10;
                    At<u64>(loc8, 0x60) = r20;
                    At<f32>((void*)r20, 0x18) = v38;
                    for (;;) {
                        u32 t44 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t45 = (u32)(t44 + 0x1u);
                        u32 t46 = t44;
                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t47 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m79;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 - 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            m79 = t49;
                            break;
                        }
                    }
                    u64 m84;
                    if ((s32)m79 <= (s32)0x0u) {
                        u64 v39 = At<u64>(G_7101825338, 0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        u64 r21 = ((u64 (*)(void*, f32))v40)(G_7101825338, v38);
                        m84 = r21;
                    } else {
                        m84 = (u64)(u64)G_7101825338;
                    }
                    u64 m93;
                    if (!(r18 < 0.0f)) {
                        u64 r22 = Fn_7100FDBE40(m84);
                        m93 = r22;
                    } else {
                        u64 r23 = Fn_7100FDBE4C(m84);
                        m93 = r23;
                    }
                    u64 v41 = (u64)(s32)At<u32>(loc8, 0x78);
                    if (!((u32)v41 == 0)) {
                        u64 v42 = self->mUnk20;
                        u64 t52 = (u64)(v41 << 2);
                        u64 v43 = At<u64>(loc8, 0x80);
                        u64 v44 = At<u64>((void*)v42, 0x90);
                        u64 l3 = m93;
                        u64 l4 = v43;
                        u64 l5 = t52;
                        for (;;) {
                            u32 v45 = At<u32>((void*)l4, 0x0);
                            u32 v46 = self->mUnk18;
                            new ((loc8 + 0x0)) Result(Fn_MakeMsg5718A0((u64)(u32)m93, (u64)v46, (u64)v45, (loc8 + 0x58), 0x0));
                            Fn_710083F1D8(v44, (loc8 + 0x0));
                            u64 r26 = Fn_ReleaseRef5718E0((loc8 + 0x0));
                            u64 t53 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl3 = r26;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t53;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v47 = At<u64>(loc8, 0x60);
                    u32 m114;
                    for (;;) {
                        u32 t54 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t55 = (u32)(t54 - 0x1u);
                        u32 t56 = t54;
                        u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t57 != 0) {
                            continue;
                        } else {
                            m114 = t55;
                            break;
                        }
                    }
                    if ((s32)m114 <= (s32)0x0u) {
                        u64 v48 = At<u64>(loc8, 0x60);
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        ((void (*)(u64))v50)(v48);
                    }
                }
                u64 v51 = At<u64>(loc8, 0x80);
                u64 r28 = Fn_Free(v51);
                return r28;
            } else {
                return Fn_CEntityComponent_SendState(self, 0x50428507, a1);
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_DestroyStringEntries809AC0(u64, u64) __asm__("_Z26DestroyStringEntries809AC0P17StringEntry809AC0S0_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8096D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71008096D8(Obj8096D8* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71008096D8");

// 0x71008096D8
u64 Fn_71008096D8(Obj8096D8* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m53;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 5);
        At<u64>(frame, 0x8) = l0;
        u64 m3;
        u64 m1;
        if (t4 == 0) {
            m3 = v2;
            m1 = t4;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m3 = v3;
            m1 = r0;
        }
        u64 t5 = (u64)((u64)a1 - m3);
        u64 t6 = (u64)((s64)t5 >> 5);
        u64 m12;
        if ((s64)t5 < (s64)0x1ull) {
            m12 = 0x0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t8 = (u64)(m1 + (l1 << 5));
                u64 t9 = (u64)(v4 + (l1 << 5));
                u32 v5 = At<u32>((void*)t9, 0x0);
                At<u32>((void*)t8, 0x0) = v5;
                u64 v6 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x8) = v6;
                u64 v7 = At<u64>((void*)t9, 0x10);
                At<u64>((void*)t8, 0x10) = v7;
                u64 v8 = At<u64>((void*)t9, 0x18);
                At<u64>((void*)t8, 0x18) = v8;
                if (v7 != 0) {
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t11 = (u32)(t10 + 0x1u);
                        u32 t12 = t10;
                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t13 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u64)((u64)l1 + 0x1) != t7) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m12 = t7;
        }
        u32 v9 = At<u32>(a2, 0x0);
        u64 t14 = (u64)(m1 + (m12 << 5));
        At<u32>((void*)t14, 0x0) = v9;
        u64 v10 = At<u64>(a2, 0x8);
        At<u64>((void*)t14, 0x8) = v10;
        u64 v11 = At<u64>(a2, 0x10);
        At<u64>((void*)t14, 0x10) = v11;
        u64 v12 = At<u64>(a2, 0x18);
        At<u64>((void*)t14, 0x18) = v12;
        if (v11 != 0) {
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 + 0x1u);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 m24;
        u64 l2 = m12;
        u64 l3 = t6;
        for (;;) {
            u64 v13 = (u64)(s32)self->mUnk00;
            if (l3 >= v13) {
                m24 = v13;
                break;
            } else {
                u64 v14 = self->mUnk08;
                u64 t19 = (u64)(m1 + ((u64)((u64)l2 + 0x1) << 5));
                u64 t20 = (u64)(v14 + (l3 << 5));
                u32 v15 = At<u32>((void*)t20, 0x0);
                At<u32>((void*)t19, 0x0) = v15;
                u64 v16 = At<u64>((void*)t20, 0x8);
                At<u64>((void*)t19, 0x8) = v16;
                u64 v17 = At<u64>((void*)t20, 0x10);
                At<u64>((void*)t19, 0x10) = v17;
                u64 v18 = At<u64>((void*)t20, 0x18);
                At<u64>((void*)t19, 0x18) = v18;
                if (v17 != 0) {
                    for (;;) {
                        u32 t21 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t22 = (u32)(t21 + 0x1u);
                        u32 t23 = t21;
                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t24 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        u64 t25 = (u64)(v2 + (m24 << 5));
        Fn_DestroyStringEntries809AC0(v2, t25);
        u64 v19 = self->mUnk08;
        u64 r2 = Fn_Free(v19);
        u64 v20 = At<u64>(frame, 0x8);
        self->mUnk08 = m1;
        self->mUnk04 = (u32)v20;
        m53 = r2;
    } else {
        u64 t26 = (u64)((u64)a1 - v2);
        u64 t27 = (u64)((s64)t26 >> 5);
        u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t26 >> 5));
        u64 t29 = (u64)(v2 + (t27 << 5));
        u64 t30 = (u64)(t28 + v0);
        u64 m46;
        if ((s64)(u64)(t28 + v0) < 0) {
            m46 = (u64)(u64)self;
        } else {
            u64 t31 = (u64)(t29 + 0x20ull);
            u64 m44;
            f32 l4 = f0;
            u64 l5 = (u64)(u64)self;
            u64 l6 = t30;
            for (;;) {
                u64 v21 = self->mUnk08;
                u64 t32 = (u64)(l6 + t27);
                u64 t33 = (u64)(t31 + (l6 << 5));
                u64 t34 = (u64)(v21 + (t32 << 5));
                u32 v22 = At<u32>((void*)t34, 0x0);
                At<u32>((void*)t33, 0x0) = v22;
                u64 v23 = At<u64>((void*)t34, 0x8);
                At<u64>((void*)t33, 0x8) = v23;
                u64 v24 = At<u64>((void*)t34, 0x10);
                At<u64>((void*)t33, 0x10) = v24;
                u64 v25 = At<u64>((void*)t34, 0x18);
                At<u64>((void*)t33, 0x18) = v25;
                if (v24 != 0) {
                    for (;;) {
                        u32 t35 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t36 = (u32)(t35 + 0x1u);
                        u32 t37 = t35;
                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t38 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t39 = (u64)(t29 + (l6 << 5));
                u64 v26 = At<u64>((void*)t39, 0x10);
                u64 m42;
                if (v26 != 0) {
                    u32 m32;
                    for (;;) {
                        u32 t40 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t41 = (u32)(t40 - 0x1u);
                        u32 t42 = t40;
                        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t43 != 0) {
                            continue;
                        } else {
                            m32 = (u32)(t40 != 0x1u);
                            break;
                        }
                    }
                    u64 m40;
                    if (m32 != 0) {
                        m40 = l5;
                    } else {
                        u64 v27 = At<u64>((void*)t39, 0x10);
                        u64 m37;
                        if (v27 == 0) {
                            m37 = l5;
                        } else {
                            u64 v28 = G_710182C348;
                            u64 t44 = (u64)(v27 - v28);
                            u64 v29 = At<u64>(G_710182C358, 0);
                            u64 t45 = (u64)(t44 >> 17);
                            u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                            u64 t47 = (u64)((u8*)v29) + t46;
                            u64 v30 = At<u64>((void*)t47, 0x0);
                            u64 v31 = At<u64>(G_710182C368, 0);
                            u64 t48 = (u64)((v30 == 0x0ull) ? v31 : v30);
                            u64 m34;
                            if (t48 == 0) {
                                m34 = t48;
                            } else {
                                u64 v32 = At<u64>((void*)t48, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x30);
                                u64 r3 = ((u64 (*)(u64, u64))v33)(t48, v27);
                                m34 = r3;
                            }
                            m37 = m34;
                        }
                        m40 = m37;
                    }
                    m42 = m40;
                } else {
                    m42 = l5;
                }
                if ((s64)l6 > (s64)0x0ull) {
                    u64 nl5 = m42;
                    u64 nl6 = (u64)((u64)l6 - 0x1);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m44 = m42;
                    break;
                }
            }
            m46 = m44;
        }
        u32 v34 = At<u32>(a2, 0x0);
        At<u32>((void*)t29, 0x0) = v34;
        u64 v35 = At<u64>(a2, 0x8);
        At<u64>((void*)t29, 0x8) = v35;
        u64 v36 = At<u64>(a2, 0x10);
        At<u64>((void*)t29, 0x10) = v36;
        u64 v37 = At<u64>(a2, 0x18);
        At<u64>((void*)t29, 0x18) = v37;
        if (v36 != 0) {
            for (;;) {
                u32 t49 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                u32 t50 = (u32)(t49 + 0x1u);
                u32 t51 = t49;
                u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t52 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        m53 = m46;
    }
    u32 v38 = self->mUnk00;
    u32 t53 = (u32)(v38 + 0x1u);
    self->mUnk00 = t53;
    return m53;
}

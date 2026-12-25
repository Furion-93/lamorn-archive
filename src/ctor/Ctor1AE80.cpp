// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj1AE80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_710001AE80(Obj1AE80* self, u32 a1, u64 a2) __asm__("Fn_710001AE80");

// 0x710001AE80
u64 Fn_710001AE80(Obj1AE80* self, u32 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)((u64)(u32)a1 + 0x1Full);
    u64 t1 = (u64)(t0 + v0);
    u64 t2 = (u64)(v0 & 0xFFFFFFFFull);
    u64 t3 = (u64)(t1 >> 5);
    self->mUnk04 = (u32)t3;
    if (((s32)(u32)v0 >= (s32)0x1u) ? (u64)(u64)((u8*)v0 + 0x1) <= t2 : 0) {
        u64 t4 = (u64)((u64)(u32)a1 - 0x1ull);
        u64 l0 = t2;
        for (;;) {
            u32 t5 = (u32)((u32)t4 + (u32)l0);
            u64 t6 = (u64)((u64)(u64)((u8*)l0 - 0x1) >> 3);
            u64 t7 = (u64)((u64)(u64)((u8*)l0 - 0x1) + (u64)(u32)a1);
            u32 t8 = (u32)(0x1u << (t5 & 31));
            u64 t9 = (u64)(t6 & 0x1FFFFFFFFFFFFFFCull);
            u64 t10 = (u64)(t7 >> 3);
            u64 t11 = (u64)((u8*)self + 0x8) + t9;
            u32 v1 = At<u32>((void*)t11, 0x0);
            u64 t12 = (u64)(t10 & 0x1FFFFFFFFFFFFFFCull);
            u32 t13 = (u32)(v1 >> ((u32)(u64)(u64)(u8*)l0 - 0x1 & 31));
            u32 m0;
            if (((t13 >> 0) & 1) != 0) {
                u64 t14 = (u64)((u8*)self + 0x8) + t12;
                u32 v2 = At<u32>((void*)t14, 0x0);
                u32 t15 = (u32)(v2 | t8);
                m0 = t15;
            } else {
                u64 t16 = (u64)((u8*)self + 0x8) + t12;
                u32 v3 = At<u32>((void*)t16, 0x0);
                u32 t17 = (u32)(v3 & ~ t8);
                m0 = t17;
            }
            u64 t18 = (u64)((u8*)self + 0x8) + t12;
            At<u32>((void*)t18, 0x0) = m0;
            if ((u64)(u64)((u8*)l0 - 0x1) < (u64)(u64)((u8*)v0 + 0x1)) {
                break;
            } else {
                l0 = (u64)(u64)(u8*)l0 - 0x1;
                continue;
            }
        }
    }
    u32 t19 = (u32)((u32)v0 + (u32)a1);
    u64 t20 = (u64)(v0 + (u64)(u32)a1);
    self->mUnk00 = t19;
    u64 m56;
    u64 m54;
    if (t20 != (u64)(s32)t19) {
        if (!((u32)a1 == 0)) {
            u64 l1 = v0;
            u64 l2 = t20;
            u64 l3 = (u64)(u32)a1;
            for (;;) {
                u64 t21 = (u64)(l1 >> 5);
                u32 t22 = (u32)(0x1u << ((u32)l1 & 31));
                u64 t23 = (u64)((u64)(u64)self + (t21 << 2));
                u64 t24 = (u64)(l3 - 0x1ull);
                u32 v4 = At<u32>((void*)t23, 0x8);
                u32 t25 = (u32)(v4 & ~ t22);
                At<u32>((void*)t23, 0x8) = t25;
                if (l3 == 0x1ull) {
                    break;
                } else {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = t23;
                    u64 nl3 = t24;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
        m56 = v0;
        m54 = (u64)(u64)self;
    } else {
        u64 t26 = (u64)(v0 & 0x1Full);
        u64 m16;
        u64 m15;
        if ((u64)(v0 & 0x1Full) == 0) {
            m16 = v0;
            m15 = t0;
        } else {
            u64 t27 = (u64)(0x20ull - t26);
            u64 t28 = (u64)((t27 < (u64)(u32)a1) ? t27 : (u64)(u32)a1);
            u32 t29 = (u32)(0xFFFFFFFFu << ((u32)t28 & 31));
            u64 t30 = (u64)(t0 - t28);
            u32 t31 = (u32)(~t29);
            u32 t32 = (u32)(t31 << ((u32)t26 & 31));
            u64 t33 = (u64)(v0 >> 5);
            u64 t34 = (u64)((u64)(u64)self + (t33 << 2));
            u32 v5 = At<u32>((void*)t34, 0x8);
            u32 t35 = (u32)(v5 & ~ t32);
            At<u32>((void*)t34, 0x8) = t35;
            u64 t36 = (u64)(t28 + v0);
            m16 = t36;
            m15 = t30;
        }
        u64 t37 = (u64)(m16 >> 5);
        u64 t38 = (u64)((u64)(u64)self + (t37 << 2));
        u64 t39 = (u64)(t38 + 0x8ull);
        u64 t40 = (u64)(m15 >> 3);
        u64 t41 = (u64)(t40 & 0x1FFFFFFFFFFFFFFCull);
        u64 m49;
        u64 m47;
        if (t41 > 0x1Full) {
            u32 t42 = (u32)((u32)t40 | (u32)t39);
            At<u64>(frame, 0x28) = v0;
            At<u64>(frame, 0x8) = t41;
            u64 m42;
            u64 m40;
            if ((u64)((u64)t42 & 0x1Cull) == 0) {
                u64 v6 = At<u64>(frame, 0x28);
                u64 t43 = (u64)(m15 >> 5);
                u64 t44 = (u64)(-(t43 << 2));
                u64 l4 = t39;
                u64 l5 = t44;
                for (;;) {
                    At<u64>((void*)l4, 0x10) = 0x0;
                    At<u64>((void*)l4, 0x18) = 0x0;
                    u64 t45 = (u64)(l5 + 0x20ull);
                    At<u64>((void*)l4, 0x0) = 0x0;
                    At<u64>((void*)l4, 0x8) = 0x0;
                    if ((u64)(l5 + 0x20ull) != 0) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                        u64 nl5 = t45;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                m42 = v6;
                m40 = (u64)(u64)(u8*)l4 + 0x20;
            } else {
                u64 t46 = (u64)(t39 + 0x1Full);
                u64 t47 = (u64)(t46 & 0xFFFFFFFFFFFFFFE0ull);
                u64 t48 = (u64)(t47 - t39);
                u64 m22;
                if (t47 == t39) {
                    m22 = t39;
                } else {
                    u64 r0 = Fn_memset(t39, 0x0, t48);
                    m22 = r0;
                }
                u64 v7 = At<u64>(frame, 0x8);
                u64 t49 = (u64)(v7 - t48);
                u64 t50 = (u64)(t49 & 0xFFFFFFFFFFFFFFE0ull);
                u64 m28;
                if ((u64)(t49 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
                    m28 = m22;
                } else {
                    u64 t51 = (u64)(t49 & 0xFFFFFFFFFFFFFFE0ull);
                    u64 r1 = Fn_memset(t47, 0x0, t51);
                    m28 = r1;
                }
                u64 t52 = (u64)(t49 & 0x1Full);
                u64 v8 = At<u64>(frame, 0x28);
                u64 m34;
                if ((u64)(t49 & 0x1Full) == 0) {
                    m34 = m28;
                } else {
                    u64 t53 = (u64)(t50 + t47);
                    u64 r2 = Fn_memset(t53, 0x0, t52);
                    m34 = r2;
                }
                m42 = v8;
                m40 = m34;
            }
            m49 = m42;
            m47 = m40;
        } else {
            u64 r3 = Fn_memset(t39, 0x0, t41);
            m49 = v0;
            m47 = r3;
        }
        m56 = m49;
        m54 = m47;
    }
    u64 t54 = (u64)(m56 + (u64)(u16)(u32)a2);
    u64 t55 = (u64)(t54 >> 5);
    u32 t56 = (u32)(0x1u << ((u32)t54 & 31));
    u64 t57 = (u64)((u64)(u64)self + (t55 << 2));
    u32 v9 = At<u32>((void*)t57, 0x8);
    u32 t58 = (u32)(v9 | t56);
    At<u32>((void*)t57, 0x8) = t58;
    return m54;
}

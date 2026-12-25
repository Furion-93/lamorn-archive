// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj3715DC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x3];
    u32 mUnk04;  // 0x04
};

u32 Fn_71003715DC(Obj3715DC* self, u8* a1) __asm__("Fn_71003715DC");

// 0x71003715DC
u32 Fn_71003715DC(Obj3715DC* self, u8* a1) {
    u32 v0 = self->mUnk04;
    u64 t0 = (u64)(((u64)v0 >> 26) & 0x7);
    u64 t1 = (u64)((u64)v0 & 0x7FFull);
    u64 t2 = (u64)((Stride<8>*)(u64)a1 + t0);
    u64 v1 = At<u64>((void*)t2, 0x18);
    u64 t3 = (u64)(v1 + (t1 << 2));
    u64 v2 = At<u64>(a1, 0x10);
    u32 v3 = (u32)self->mUnk00;
    u32 v4 = At<u32>((void*)v2, 0x0);
    u32 t4 = (u32)(0x3039u + v4 * 0x41C64E6Du);
    At<u32>((void*)v2, 0x0) = t4;
    u32 t5 = (u32)(t4 >> 16);
    u32 t6 = (u32)(v3 == 0 ? 0 : t5 / v3);
    u32 t7 = (u32)(t5 - t6 * v3);
    u32 t8 = (u32)(t7 >> 5);
    u32 t9 = (u32)(0x1u << (t7 & 31));
    u64 t10 = (u64)((u8*)t3) + ((u64)(u32)t8 << 2);
    u32 v5 = At<u32>((void*)t10, 0x0);
    u32 m64;
    u32 m81;
    if (!((u32)(t9 & v5) != 0)) {
        m64 = v5;
        goto tail0;
    }
    {
        u32 v6 = (u32)self->mUnk00;
        u32 t11 = (u32)(v6 + 0x1Fu);
        u32 t12 = (u32)((t11 >> 5) & 0x7);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = (u32)(t8 & 0xFFu);
        u32 m12;
        u64 m10;
        u64 m11;
        u32 m41;
        if ((s32)t13 <= (s32)(u32)(u8)t8) {
            m12 = v5;
            m10 = (u64)t14;
            m11 = (u64)t8;
            goto tail1;
        }
        {
            u32 t15 = (u32)(~v5);
            u32 t16 = (u32)__builtin_bitreverse32(t15);
            u32 t17 = (u32)(u32)(t16 == 0 ? 32 : __builtin_clz(t16));
            u32 m1;
            u64 m0;
            u32 m3;
            u64 m2;
            u32 m7;
            if (t17 >= 0x20u) {
                u32 t18 = (u32)((t7 >> 5) & 0x7FF);
                u64 l0 = (u64)t18;
                for (;;) {
                    if ((s32)t13 <= (s32)(u32)(u64)((u64)l0 + 0x1)) {
                        u64 t19 = (u64)((u64)((u64)l0 + 0x1) & 0xFFull);
                        u64 t20 = (u64)((u8*)t3) + (t19 << 2);
                        u32 v7 = At<u32>((void*)t20, 0x0);
                        m12 = v7;
                        m10 = (u64)((u64)l0 + 0x1);
                        m11 = t19;
                        goto tail1;
                    } else {
                        u64 t21 = (u64)&((f32*)(t3))[(u64)((u64)l0 + 0x1)];
                        u32 v8 = At<u32>((void*)t21, 0x0);
                        u32 t22 = (u32)(~v8);
                        u32 t23 = (u32)__builtin_bitreverse32(t22);
                        u32 t24 = (u32)(u32)(t23 == 0 ? 32 : __builtin_clz(t23));
                        if (t24 <= 0x1Fu) {
                            m1 = t24;
                            m0 = (u64)((u64)l0 + 0x1);
                            m3 = v8;
                            m2 = (u64)((u64)l0 + 0x1);
                            goto tail2;
                        } else {
                            l0 = (u64)((u64)l0 + 0x1);
                            continue;
                        }
                    }
                }
            } else {
                m1 = t17;
                m0 = (u64)t14;
                m3 = v5;
                m2 = (u64)t8;
                goto tail2;
            }
            tail2:;
            {
                u32 t25 = (u32)(m1 + ((u32)m0 << 5));
                u32 t26 = (u32)(0x1u << (m1 & 31));
                u32 t27 = (u32)(t26 | m3);
                u64 t28 = (u64)((u8*)t3) + (m2 << 2);
                At<u32>((void*)t28, 0x0) = t27;
                m7 = t25;
            }
            m41 = m7;
            goto tail4;
        }
        tail1:;
        {
            u32 t29 = (u32)(~m12);
            u32 t30 = (u32)__builtin_bitreverse32(t29);
            u32 t31 = (u32)(u32)(t30 == 0 ? 32 : __builtin_clz(t30));
            u32 m33;
            if (t31 > 0x1Fu) {
                goto tail5;
            }
            {
                u32 t32 = (u32)(v6 & 0x1Fu);
                u32 m13;
                if ((u32)(v6 & 0x1Fu) == 0) {
                    goto tail6;
                } else {
                    if (t31 >= t32) {
                        goto tail5;
                    } else {
                        goto tail6;
                    }
                }
                tail6:;
                {
                    u32 t33 = (u32)(t31 + ((u32)m10 << 5));
                    u32 t34 = (u32)(0x1u << (t31 & 31));
                    u32 t35 = (u32)(t34 | m12);
                    u64 t36 = (u64)((u8*)t3) + (m11 << 2);
                    At<u32>((void*)t36, 0x0) = t35;
                    m13 = t33;
                }
                m33 = m13;
                goto tail8;
            }
            tail5:;
            {
                u32 t37 = (u32)(t7 & 0xFFu);
                u32 m27;
                if (t37 < 0x20u) {
                    goto tail9;
                }
                {
                    u32 m18;
                    u64 l1 = 0x0;
                    u64 l2 = 0x0;
                    for (;;) {
                        u64 t38 = (u64)((u8*)t3) + (l1 << 2);
                        u32 v9 = At<u32>((void*)t38, 0x0);
                        u32 t39 = (u32)(~v9);
                        u32 t40 = (u32)__builtin_bitreverse32(t39);
                        u32 t41 = (u32)(u32)(t40 == 0 ? 32 : __builtin_clz(t40));
                        if (t41 <= 0x1Fu) {
                            u32 t42 = (u32)(t41 - (u32)l2);
                            u32 t43 = (u32)(0x1u << (t41 & 31));
                            u32 t44 = (u32)(t43 | v9);
                            u64 t45 = (u64)((u8*)t3) + (l1 << 2);
                            At<u32>((void*)t45, 0x0) = t44;
                            m18 = t42;
                            break;
                        } else {
                            u32 t46 = (u32)(t8 & 0xFFu);
                            u32 t47 = (u32)(((u32)(t8 & 0xFEu) != 0) ? t46 : 0x0u + 1);
                            u32 t48 = (u32)((u32)l2 - 0x20u);
                            if ((u64)((u64)l1 + 0x1) != (u64)t47) {
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                u64 nl2 = (u64)t48;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto tail9;
                            }
                        }
                    }
                    m27 = m18;
                    goto tail10;
                }
                tail9:;
                {
                    u32 t49 = (u32)(t11 >> 3);
                    u32 t50 = (u32)(t49 & 0x1Cu);
                    Fn_memset(t3, 0x0, (u64)t50);
                    u64 t51 = (u64)((u8*)t3) + ((u64)t8 << 2);
                    u32 v10 = At<u32>((void*)t51, 0x0);
                    m64 = v10;
                    goto tail0;
                }
                tail10:;
                m33 = m27;
            }
            tail8:;
            m41 = m33;
        }
        tail4:;
        m81 = m41;
        goto tail11;
    }
    tail0:;
    {
        u32 t52 = (u32)(m64 | t9);
        u64 t53 = (u64)((u8*)t3) + ((u64)t8 << 2);
        At<u32>((void*)t53, 0x0) = t52;
        m81 = t7;
    }
    tail11:;
    return m81;
}

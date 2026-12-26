// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemset(u64, int, u32) __asm__("memset");

struct Obj3715DC {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x3];
    u32 mUnk04;  // 0x04
};

struct Arg1_3715DC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71003715DC(Obj3715DC* self, Arg1_3715DC* a1) __asm__("Fn_71003715DC");

// 0x71003715DC
u32 Fn_71003715DC(Obj3715DC* self, Arg1_3715DC* a1) {
    u32 v0 = self->mUnk04;
    u64 t0 = (u64)(((u64)v0 >> 26) & 7);
    u8* t2 = (u8*)((u64)((Stride<8>*)(u64)a1 + t0));
    u64 t3 = At<u64>(t2, 0x18) + (((u64)v0 & 0x7FFull) << 2);
    u8* v2 = (u8*)a1->mUnk10;
    u32 v3 = self->mUnk00;
    u32 t4 = 0x3039u + At<u32>(v2, 0) * 0x41C64E6Du;
    At<u32>(v2, 0) = t4;
    u32 t5 = t4 >> 16;
    u32 t7 = t5 - (v3 == 0 ? 0 : t5 / v3) * v3;
    u32 t8 = t7 >> 5;
    u32 t9 = 1 << (t7 & 31);
    u8* t10 = (u8*)((u64)((u8*)t3) + ((u64)(u32)t8 << 2));
    u32 v5 = At<u32>(t10, 0);
    u32 m64;
    u32 m81;
    if (!((u32)(t9 & v5) != 0)) {
        m64 = v5;
        goto tail0;
    }
    {
        u32 v6 = self->mUnk00;
        u32 t11 = v6 + 0x1Fu;
        u32 t13 = ((t11 >> 5) & 7) - 1;
        u32 t14 = t8 & 0xFFu;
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
            u32 t16 = (u32)__builtin_bitreverse32(~v5);
            u32 t17 = t16 == 0 ? 32 : __builtin_clz(t16);
            u32 m1;
            u64 m0;
            u32 m3;
            u64 m2;
            u32 m7;
            if (t17 >= 0x20u) {
                u64 l0 = (u64)((t7 >> 5) & 0x7FF);
                for (;;) {
                    if ((s32)t13 <= (s32)(u32)(u64)((u64)l0 + 0x1)) {
                        u64 t19 = (u64)((u64)((u64)l0 + 0x1) & 0xFFull);
                        u8* t20 = (u8*)((u64)((u8*)t3) + (t19 << 2));
                        m12 = At<u32>(t20, 0);
                        m10 = (u64)((u64)l0 + 0x1);
                        m11 = t19;
                        goto tail1;
                    } else {
                        u8* t21 = (u8*)((u64)&((f32*)(t3))[(u64)((u64)l0 + 0x1)]);
                        u32 v8 = At<u32>(t21, 0);
                        u32 t23 = (u32)__builtin_bitreverse32(~v8);
                        u32 t24 = t23 == 0 ? 32 : __builtin_clz(t23);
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
                u8* t28 = (u8*)((u64)((u8*)t3) + (m2 << 2));
                At<u32>(t28, 0) = (1 << (m1 & 31)) | m3;
                m7 = t25;
            }
            m41 = m7;
            goto tail4;
        }
        tail1:;
        {
            u32 t30 = (u32)__builtin_bitreverse32(~m12);
            u32 t31 = t30 == 0 ? 32 : __builtin_clz(t30);
            u32 m33;
            if (t31 > 0x1Fu) {
                goto tail5;
            }
            {
                u32 t32 = v6 & 0x1Fu;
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
                    u8* t36 = (u8*)((u64)((u8*)t3) + (m11 << 2));
                    At<u32>(t36, 0) = (1 << (t31 & 31)) | m12;
                    m13 = t33;
                }
                m33 = m13;
                goto tail8;
            }
            tail5:;
            {
                u32 m27;
                if ((t7 & 0xFFu) < 0x20u) {
                    goto tail9;
                }
                {
                    u32 m18;
                    u64 l1 = 0;
                    u64 l2 = 0;
                    for (;;) {
                        u8* t38 = (u8*)((u64)((u8*)t3) + (l1 << 2));
                        u32 v9 = At<u32>(t38, 0);
                        u32 t40 = (u32)__builtin_bitreverse32(~v9);
                        u32 t41 = t40 == 0 ? 32 : __builtin_clz(t40);
                        if (t41 <= 0x1Fu) {
                            u32 t42 = t41 - (u32)l2;
                            u8* t45 = (u8*)((u64)((u8*)t3) + (l1 << 2));
                            At<u32>(t45, 0) = (1 << (t41 & 31)) | v9;
                            m18 = t42;
                            break;
                        } else {
                            u32 t47 = (u32)(((u32)(t8 & 0xFEu) != 0) ? (t8 & 0xFFu) : 0 + 1);
                            u32 t48 = (u32)l2 - 0x20u;
                            if ((u64)l1 + 0x1 != (u64)t47) {
                                l1 = (u64)l1 + 0x1;
                                l2 = (u64)t48;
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
                    RawMemset(t3, 0, (u64)((t11 >> 3) & 0x1Cu));
                    u8* t51 = (u8*)((u64)((u8*)t3) + ((u64)t8 << 2));
                    m64 = At<u32>(t51, 0);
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
        u8* t53 = (u8*)((u64)((u8*)t3) + ((u64)t8 << 2));
        At<u32>(t53, 0) = m64 | t9;
        m81 = t7;
    }
    tail11:;
    return m81;
}

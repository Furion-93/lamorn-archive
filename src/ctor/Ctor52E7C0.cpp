// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2150[] __asm__("g_71017C2150");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj52E7C0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Ret52E7C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret52E7C0 Fn_710052E7C0(Obj52E7C0* self, u64 a1, u8* a2) __asm__("Fn_710052E7C0");

// 0x710052E7C0
Ret52E7C0 Fn_710052E7C0(Obj52E7C0* self, u64 a1, u8* a2) {
    Ret52E7C0 ret;
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    u64 m40;
    if (t0 == 0xFFu) {
        u32 v0 = self->mUnk10;
        u64 m4;
        if (v0 == 0) {
            m4 = 0x0;
        } else {
            u64 v1 = self->mUnk18;
            u64 t1 = (u64)&((u64*)(v1))[0x0ull];
            u64 v2 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)(v2 + 0x14B0ull);
            u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x10) = 0x0;
            At<void*>((void*)r0, 0x0) = G_71017C2150;
            At<u64>((void*)r0, 0x8) = 0x0;
            At<u64>((void*)r0, 0x18) = 0x0;
            At<u64>((void*)r0, 0x30) = 0x0;
            At<u64>((void*)r0, 0x20) = 0x0;
            At<u64>((void*)r0, 0x28) = 0x0;
            u64 v3 = At<u64>(a2, 0x0);
            At<u64>((void*)r0, 0x18) = v3;
            u64 v4 = At<u64>(a2, 0x8);
            u64 v5 = At<u64>(a2, 0x10);
            At<u64>((void*)r0, 0x20) = v4;
            At<u64>((void*)r0, 0x28) = v5;
            u64 v6 = At<u64>(a2, 0x18);
            At<u64>((void*)r0, 0x30) = v6;
            if (v6 != 0) {
                At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;
            }
            At<u64>((void*)r0, 0x38) = t2;
            u64 v7 = At<u64>((void*)v2, 0x14B8);
            At<u64>((void*)r0, 0x8) = v7;
            At<u64>((void*)r0, 0x10) = 0x0;
            if (v7 != 0) {
                At<u64>((void*)v7, 0x10) = r0;
            }
            u64 v8 = At<u64>((void*)v2, 0x14C0);
            At<void*>((void*)v2, 0x14C0) = (u8*)v8 + 0x1;
            u64 v9 = At<u64>((void*)v2, 0x14B0);
            if (!(v9 != 0)) {
                At<u64>((void*)t2, 0x0) = r0;
            }
            u64 v10 = At<u64>((void*)v2, 0x14B8);
            if (!(v10 != v7)) {
                At<u64>((void*)v2, 0x14B8) = r0;
            }
            m4 = r0;
        }
        m40 = m4;
    } else {
        u64 v11 = self->mUnk18;
        u64 v12 = (u64)(s32)self->mUnk10;
        u64 t3 = (u64)&((u64*)(v11))[v12];
        u64 m15;
        if ((s32)(u32)v12 < (s32)0x1u) {
            m15 = v11;
        } else {
            u64 t4 = (u64)(v12 & 0x1FFFFFFFFFFFFFFFull);
            u64 m9;
            u64 l0 = v11;
            u64 l1 = t4;
            for (;;) {
                u64 t5 = (u64)(l1 >> 1);
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t7 = (u64)(l1 + t6);
                u64 t8 = (u64)&((u64*)(l0))[t5];
                u64 v13 = At<u64>((void*)t8, 0x0);
                u64 t9 = (u64)((u8*)v13) + 0x1598ull;
                u32 v14 = (u32)At<u8>((void*)t9, 0x0);
                u64 t10 = (u64)((v14 < t0) ? t7 : t5);
                u64 t11 = (u64)((v14 < t0) ? (u64)(u64)((u8*)t8 + 0x8) : l0);
                if ((s64)t10 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m9 = t11;
                    break;
                }
            }
            m15 = m9;
        }
        u64 m30;
        if ((u8*)m15 == (u8*)t3) {
            m30 = 0x0;
        } else {
            u64 v15 = At<u64>((void*)m15, 0x0);
            u64 t12 = (u64)((u8*)v15) + 0x1598ull;
            u32 v16 = (u32)At<u8>((void*)t12, 0x0);
            u64 m20;
            if (v16 <= t0) {
                u64 t13 = (u64)(m15 - v11);
                u64 t14 = (u64)((s64)t13 >> 3);
                u64 t15 = (u64)&((u64*)(v11))[t14];
                u64 v17 = At<u64>((void*)t15, 0x0);
                u64 t16 = (u64)(v17 + 0x14B0ull);
                u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<u64>((void*)r1, 0x10) = 0x0;
                At<void*>((void*)r1, 0x0) = G_71017C2150;
                At<u64>((void*)r1, 0x8) = 0x0;
                At<u64>((void*)r1, 0x18) = 0x0;
                At<u64>((void*)r1, 0x30) = 0x0;
                At<u64>((void*)r1, 0x20) = 0x0;
                At<u64>((void*)r1, 0x28) = 0x0;
                u64 v18 = At<u64>(a2, 0x0);
                At<u64>((void*)r1, 0x18) = v18;
                u64 v19 = At<u64>(a2, 0x8);
                u64 v20 = At<u64>(a2, 0x10);
                At<u64>((void*)r1, 0x20) = v19;
                At<u64>((void*)r1, 0x28) = v20;
                u64 v21 = At<u64>(a2, 0x18);
                At<u64>((void*)r1, 0x30) = v21;
                if (v21 != 0) {
                    At<void*>((void*)r1, 0x18) = (u8*)r1 + 0x18;
                }
                At<u64>((void*)r1, 0x38) = t16;
                u64 v22 = At<u64>((void*)v17, 0x14B8);
                At<u64>((void*)r1, 0x8) = v22;
                At<u64>((void*)r1, 0x10) = 0x0;
                if (v22 != 0) {
                    At<u64>((void*)v22, 0x10) = r1;
                }
                u64 v23 = At<u64>((void*)v17, 0x14C0);
                At<void*>((void*)v17, 0x14C0) = (u8*)v23 + 0x1;
                u64 v24 = At<u64>((void*)v17, 0x14B0);
                if (!(v24 != 0)) {
                    At<u64>((void*)t16, 0x0) = r1;
                }
                u64 v25 = At<u64>((void*)v17, 0x14B8);
                if (!(v25 != v22)) {
                    At<u64>((void*)v17, 0x14B8) = r1;
                }
                m20 = r1;
            } else {
                m20 = 0x0;
            }
            m30 = m20;
        }
        m40 = m30;
    }
    ret.mUnk00 = m40;
    return ret;
}

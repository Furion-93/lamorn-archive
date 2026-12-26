// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2150[] __asm__("g_71017C2150");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj52E7C0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Ret52E7C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

struct Arg2_52E7C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret52E7C0 Fn_710052E7C0(Obj52E7C0* self, u64 a1, Arg2_52E7C0* a2) __asm__("Fn_710052E7C0");

// 0x710052E7C0
Ret52E7C0 Fn_710052E7C0(Obj52E7C0* self, u64 a1, Arg2_52E7C0* a2) {
    Ret52E7C0 ret;
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    u64 m40;
    if (t0 == 0xFFu) {
        u32 v0 = self->mUnk10;
        u64 m4;
        if (v0 == 0) {
            m4 = 0;
        } else {
            u8* t1 = (u8*)((u64)&((u64*)(self->mUnk18))[0]);
            u64 v2 = At<u64>(t1, 0);
            u64 t2 = v2 + 0x14B0ull;
            u64 r0 = AllocTagged(0x40, kAllocTag, 0);
            At<u64>((void*)r0, 0x10) = 0;
            At<void*>((void*)r0, 0) = Vtable_71017C2150;
            At<u64>((void*)r0, 0x8) = 0;
            At<u64>((void*)r0, 0x18) = 0;
            At<u64>((void*)r0, 0x30) = 0;
            At<u64>((void*)r0, 0x20) = 0;
            At<u64>((void*)r0, 0x28) = 0;
            At<u64>((void*)r0, 0x18) = a2->mUnk00;
            u64 v4 = a2->mUnk08;
            u64 v5 = a2->mUnk10;
            At<u64>((void*)r0, 0x20) = v4;
            At<u64>((void*)r0, 0x28) = v5;
            u64 v6 = a2->mUnk18;
            At<u64>((void*)r0, 0x30) = v6;
            if (v6 != 0) {
                At<void*>((void*)r0, 0x18) = (u8*)r0 + 0x18;
            }
            At<u64>((void*)r0, 0x38) = t2;
            u64 v7 = At<u64>((void*)v2, 0x14B8);
            At<u64>((void*)r0, 0x8) = v7;
            At<u64>((void*)r0, 0x10) = 0;
            if (v7 != 0) {
                At<u64>((void*)v7, 0x10) = r0;
            }
            At<void*>((void*)v2, 0x14C0) = At<u8*>((void*)v2, 0x14C0) + 0x1;
            if (At<u64>((void*)v2, 0x14B0) == 0) {
                At<u64>((void*)t2, 0) = r0;
            }
            if (At<u64>((void*)v2, 0x14B8) == v7) {
                At<u64>((void*)v2, 0x14B8) = r0;
            }
            m4 = r0;
        }
        m40 = m4;
    } else {
        u64 v11 = self->mUnk18;
        u64 v12 = (u64)(s32)self->mUnk10;
        u8* t3 = (u8*)((u64)&((u64*)(v11))[v12]);
        u64 m15;
        if ((s32)(u32)v12 < (s32)1) {
            m15 = v11;
        } else {
            u64 m9;
            u64 l0 = v11;
            u64 l1 = v12 & 0x1FFFFFFFFFFFFFFFull;
            for (;;) {
                u64 t5 = l1 >> 1;
                u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u8* t8 = (u8*)((u64)&((u64*)(l0))[t5]);
                u8* t9 = (u8*)((u64)(At<u8*>(t8, 0)) + 0x1598ull);
                u32 v14 = (u32)At<u8>(t9, 0);
                u64 t10 = (u64)((v14 < t0) ? (l1 + t6) : t5);
                u64 t11 = (u64)((v14 < t0) ? (u64)(t8 + 0x8) : l0);
                if ((s64)t10 > (s64)0) {
                    l0 = t11;
                    l1 = t10;
                    continue;
                }
                m9 = t11;
                break;
            }
            m15 = m9;
        }
        u64 m30;
        if ((u8*)m15 == t3) {
            m30 = 0;
        } else {
            u8* t12 = (u8*)((u64)(At<u8*>((void*)m15, 0)) + 0x1598ull);
            u32 v16 = (u32)At<u8>(t12, 0);
            u64 m20;
            if (v16 <= t0) {
                u64 t14 = (u64)((s64)(m15 - v11) >> 3);
                u8* t15 = (u8*)((u64)&((u64*)(v11))[t14]);
                u64 v17 = At<u64>(t15, 0);
                u64 t16 = v17 + 0x14B0ull;
                u64 r1 = AllocTagged(0x40, kAllocTag, 0);
                At<u64>((void*)r1, 0x10) = 0;
                At<void*>((void*)r1, 0) = Vtable_71017C2150;
                At<u64>((void*)r1, 0x8) = 0;
                At<u64>((void*)r1, 0x18) = 0;
                At<u64>((void*)r1, 0x30) = 0;
                At<u64>((void*)r1, 0x20) = 0;
                At<u64>((void*)r1, 0x28) = 0;
                At<u64>((void*)r1, 0x18) = a2->mUnk00;
                u64 v19 = a2->mUnk08;
                u64 v20 = a2->mUnk10;
                At<u64>((void*)r1, 0x20) = v19;
                At<u64>((void*)r1, 0x28) = v20;
                u64 v21 = a2->mUnk18;
                At<u64>((void*)r1, 0x30) = v21;
                if (v21 != 0) {
                    At<void*>((void*)r1, 0x18) = (u8*)r1 + 0x18;
                }
                At<u64>((void*)r1, 0x38) = t16;
                u64 v22 = At<u64>((void*)v17, 0x14B8);
                At<u64>((void*)r1, 0x8) = v22;
                At<u64>((void*)r1, 0x10) = 0;
                if (v22 != 0) {
                    At<u64>((void*)v22, 0x10) = r1;
                }
                At<void*>((void*)v17, 0x14C0) = At<u8*>((void*)v17, 0x14C0) + 0x1;
                if (At<u64>((void*)v17, 0x14B0) == 0) {
                    At<u64>((void*)t16, 0) = r1;
                }
                if (At<u64>((void*)v17, 0x14B8) == v22) {
                    At<u64>((void*)v17, 0x14B8) = r1;
                }
                m20 = r1;
            } else {
                m20 = 0;
            }
            m30 = m20;
        }
        m40 = m30;
    }
    ret.mUnk00 = m40;
    return ret;
}

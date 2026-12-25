// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE508[] __asm__("g_71017BE508");
void Fn_710040EE58(void*, u64) __asm__("Fn_710040EE58");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj40ECC8 {
    u8 mPad0[0x1F8];
    u32 mUnk1F8;  // 0x1F8
};

struct Ret40ECC8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret40ECC8 Init40ECC8(Obj40ECC8* self);

// 0x710040ECC8
Ret40ECC8 Init40ECC8(Obj40ECC8* self) {
    Ret40ECC8 ret;
    u64 r0 = Fn_AllocTagged(0x3738, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017BE508;
    At<u8>((void*)r0, 0x14) = 0x0;
    At<u32>((void*)r0, 0x10) = 0x0;
    At<u32>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x3720) = 0x0;
    At<u64>((void*)r0, 0x3728) = 0x0;
    At<void*>((void*)r0, 0x3730) = (u8*)r0 + 0x20;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 l0 = (u64)(u64)(u8*)self + 0xE08;
    u64 l1 = 0x0;
    for (;;) {
        u32 v0 = self->mUnk1F8;
        u32 t0 = (u32)(v0 >> ((u32)l1 & 31));
        if ((u32)(t0 & 0xFFu) != 0) {
            u32 m0;
            if (((t0 >> 0) & 1) == 0) {
                m0 = v0;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0xC08);
                u32 v1 = self->mUnk1F8;
                m0 = v1;
            }
            u32 t1 = (u32)((u32)l1 + 0x1u);
            u32 t2 = (u32)(m0 >> (t1 & 31));
            u32 m1;
            if (((t2 >> 0) & 1) == 0) {
                m1 = m0;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0xA50);
                u32 v2 = self->mUnk1F8;
                m1 = v2;
            }
            u32 t3 = (u32)((u32)l1 + 0x2u);
            u32 t4 = (u32)(m1 >> (t3 & 31));
            u32 m2;
            if (((t4 >> 0) & 1) == 0) {
                m2 = m1;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0x898);
                u32 v3 = self->mUnk1F8;
                m2 = v3;
            }
            u32 t5 = (u32)((u32)l1 + 0x3u);
            u32 t6 = (u32)(m2 >> (t5 & 31));
            u32 m3;
            if (((t6 >> 0) & 1) == 0) {
                m3 = m2;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0x6E0);
                u32 v4 = self->mUnk1F8;
                m3 = v4;
            }
            u32 t7 = (u32)((u32)l1 + 0x4u);
            u32 t8 = (u32)(m3 >> (t7 & 31));
            u32 m4;
            if (((t8 >> 0) & 1) == 0) {
                m4 = m3;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0x528);
                u32 v5 = self->mUnk1F8;
                m4 = v5;
            }
            u32 t9 = (u32)((u32)l1 + 0x5u);
            u32 t10 = (u32)(m4 >> (t9 & 31));
            u32 m5;
            if (((t10 >> 0) & 1) == 0) {
                m5 = m4;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0x370);
                u32 v6 = self->mUnk1F8;
                m5 = v6;
            }
            u32 t11 = (u32)((u32)l1 + 0x6u);
            u32 t12 = (u32)(m5 >> (t11 & 31));
            u32 m6;
            if (((t12 >> 0) & 1) == 0) {
                m6 = m5;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u64)(u8*)l0 - 0x1B8);
                u32 v7 = self->mUnk1F8;
                m6 = v7;
            }
            u32 t13 = (u32)((u32)l1 + 0x7u);
            u32 t14 = (u32)(m6 >> (t13 & 31));
            if (!(((t14 >> 0) & 1) == 0)) {
                Fn_710040EE58((u8*)r0 + 0x10, l0);
            }
        }
        u32 t15 = (u32)((u32)l1 + 0x8u);
        if (t15 != 0x20u) {
            u64 nl0 = (u64)(u64)(u8*)l0 + 0xDC0;
            u64 nl1 = (u64)t15;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            break;
        }
    }
    return ret;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE508[] __asm__("g_71017BE508");
void Fn_710040EE58(void*, u64) __asm__("Fn_710040EE58");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj40ECC8 {
    u8 mPad00[0x1F8];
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
    u64 r0 = AllocTagged(0x3738, 2, 1, 8, kAllocTag, G_710139F555);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017BE508;
    At<u8>((void*)r0, 0x14) = 0;
    At<u32>((void*)r0, 0x10) = 0;
    At<u32>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x3720) = 0;
    At<u64>((void*)r0, 0x3728) = 0;
    At<void*>((void*)r0, 0x3730) = (u8*)r0 + 0x20;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 l0 = (u64)(u8*)self + 0xE08;
    u64 l1 = 0;
    for (;;) {
        u32 v0 = self->mUnk1F8;
        u32 t0 = (u32)(v0 >> ((u32)l1 & 31));
        if ((u32)(t0 & 0xFFu) != 0) {
            u32 m0;
            if (((t0 >> 0) & 1) == 0) {
                m0 = v0;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0xC08);
                m0 = self->mUnk1F8;
            }
            u32 t1 = (u32)((u32)l1 + 1);
            u32 t2 = (u32)(m0 >> (t1 & 31));
            u32 m1;
            if (((t2 >> 0) & 1) == 0) {
                m1 = m0;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0xA50);
                m1 = self->mUnk1F8;
            }
            u32 t3 = (u32)((u32)l1 + 2);
            u32 t4 = (u32)(m1 >> (t3 & 31));
            u32 m2;
            if (((t4 >> 0) & 1) == 0) {
                m2 = m1;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0x898);
                m2 = self->mUnk1F8;
            }
            u32 t5 = (u32)((u32)l1 + 3);
            u32 t6 = (u32)(m2 >> (t5 & 31));
            u32 m3;
            if (((t6 >> 0) & 1) == 0) {
                m3 = m2;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0x6E0);
                m3 = self->mUnk1F8;
            }
            u32 t7 = (u32)((u32)l1 + 4);
            u32 t8 = (u32)(m3 >> (t7 & 31));
            u32 m4;
            if (((t8 >> 0) & 1) == 0) {
                m4 = m3;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0x528);
                m4 = self->mUnk1F8;
            }
            u32 t9 = (u32)((u32)l1 + 5);
            u32 t10 = (u32)(m4 >> (t9 & 31));
            u32 m5;
            if (((t10 >> 0) & 1) == 0) {
                m5 = m4;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0x370);
                m5 = self->mUnk1F8;
            }
            u32 t11 = (u32)((u32)l1 + 6);
            u32 t12 = (u32)(m5 >> (t11 & 31));
            u32 m6;
            if (((t12 >> 0) & 1) == 0) {
                m6 = m5;
            } else {
                Fn_710040EE58((u8*)r0 + 0x10, (u64)(u8*)l0 - 0x1B8);
                m6 = self->mUnk1F8;
            }
            u32 t13 = (u32)((u32)l1 + 7);
            u32 t14 = (u32)(m6 >> (t13 & 31));
            if (!(((t14 >> 0) & 1) == 0)) {
                Fn_710040EE58((u8*)r0 + 0x10, l0);
            }
        }
        u32 t15 = (u32)((u32)l1 + 8);
        if (t15 == 0x20u) {
            break;
        }
        l0 = (u64)(u8*)l0 + 0xDC0;
        l1 = (u64)t15;
    }
    return ret;
}

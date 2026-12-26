// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj60EF8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u16 mUnk34;  // 0x34
    u16 mUnk36;  // 0x36
    u8 mPad38[0x218];
    u32 mUnk250;  // 0x250
    u32 mUnk254;  // 0x254
    u8 mPad258[0x60];
    u16 mUnk2B8;  // 0x2B8
    u8 mPad2BA[0x2];
    u32 mUnk2BC;  // 0x2BC
};

u64 Init60EF8C(Obj60EF8C* self, u8* a1);

// 0x710060EF8C
u64 Init60EF8C(Obj60EF8C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(self, 0xD) = At<u64>(a1, 0xD);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    RawMemset((u8*)self + 0x38, 0, 0x140);
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk18 = At<u32>(a1, 0x18);
    u64 v4 = At<u64>(a1, 0x20);
    u64 v5 = At<u64>(a1, 0x28);
    self->mUnk20 = v4;
    self->mUnk28 = v5;
    self->mUnk30 = At<u32>(a1, 0x30);
    u32 v7 = (u32)At<u16>(a1, 0x34);
    self->mUnk34 = (u16)v7;
    u32 v8 = (u32)At<u16>(a1, 0x36);
    self->mUnk36 = (u16)v8;
    if ((u64)v7 != 0) {
        u64 t0 = (u64)(-(u64)v7);
        u64 l0 = 0x2F;
        u64 l1 = 0x38;
        for (;;) {
            u8* t1 = (u8*)((u64)((u64)a1 + l1));
            u8* t2 = (u8*)((u64)((u64)self + l1));
            u64 v9 = At<u64>(t1, 0);
            u64 v10 = At<u64>(t1, 0x8);
            At<u64>(t2, 0) = v9;
            At<u64>(t2, 0x8) = v10;
            u8* t3 = (u8*)((u64)(a1) + (l0 << 3));
            u64 v11 = At<u64>(t3, 0);
            u8* t4 = (u8*)((u64)(self) + (l0 << 3));
            At<u64>(t4, 0) = v11;
            u64 t5 = (u64)(t0 + (u64)((u8*)l0 + 0x1));
            if (t5 == 0x2Full) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x1;
            l1 = (u64)(u8*)l1 + 0x10;
        }
    }
    if (v8 != 0) {
        if (!(v8 > 0x14u)) {
            u64 t6 = (u64)(0x43ull - (u64)v8);
            u64 t7 = (u64)(0x178ull - ((u64)v8 << 4));
            u64 l2 = t7;
            u64 l3 = t6;
            for (;;) {
                u8* t8 = (u8*)((u64)((u64)a1 + l2));
                u8* t9 = (u8*)((u64)((u64)self + l2));
                u64 v12 = At<u64>(t8, 0);
                u64 v13 = At<u64>(t8, 0x8);
                At<u64>(t9, 0) = v12;
                At<u64>(t9, 0x8) = v13;
                u8* t10 = (u8*)((u64)&((u64*)(a1))[l3]);
                u64 v14 = At<u64>(t10, 0);
                u8* t11 = (u8*)((u64)&((u64*)(self))[l3]);
                At<u64>(t11, 0) = v14;
                if ((u32)l3 != 0x42u) {
                    l2 = (u64)(u8*)l2 + 0x10;
                    l3 = (u64)(u8*)l3 + 0x1;
                    continue;
                }
                break;
            }
        }
    }
    RawMemcpy((u64)(u8*)self + 0x218, (u64)(u8*)a1 + 0x218, 0x38);
    self->mUnk250 = At<u32>(a1, 0x250);
    u64 v16 = (u64)(s32)At<u32>(a1, 0x254);
    self->mUnk254 = (u32)v16;
    if ((u32)v16 != 0) {
        u64 l4 = (u64)(u8*)self + 0x258;
        u8 (*l5)[0x30] = (u8 (*)[0x30])((u64)(u8*)a1 + 0x258);
        u8 (*e5)[0x30] = l5 + (v16);
        for (; l5 != e5; ++l5) {
            RawMemcpy(l4, ((u64)l5), 0x30);
            l4 = (u64)(u8*)l4 + 0x30;
        }
    }
    self->mUnk2B8 = (u16)((u32)At<u16>(a1, 0x2B8));
    u64 v18 = (u64)(s32)At<u32>(a1, 0x2BC);
    self->mUnk2BC = (u32)v18;
    if ((u32)v18 != 0) {
        u64 l7 = (u64)(u8*)a1 + 0x2C0;
        u64 l8 = v18;
        u64 l9 = (u64)(u8*)self + 0x2C0;
        for (;;) {
            u64 v19 = At<u64>((void*)l7, 0);
            u64 v20 = At<u64>((void*)l7, 0x8);
            u64 t13 = l8 - 1;
            At<u64>((void*)l9, 0) = v19;
            At<u64>((void*)l9, 0x8) = v20;
            if (l8 == 1) {
                break;
            }
            l7 = (u64)(u8*)l7 + 0x10;
            l8 = t13;
            l9 = (u64)(u8*)l9 + 0x10;
        }
    }
    RawMemcpy((u64)(u8*)self + 0x300, (u64)(u8*)a1 + 0x300, 0x2C);
    return RawMemcpy((u64)(u8*)self + 0x32C, (u64)(u8*)a1 + 0x32C, 0x44);
}

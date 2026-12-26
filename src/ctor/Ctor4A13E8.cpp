// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4A13E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init4A13E8(Obj4A13E8* self, u64 a1);

// 0x71004A13E8
void Init4A13E8(Obj4A13E8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m4;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m2;
        if ((u32)v2 == 0) {
            m2 = v1;
        } else {
            u64 l0 = v1;
            u64 l1 = v2 << 2;
            u64 l2 = r0;
            for (;;) {
                u64 t2 = l1 - 4;
                At<u32>((void*)l2, 0) = At<u32>((void*)l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x4;
                l1 = t2;
                l2 = (u64)(u8*)l2 + 0x4;
            }
            m2 = self->mUnk08;
        }
        u64 r1 = Free(m2);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m4 = r1;
    } else {
        m4 = (u64)self;
    }
    u64 v5 = (u64)(s32)self->mUnk14;
    if (v5 < (u64)a1) {
        u64 t3 = (u64)((u64)a1 << 5);
        u64 r2 = AllocArrayTagged(t3, kAllocTag, 0);
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m8;
        if ((u32)v7 == 0) {
            m8 = v6;
        } else {
            u64 t4 = (u64)(v6 + (v7 << 5));
            u64 l3 = v6;
            u64 l4 = r2;
            for (;;) {
                At<u64>((void*)l4, 0x10) = 0;
                At<u64>((void*)l4, 0x18) = 0;
                At<u64>((void*)l4, 0) = 0;
                At<u64>((void*)l4, 0x8) = 0;
                At<u64>((void*)l4, 0) = At<u64>((void*)l3, 0);
                u64 v9 = At<u64>((void*)l3, 0x8);
                u64 v10 = At<u64>((void*)l3, 0x10);
                At<u64>((void*)l4, 0x8) = v9;
                At<u64>((void*)l4, 0x10) = v10;
                u64 v11 = At<u64>((void*)l3, 0x18);
                At<u64>((void*)l4, 0x18) = v11;
                if (v11 != 0) {
                    At<u64>((void*)l4, 0) = l4;
                }
                if ((u64)((u8*)l3 + 0x20) != t4) {
                    l3 = (u64)(u8*)l3 + 0x20;
                    l4 = (u64)(u8*)l4 + 0x20;
                    continue;
                }
                break;
            }
            m8 = self->mUnk18;
        }
        u64 r3 = Free(m8);
        self->mUnk18 = r2;
        self->mUnk14 = (u32)a1;
    }

}

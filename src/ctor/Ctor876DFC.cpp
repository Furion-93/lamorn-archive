// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj876DFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100876DFC(Obj876DFC* self, u64 a1) __asm__("Fn_7100876DFC");

// 0x7100876DFC
u64 Fn_7100876DFC(Obj876DFC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m7;
    if (v0 >= (u64)a1) {
        m7 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x58ull);
        u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u));
            u64 l0 = (u64)(u8*)r0 + 0x28;
            u64 l1 = (u64)(u8*)v1 + 0x40;
            for (;;) {
                u32 v3 = At<u32>((void*)l1, -0x40);
                At<u32>((void*)l0, -0x28) = v3;
                u64 v4 = At<u64>((void*)l1, -0x3C);
                u64 v5 = At<u64>((void*)l1, -0x34);
                At<u64>((void*)l0, -0x14) = At<u64>((void*)l1, -0x2C);
                At<u64>((void*)l0, -0x1C) = v5;
                At<u64>((void*)l0, -0x24) = v4;
                u64 v7 = At<u64>((void*)l1, -0x24);
                At<u32>((void*)l0, -4) = At<u32>((void*)l1, -0x1C);
                At<u64>((void*)l0, -0xC) = v7;
                u64 v9 = At<u64>((void*)l1, 0x8);
                u64 v10 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x20) = v9;
                At<u64>((void*)l0, 0x28) = v10;
                if ((s32)v3 > 0) {
                    At<u64>((void*)l0, 0) = At<u64>((void*)l1, -0x18);
                    At<u64>((void*)l0, 0x8) = At<u64>((void*)l1, -0x10);
                    At<u64>((void*)l0, 0x10) = At<u64>((void*)l1, -8);
                    At<u64>((void*)l0, 0x18) = At<u64>((void*)l1, 0);
                } else {
                    At<u64>((void*)l0, 0x10) = 0;
                    At<u64>((void*)l0, 0x18) = 0;
                    At<u64>((void*)l0, 0) = 0;
                    At<u64>((void*)l0, 0x8) = 0;
                }
                if ((u8*)((u8*)l1 + 0x18) == t1) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x58;
                l1 = (u64)(u8*)l1 + 0x58;
            }
            m5 = self->mUnk08;
        } else {
            m5 = v1;
        }
        u64 r1 = Free(m5);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m7 = r1;
    }
    return m7;
}

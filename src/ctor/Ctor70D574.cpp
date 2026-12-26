// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 Vtable_7101783FD8[] __asm__("g_7101783FD8");
extern ENGINE_API u8 G_7101784228[] __asm__("g_7101784228");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Init70D704(u64) __asm__("_Z10Init70D704P9Obj70D704");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj70D574 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x47];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

struct Ret70D574 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret70D574 Init70D574(Obj70D574* self, u64 a1, u64 a2);

// 0x710070D574
Ret70D574 Init70D574(Obj70D574* self, u64 a1, u64 a2) {
    Ret70D574 ret;
    u64 r0 = AllocTagged(0xA8, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101783FD8;
    u64 v0 = self->mUnk68;
    u64 v1 = self->mUnk70;
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = (G_7101783D58 + 0x10);
    At<u64>((void*)r0, 0x18) = 0;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u16>((void*)r0, 0x3C) = 0;
    At<u32>((void*)r0, 0x3E) = 0xFFFF0000;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    At<void*>((void*)r0, 0x10) = (G_7101784228 + 0x10);
    At<u64>((void*)r0, 0x48) = self->mUnk10;
    u64 v5 = self->mUnk18;
    At<u64>((void*)r0, 0x50) = v5;
    ADD_REF_COUNT(v5);
    At<u8>((void*)r0, 0x60) = 0;
    u32 t16 = (u32)(((u32)self->mUnk20) & 1);
    At<u8>((void*)r0, 0x64) = (u8)t16;
    RawMemcpy((u8*)r0 + 0x68, (u8*)self + 0x24, 0x40);
    Init70D704(At<u64>((void*)r0, 0x48));
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 v9 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v9)(kEmptyOwner, v9);  // cold
        return ret;  // cold
    }
    return ret;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EB380[] __asm__("g_71017EB380");
extern u8 Vtable_71017EB418[] __asm__("g_71017EB418");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10BB020 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
};

struct Ret10BB020 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10BB020 Init10BB020(Obj10BB020* self);

// 0x71010BB020
Ret10BB020 Init10BB020(Obj10BB020* self) {
    Ret10BB020 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<u16>((void*)r0, 0x1C) = 0;
    At<void*>((void*)r0, 0x10) = G_71017EB380;
    At<void*>((void*)r0, 0) = Vtable_71017EB418;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    At<u8>((void*)r0, 0x1C) = (u8)((u32)self->mUnk0C);
    At<u8>((void*)r0, 0x1D) = (u8)((u32)self->mUnk0D);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v6 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v6)(r0, v6);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}

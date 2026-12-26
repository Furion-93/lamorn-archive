// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_710179F808[] __asm__("g_710179F808");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4ED6F0;

struct Ret4ED6F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret4ED6F0 Init4ED6F0(Obj4ED6F0* self, u8* a1);

// 0x71004ED6F0
Ret4ED6F0 Init4ED6F0(Obj4ED6F0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Ret4ED6F0 ret;
    At<u8>(frame, 0x18) = 0;
    u64 r0 = AllocTagged(0x58, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x1C) = 0;
    u32 v2 = At<u32>(kNoRef, 0);
    At<u32>((void*)r0, 0x8) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0xC) = (u32)(u64)self;
    At<void*>((void*)r0, 0) = Vtable_710179F808;
    At<u32>((void*)r0, 0x10) = v2;
    At<u32>((void*)r0, 0x14) = v2;
    At<u32>((void*)r0, 0x18) = v2;
    u32 v3 = (u32)At<u8>(frame, 0x18);
    At<u8>((void*)r0, 0x40) = (u8)v3;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0);
        At<u64>(frame, 0) = 0;
        At<u64>((void*)r0, 0x28) = v4;
        u32 v5 = (u32)At<u8>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        At<u8>(frame, 0x8) = 0;
        At<u8>((void*)r0, 0x30) = (u8)v5;
        At<u64>(frame, 0x10) = 0;
        At<u64>((void*)r0, 0x38) = v6;
    }
    At<u64>((void*)r0, 0x48) = v0;
    At<u64>((void*)r0, 0x50) = v1;
    ADD_REF_COUNT(kEmptyOwner);
    ret.mUnk00 = r0;
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    u32 v9 = (u32)At<u8>(frame, 0x18);
    if (v9 != 0) {
        u64 r2 = Fn_7100019F00((frame + 0));
    }
    return ret;
}

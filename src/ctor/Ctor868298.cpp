// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 Vtable_71017F14E8[] __asm__("g_71017F14E8");
extern u8 G_71017F15A0[] __asm__("g_71017F15A0");
u64 Fn_71008683AC(u64, void*) __asm__("Fn_71008683AC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj868298;

struct Ret868298 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret868298 Init868298(Obj868298* self, u8* a1);

// 0x7100868298
Ret868298 Init868298(Obj868298* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Ret868298 ret;
    u64 r0 = AllocTagged(0x60, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    ADD_REF_COUNT(v1);
    u64 r1 = Fn_71008683AC(r0, (frame + 0));
    At<u32>((void*)r0, 0x58) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017F14E8;
    u64 v2 = At<u64>(G_71013BFA88, 0);
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = 0;
    ret.mUnk08 = r0;
    At<void*>((void*)r0, 0x18) = G_71017F15A0;
    At<u64>((void*)r0, 0x20) = v2;
    At<u32>((void*)r0, 0x28) = At<u32>(G_71013BFA88, 0x8);
    At<u32>((void*)r0, 0x2C) = 0;
    u64 v4 = At<u64>(G_71013BFA88, 0x24);
    At<u32>((void*)r0, 0x38) = At<u32>(G_71013BFA88, 0x2C);
    At<u64>((void*)r0, 0x30) = v4;
    u64 v6 = At<u64>(kSegmentBase, 0);
    At<u32>((void*)r0, 0x44) = At<u32>(kSegmentBase, 0x8);
    At<u64>((void*)r0, 0x3C) = v6;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // cold
    }
    return ret;
}

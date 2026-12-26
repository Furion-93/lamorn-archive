// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017EE158[] __asm__("g_71017EE158");
void ConstructObj56FAA8(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj56F970;

struct Ret56F970 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret56F970 Init56F970(Obj56F970* self, u8* a1);

// 0x710056F970
Ret56F970 Init56F970(Obj56F970* self, u8* a1) {
    Ret56F970 ret;
    u64 r0 = AllocTagged(0x118, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017EE158;
    ConstructObj56FAA8((u8*)r0 + 0x18, 1);
    At<u8>(r0, 0xA4) = 0;
    At<u8>(r0, 0xB4) = 0;
    At<u64>(r0, 0xC0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(r0, 0xC8) = 0xFFFFFFFF;
    u64 v2 = At<u64>(r0, 0x8);
    At<u8>(r0, 0xBC) = 0;
    At<u8>(r0, 0xE0) = 0;
    At<u32>(r0, 0xE4) = 0;
    f32 v3 = At<f32>(v2, 0x8C);
    At<u32>(r0, 0xE8) = 0;
    At<u64>(r0, 0x104) = 0;
    At<u32>(r0, 0x10C) = 0;
    At<f32>(r0, 0x110) = v3;
    At<u32>(r0, 0x114) = 0;
    if (At<u8>(v2, 0xA9) != 0) {
        u32 v5 = At<u8>(r0, 0x90);  // cold
        At<u8>(r0, 0x90) = (u8)(v5 | 2);  // cold
    }
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v7 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64, f32))v7)(v1, v7, v3);  // cold
        return ret;  // cold
    }
    return ret;
}

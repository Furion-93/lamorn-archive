// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B19F0[] __asm__("g_71017B19F0");
extern u8 Vtable_71017B1A50[] __asm__("g_71017B1A50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822EF0[];  // GOT entry 0x7101822EF0
void ConstructAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj31FFC0;

struct Ret31FFC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret31FFC0 Fn_710031FFC0(Obj31FFC0* self) __asm__("Fn_710031FFC0");

// 0x710031FFC0
Ret31FFC0 Fn_710031FFC0(Obj31FFC0* self) {
    alignas(2) u8 loc1E[2];
    Ret31FFC0 ret;
    ConstructAllocFlagsScope((loc1E + 0), 0x100);
    u64 r1 = AllocTagged(0x168, kAllocTag, 0);
    At<u32>((void*)r1, 0x8) = 1;
    At<u32>((void*)r1, 0x18) = 0;
    At<u64>((void*)r1, 0x64) = 0;
    At<u64>((void*)r1, 0x6C) = 0;
    At<u64>((void*)r1, 0x74) = 0;
    At<u64>((void*)r1, 0x7C) = 0;
    At<u64>((void*)r1, 0x84) = 0;
    At<u64>((void*)r1, 0x8C) = 0;
    At<u64>((void*)r1, 0x98) = 0;
    At<u32>((void*)r1, 0xA0) = 0;
    At<u64>((void*)r1, 0xE0) = 0;
    At<u64>((void*)r1, 0xBC) = 0;
    At<void*>((void*)r1, 0x10) = ((u8*)((u64)Got_7101822EF0)) + 0x10;
    At<u64>((void*)r1, 0xC4) = 0;
    At<u64>((void*)r1, 0xCC) = 0;
    At<u64>((void*)r1, 0xD4) = 0;
    At<u32>((void*)r1, 0xE8) = 0;
    At<u8>((void*)r1, 0xEC) = 0;
    At<u32>((void*)r1, 0xF0) = 0;
    At<u64>((void*)r1, 0x20) = 0x700000001;
    At<u64>((void*)r1, 0x28) = 0;
    At<void*>((void*)r1, 0) = Vtable_71017B1A50;
    At<u64>((void*)r1, 0x30) = 0x100000000;
    At<u64>((void*)r1, 0x38) = 0;
    At<u32>((void*)r1, 0xB8) = 0xFFFFFFFF;
    At<u64>((void*)r1, 0xA8) = 0;
    At<u64>((void*)r1, 0xB0) = 0;
    At<u64>((void*)r1, 0x100) = 0;
    At<u64>((void*)r1, 0x108) = 0;
    u64 v1 = (u64)Got_7101822E08;
    At<void*>((void*)r1, 0x110) = (u8*)r1 + 0xF4;
    At<u64>((void*)r1, 0x118) = 0;
    At<u64>((void*)r1, 0x120) = 0;
    At<u64>((void*)r1, 0x128) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r1, 0x150) = 0;
    At<u64>((void*)r1, 0x140) = 0;
    At<u64>((void*)r1, 0x148) = 0;
    At<void*>((void*)r1, 0x10) = G_71017B19F0;
    At<u64>((void*)r1, 0x130) = 0;
    At<u64>((void*)r1, 0x138) = 0;
    At<u64>((void*)r1, 0x158) = 0;
    At<u64>((void*)r1, 0x160) = v1;
    ADD_REF_COUNT(v1);
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    ADD_REF_COUNT(v1);
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    DestroyAllocFlagsScope((loc1E + 0));
    return ret;
}

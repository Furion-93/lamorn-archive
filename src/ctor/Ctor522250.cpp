// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kRayFilterVtP[] __asm__("g_710179FB90");
extern ENGINE_API u8 G_710179FBD0[] __asm__("g_710179FBD0");
u64 Fn_7100091E70(void*, void*, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_7100091E70");

struct Obj522250;

struct Arg1_522250 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100522250(Obj522250* self, Arg1_522250* a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100522250");

// 0x7100522250
u64 Fn_7100522250(Obj522250* self, Arg1_522250* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(8) u8 loc0[8];
    alignas(8) u8 loc8[0x58];
    At<u64>(loc8, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(loc8, 0x8) = G_710179FBD0;
    At<u64>(loc8, 0x10) = 0xFFFFFFFFFFFFFFFF;
    u32 v0 = At<u32>(kNoRef, 0);
    At<u32>(loc8, 0x3C) = 0;
    At<u8>(loc8, 0x40) = 0;
    At<u32>(loc8, 0x18) = v0;
    At<u32>(loc8, 0x1C) = v0;
    At<u32>(loc8, 0x20) = v0;
    u64 v1 = a1->mUnk00;
    u64 v2 = a1->mUnk08;
    At<u64>(loc8, 0x2C) = v1;
    At<u64>(loc8, 0x34) = v2;
    At<u64>(loc0, 0) = a5;
    At<void*>(loc8, 0) = kRayFilterVtP;
    return Fn_7100091E70(self, loc8 + 0x8, kIdentity, a2, loc8, 0xFFFFFFFF, a3, a4, (u64)At<u64>(loc0, 0));
}

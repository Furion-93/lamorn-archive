// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
void RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjB82E44;

void Fn_7100B82E44(ObjB82E44* self, u64 a1, u64 a2) __asm__("Fn_7100B82E44");

// 0x7100B82E44
void Fn_7100B82E44(ObjB82E44* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x114];
    At<u8>(locC, 0x34) = 0;
    u64 v0 = At<u64>(kZeroW1, 0);
    u64 v1 = G_71013C2D38;
    At<u16>(locC, 0x4) = 2;
    At<u16>(locC, 0x35) = 0xFFFF;
    At<u16>(locC, 0xA0) = 0xFF0F;
    At<u64>(locC, 0x14) = 0;
    At<u64>(locC, 0x1C) = 0;
    At<u64>(locC, 0xF4) = v1;
    At<u64>(locC, 0xEC) = v0;
    At<u64>(locC, 0xFC) = FloatBits(1.0f);
    u32 v2 = At<u32>(G_7101825398, 0);
    At<u8>(locC, 0x37) = 0;
    At<u32>(locC, 0xA4) = 0;
    At<u32>(locC, 0xE8) = 1;
    At<u32>(locC, 0x8) = 1;
    At<u32>(locC, 0xC) = (u32)a1;
    At<u32>(locC, 0x10) = (u32)a2;
    At<u32>(locC, 0x104) = v2;
    At<u32>(locC, 0x108) = At<u32>(G_710182EFA0, 0x10);
    At<u64>(locC, 0x24) = 0;
    At<u64>(locC, 0x2C) = 0;
    At<u64>(locC, 0x10C) = FloatPair(0.0f, 1.0f);
    At<u64>(locC, 0x40) = 0;
    u64 v4 = At<u64>(G_710182EFA0, 0);
    u64 v5 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(locC, 0x48) = 1;
    At<u32>(locC, 0x58) = 0;
    At<u64>(locC, 0x5C) = v4;
    At<u64>(locC, 0x64) = v5;
    At<u32>(locC, 0) = 9;
    At<u64>(locC, 0x50) = 0x100000000;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<u32>(locC, 0x38) = 0xFFFFFFFF;
    At<u32>(locC, 0x3C) = 1;
    RenderDrawContext_ApplyStates(self, locC);
}

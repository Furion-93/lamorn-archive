// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 gDefault[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");

struct ObjD30E3C;

void InitD30E3C(ObjD30E3C* self, u64 a1);

// 0x7100D30E3C
void InitD30E3C(ObjD30E3C* self, u64 a1) {
    alignas(4) u8 locC[0x114];
    At<u8>(locC, 0x34) = 0;
    At<u16>(locC, 0x35) = 0xFFFF;
    At<u64>(locC, 0x8) = 0x400000001;
    At<u64>(locC, 0x38) = 0x1FFFFFFFF;
    At<u64>(locC, 0x14) = 0;
    At<u64>(locC, 0x1C) = 0;
    At<u16>(locC, 0x4) = 2;
    At<u32>(locC, 0x10) = 1;
    At<u8>(locC, 0x37) = 0;
    At<u64>(locC, 0x40) = 0;
    At<u64>(locC, 0x48) = 1;
    At<u64>(locC, 0x50) = 0x100000000;
    At<u32>(locC, 0x58) = 0;
    At<u64>(locC, 0x24) = 0;
    At<u64>(locC, 0x2C) = 0;
    u64 v0 = At<u64>(G_71018238A0, 0);
    u64 v1 = At<u64>(v0, 0);
    u64 v2 = At<u64>(v0, 0x8);
    At<u32>(locC, 0xE8) = 1;
    At<u64>(locC, 0xFC) = FloatBits(1.0f);
    At<u32>(locC, 0xA4) = 0;
    At<u64>(locC, 0x5C) = v1;
    At<u64>(locC, 0x64) = v2;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<u16>(locC, 0xA0) = 0xFF0F;
    At<u32>(locC, 0x104) = At<u32>(G_7101825398, 0);
    At<u32>(locC, 0x108) = At<u32>(gDefault, 0);
    At<u64>(locC, 0x10C) = FloatPair(0.0f, 1.0f);
    At<u32>(locC, 0) = 0x40;
    u64 v5 = At<u64>(self, 0xC24);
    u64 v6 = At<u64>(self, 0xC2C);
    At<u64>(locC, 0xEC) = v5;
    At<u64>(locC, 0xF4) = v6;
    RenderDrawContext_SetStates(a1, locC);
}

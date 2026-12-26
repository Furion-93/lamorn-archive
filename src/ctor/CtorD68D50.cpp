// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_71018303B4[] __asm__("g_71018303B4");
extern u8 G_7101830454[] __asm__("g_7101830454");
extern u8 G_710183049C[] __asm__("g_710183049C");

struct ObjD68D50;

void InitD68D50(ObjD68D50* self);

// 0x7100D68D50
void InitD68D50(ObjD68D50* self) {
    At<u32>(G_71018303B4, 0) = 0;
    At<u16>(G_71018303B4, 0x4) = 2;
    At<u32>(G_71018303B4, 0x10) = 1;
    At<u64>(G_71018303B4, 0x8) = 0x400000001;
    At<u64>(G_71018303B4, 0x14) = 0;
    At<u16>(G_71018303B4, 0x35) = 0xFFFF;
    At<u64>(G_71018303B4, 0x1C) = 0;
    At<u64>(G_71018303B4, 0x24) = 0;
    At<u64>(G_71018303B4, 0x2C) = 0;
    At<u8>(G_71018303B4, 0x34) = 0;
    At<u8>(G_71018303B4, 0x37) = 0;
    At<u32>(G_71018303B4, 0x58) = 0;
    At<u64>(G_71018303B4, 0x38) = 0x1FFFFFFFF;
    At<u64>(G_71018303B4, 0x40) = 0;
    At<u64>(G_71018303B4, 0x48) = 1;
    At<u64>(G_71018303B4, 0x50) = 0x100000000;
    u64 v0 = At<u64>(G_710182EFA0, 0);
    u64 v1 = At<u64>(G_710182EFA0, 0x8);
    At<u32>(G_710183049C, 0) = 1;
    At<u32>(G_7101830454, 0x4) = 0;
    At<u64>(G_71018303B4, 0x64) = v1;
    At<u64>(G_71018303B4, 0x5C) = v0;
    At<u32>(G_71018303B4, 0x6C) = 0xFFFFFFFF;
    At<u16>(G_7101830454, 0) = 0xFF0F;
    u64 v2 = At<u64>(kZeroW1, 0);
    At<u64>(G_710183049C, 0xC) = At<u64>(G_71013C2D38, 0);
    At<u64>(G_710183049C, 0x4) = v2;
    u32 v4 = At<u32>(G_710182EFA0, 0x10);
    At<u64>(G_710183049C, 0x14) = FloatBits(1.0f);
    u32 v5 = At<u32>(G_7101825398, 0);
    At<u32>(G_710183049C, 0x20) = v4;
    At<u32>(G_710183049C, 0x1C) = v5;
    At<u64>(G_710183049C, 0x24) = FloatPair(0.0f, 1.0f);
}

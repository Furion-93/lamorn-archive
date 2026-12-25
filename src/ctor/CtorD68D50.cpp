// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_71018303B4[] __asm__("g_71018303B4");
extern u8 G_7101830454[] __asm__("g_7101830454");
extern u8 G_710183049C[] __asm__("g_710183049C");

struct ObjD68D50 {
    u8 mData[1];
};

void InitD68D50(ObjD68D50* self);

// 0x7100D68D50
void InitD68D50(ObjD68D50* self) {
    At<u32>(G_71018303B4, 0) = 0x0;
    At<u16>(G_71018303B4, 0x4) = 0x2;
    At<u32>(G_71018303B4, 0x10) = 0x1;
    At<u64>(G_71018303B4, 0x8) = 0x400000001;
    At<u64>(G_71018303B4, 0x14) = 0x0;
    At<u16>(G_71018303B4, 0x35) = 0xFFFF;
    At<u64>(G_71018303B4, 0x1C) = 0x0;
    At<u64>(G_71018303B4, 0x24) = 0x0;
    At<u64>(G_71018303B4, 0x2C) = 0x0;
    At<u8>(G_71018303B4, 0x34) = 0x0;
    At<u8>(G_71018303B4, 0x37) = 0x0;
    At<u32>(G_71018303B4, 0x58) = 0x0;
    At<u64>(G_71018303B4, 0x38) = 0x1FFFFFFFF;
    At<u64>(G_71018303B4, 0x40) = 0x0;
    At<u64>(G_71018303B4, 0x48) = 0x1;
    At<u64>(G_71018303B4, 0x50) = 0x100000000;
    u64 v0 = At<u64>(G_710182EFA0, 0);
    u64 v1 = At<u64>(G_710182EFA0, 0x8);
    At<u32>(G_710183049C, 0) = 0x1;
    At<u32>(G_7101830454, 0x4) = 0x0;
    At<u64>(G_71018303B4, 0x64) = v1;
    At<u64>(G_71018303B4, 0x5C) = v0;
    At<u32>(G_71018303B4, 0x6C) = 0xFFFFFFFF;
    At<u16>(G_7101830454, 0) = 0xFF0F;
    u64 v2 = At<u64>(G_71013C2D30, 0);
    u64 v3 = At<u64>(G_71013C2D38, 0);
    At<u64>(G_710183049C, 0xC) = v3;
    At<u64>(G_710183049C, 0x4) = v2;
    u32 v4 = At<u32>(G_710182EFA0, 0x10);
    At<u64>(G_710183049C, 0x14) = 0x3F800000;
    u32 v5 = At<u32>(G_7101825398, 0);
    At<u32>(G_710183049C, 0x20) = v4;
    At<u32>(G_710183049C, 0x1C) = v5;
    At<u64>(G_710183049C, 0x24) = 0x3F80000000000000;
}

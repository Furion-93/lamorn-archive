// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_7101852178[] __asm__("g_7101852178") __attribute__((aligned(8)));
extern u8 G_7101852180[] __asm__("g_7101852180") __attribute__((aligned(8)));
extern u8 gFrames[] __asm__("g_7101852190") __attribute__((aligned(8)));
extern u8 G_71018521D8[] __asm__("g_71018521D8");
extern ENGINE_API u8 G_7101852220[] __asm__("g_7101852220");
extern u8 G_7101852268[] __asm__("g_7101852268") __attribute__((aligned(8)));
extern u8 G_71018522B0[] __asm__("g_71018522B0") __attribute__((aligned(8)));
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDEAFE0;

void InitDEAFE0(ObjDEAFE0* self);

// 0x7100DEAFE0
void InitDEAFE0(ObjDEAFE0* self) {
    At<u8>(G_7101852178, 0) = 0;
    At<u64>(G_7101852180, 0) = 0;
    At<u8>(G_7101852180, 0x8) = 1;
    RawMemcpy(gFrames, kIdentity, 0x30);
    u64 v0 = At<u64>(G_71013BFA94, 0);
    u32 v1 = At<u32>(G_71013BFA94, 0x8);
    At<u64>(gFrames, 0x30) = v0;
    At<u32>(gFrames, 0x38) = v1;
    At<u64>(gFrames, 0x3C) = FloatPair(1.0f, 1.0f);
    At<u32>(gFrames, 0x44) = FloatBits(1.0f);
    RawMemcpy(G_71018521D8, kIdentity, 0x30);
    At<u32>(gFrames, 0x8C) = FloatBits(1.0f);
    At<u64>(gFrames, 0x78) = v0;
    At<u32>(gFrames, 0x80) = v1;
    At<u64>(gFrames, 0x84) = FloatPair(1.0f, 1.0f);
    RawMemcpy(G_7101852220, kIdentity, 0x30);
    At<u64>(gFrames, 0xC0) = v0;
    At<u32>(gFrames, 0xC8) = v1;
    At<u64>(gFrames, 0xCC) = FloatPair(1.0f, 1.0f);
    At<u32>(gFrames, 0xD4) = FloatBits(1.0f);
    RawMemcpy(G_7101852268, kIdentity, 0x30);
    At<u64>(G_7101852268, 0x3C) = FloatPair(1.0f, 1.0f);
    At<u64>(gFrames, 0x108) = v0;
    At<u32>(gFrames, 0x110) = v1;
    At<u32>(gFrames, 0x11C) = FloatBits(1.0f);
    RawMemcpy(G_71018522B0, kIdentity, 0x30);
    At<u64>(gFrames, 0x150) = v0;
    At<u32>(gFrames, 0x158) = v1;
    At<u64>(G_71018522B0, 0x3C) = FloatPair(1.0f, 1.0f);
    At<u64>(G_71018522B0, 0x44) = FloatBits(1.0f);
}

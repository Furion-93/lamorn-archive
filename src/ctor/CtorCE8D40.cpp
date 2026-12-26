// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_7101820C60[] __asm__("g_7101820C60");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjCE8D40 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitCE8D40(ObjCE8D40* self);

// 0x7100CE8D40
u64 InitCE8D40(ObjCE8D40* self) {
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocTagged(0x1B8, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = v0 + v1;
        u64 t3 = (t0 + 7) & 0xFFFFFFFFFFFFFFF8ull;
        self->mUnk18 = (t3 + (v1 - t0)) + 0x1B8ull;
        m2 = t3;
    }
    At<void*>((void*)m2, 0) = Vtable_7101820C60;
    At<u16>((void*)m2, 0x40) = 0;
    At<u8>((void*)m2, 0x42) = 0;
    At<u64>((void*)m2, 0x58) = FloatPair(20.0f, 12.0f);
    At<u32>((void*)m2, 0x60) = FloatBits(3.0f);
    At<u64>((void*)m2, 0x8) = 0;
    __builtin_memset((u8*)(void*)m2 + 0x10, 0, 0x10);
    At<u8>((void*)m2, 0x64) = 1;
    At<u64>((void*)m2, 0x98) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m2 + 0xA0, 0, 3);
    At<u64>((void*)m2, 0xB8) = FloatPair(20.0f, 12.0f);
    At<u32>((void*)m2, 0xC0) = FloatBits(3.0f);
    At<u8>((void*)m2, 0xC4) = 1;
    __builtin_memset((u8*)(void*)m2 + 0x20, 0, 0x18);
    At<u64>((void*)m2, 0x38) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m2, 0x48) = 0;
    At<u64>((void*)m2, 0x50) = FloatPair(180.0f, 90.0f);
    __builtin_memset((u8*)(void*)m2 + 0x68, 0, 0x30);
    At<u64>((void*)m2, 0xA8) = 0;
    At<u64>((void*)m2, 0xB0) = FloatPair(180.0f, 90.0f);
    RawMemset((u8*)m2 + 0xC8, 0, 0x50);
    At<u64>((void*)m2, 0x150) = 0x7F7FFFFFFF7FFFFF;
    u64 v2 = At<u64>(kNoRef, 0);
    u64 v3 = At<u64>(kNoRef, 0x8);
    u32 v4 = At<u32>(kNoRef, 0x10);
    __builtin_memset((u8*)(void*)m2 + 0x130, 0, 0x20);
    __builtin_memset((u8*)(void*)m2 + 0x158, 0, 3);
    At<u8>((void*)m2, 0x19E) = 1;
    At<u32>((void*)m2, 0x128) = v4;
    At<u8>((void*)m2, 0x1B0) = 1;
    At<u64>((void*)m2, 0x118) = v2;
    At<u64>((void*)m2, 0x120) = v3;
    At<u64>((void*)m2, 0x170) = 0;
    At<u64>((void*)m2, 0x178) = FloatPair(0.5f, 3.0f);
    At<u64>((void*)m2, 0x180) = FloatPair(40.0f, 1.0f);
    At<u64>((void*)m2, 0x188) = FloatPair(6.0f, 5.0f);
    At<u64>((void*)m2, 0x190) = FloatPair(5.0f, 15.0f);
    At<u32>((void*)m2, 0x198) = FloatBits(600.0f);
    At<u16>((void*)m2, 0x19C) = 0x101;
    At<u32>((void*)m2, 0x1A0) = 8;
    At<u64>((void*)m2, 0x1A4) = FloatBits(40.0f);
    At<u32>((void*)m2, 0x1AC) = FloatBits(0.75f);
    __builtin_memset((u8*)(void*)m2 + 0x160, 0, 0x10);
    return m2;
}

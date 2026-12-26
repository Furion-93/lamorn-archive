// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Vtable_71017CC688[] __asm__("g_71017CC688");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBC3940 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitBC3940(ObjBC3940* self);

// 0x7100BC3940
u64 InitBC3940(ObjBC3940* self) {
    u64 m0;
    if ((u64)self == 0) {
        u64 r0 = AllocTagged(0x130, kAllocTag, 0);  // cold
        m0 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = v0 + v1;
        u64 t3 = (t0 + 7) & 0xFFFFFFFFFFFFFFF8ull;
        self->mUnk18 = (t3 + (v1 - t0)) + 0x130ull;
        m0 = t3;
    }
    At<u16>((void*)m0, 0x30) = 0;
    At<void*>((void*)m0, 0) = Vtable_71017CC688;
    __builtin_memset((u8*)(void*)m0 + 0x8, 0, 0x20);
    At<u8>((void*)m0, 0x32) = 0;
    At<u64>((void*)m0, 0x28) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m0 + 0x38, 0, 0x10);
    u64 v2 = At<u64>(gNullOwner, 0);
    __builtin_memset((u8*)(void*)m0 + 0x48, 0, 0x18);
    At<u64>((void*)m0, 0x60) = v2;
    ADD_REF_COUNT(v2);
    At<u64>((void*)m0, 0x88) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m0, 0xB8) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m0, 0xE8) = 0x7F7FFFFFFF7FFFFF;
    __builtin_memset((u8*)(void*)m0 + 0x90, 0, 3);
    __builtin_memset((u8*)(void*)m0 + 0xC0, 0, 3);
    __builtin_memset((u8*)(void*)m0 + 0xF0, 0, 3);
    At<u64>((void*)m0, 0xF8) = FloatPair(45.0f, 5.0f);
    At<u64>((void*)m0, 0x100) = FloatPair(15.0f, 0.5f);
    At<u64>((void*)m0, 0x108) = FloatPair(0.0f, 10.0f);
    At<u64>((void*)m0, 0x110) = FloatPair(1.5f, 1.0f);
    At<u64>((void*)m0, 0x118) = FloatPair(2.0f, 3.0f);
    At<u64>((void*)m0, 0x120) = FloatBits(10.0f);
    At<u64>((void*)m0, 0x127) = 0x100000000;
    __builtin_memset((u8*)(void*)m0 + 0x68, 0, 0x20);
    __builtin_memset((u8*)(void*)m0 + 0x98, 0, 0x20);
    __builtin_memset((u8*)(void*)m0 + 0xC8, 0, 0x20);
    return m0;
}

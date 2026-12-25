// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100404734(void*, u64, u64, u64) __asm__("Fn_7100404734");
u32 Fn_7100404E10(u64, u32) __asm__("Fn_7100404E10");
u64 Fn_71004B28FC(u64, u32, u32, u32, u64) __asm__("Fn_71004B28FC");
void Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj404508 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x4];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x13];
    u32 mUnk20;  // 0x20
};

u64 Fn_7100404508(Obj404508* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100404508");

// 0x7100404508
u64 Fn_7100404508(Obj404508* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = (u32)a1;
    u32 v0 = (u32)At<u8>(a3, 0x29);
    At<u32>(frame, 0xC) = 0x0;
    u64 m6;
    u32 m7;
    if (v0 == 0) {
        At<void*>(frame, 0x0) = a3;  // cold
        Fn_CInputStream_Read(a3, (frame + 0xC), 0x4, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x0);  // cold
        u32 v2 = At<u32>(frame, 0xC);  // cold
        m6 = v1;  // cold
        m7 = v2;  // cold
    } else {
        u64 v3 = At<u64>(a3, 0x20);
        u64 v4 = At<u64>(a3, 0x8);
        u32 v5 = At<u32>((u8*)v3 + (u64)v4, 0x0);
        At<void*>(a3, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a3, 0x30);
        At<void*>(a3, 0x30) = (u8*)v6 + 0x4;
        m6 = (u64)(u64)a3;
        m7 = v5;
    }
    u32 v7 = At<u32>((void*)m6, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m7);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    self->mUnk04 = t2;
    u64 r1 = Fn_7100404734((u8*)self + 0x8, a2, m6, m6);
    u32 v8 = (u32)self->mUnk0C;
    self->mUnk20 = 0x0;
    u64 m12;
    if (v8 == 0) {
        u32 r2 = Fn_7100404E10(a2, 0x0);  // warm 1
        u64 r3 = Fn_71004B28FC(a2, 0x0, 0x1, (u64)r2, 0x0);  // warm 1
        self->mUnk20 = (u32)r3;  // warm 1
        m12 = r3;  // warm 1
    } else {
        m12 = r1;
    }
    return m12;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100404734(void*, u64, u64, u64) __asm__("Fn_7100404734");
u32 Fn_7100404E10(u64, u32) __asm__("Fn_7100404E10");
u64 Fn_71004B28FC(u64, u32, s32, u32, u64) __asm__("Fn_71004B28FC");
void CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj404508 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0x4];
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x13];
    u32 mUnk20;  // 0x20
};

u64 Fn_7100404508(Obj404508* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100404508");

// 0x7100404508
u64 Fn_7100404508(Obj404508* self, u64 a1, u64 a2, u8* a3) {  // hot 100000
    alignas(4) u8 frameb[0x4];
    alignas(4) u8 frame[0xC];
    self->mUnk00 = (u32)a1;
    u32 v0 = At<u8>(a3, 0x29);
    At<u32>(frameb, 0x0) = 0;
    u64 m6;
    u32 m7;
    if (0 == v0) {
        At<void*>(frame, 0) = a3;  // cold
        CInputStream_Read(a3, frameb, 4, 0);  // cold
        u64 v1 = At<u64>(frame, 0);  // cold
        u32 v2 = At<u32>(frameb, 0x0);  // cold
        m6 = v1;  // cold
        m7 = v2;  // cold
    } else {
        u8* v3 = At<u8*>(a3, 0x20);
        u8* v4 = At<u8*>(a3, 0x8);
        u32 v5 = At<s32>((u64)v4 + v3, 0x0);
        At<void*>(a3, 0x8) = v4 + 0x4;
        At<void*>(a3, 0x30) = At<u8*>(a3, 0x30) + 0x4;
        m6 = (u64)a3;
        m7 = v5;  // warm 1
    }
    u32 t2 = m7;
    u32 t1 = (u32)__builtin_bswap32(m7);
    u64 v7 = At<u32>(m6, 0x38);
    if (!(v7 != 0)) {
        t2 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    self->mUnk04 = t2;
    u64 m12;
    u64 r1 = Fn_7100404734((u8*)self + 0x8, a2, m6, m6);  // cold
    u32 v8 = self->mUnk0C;
    self->mUnk20 = 0;
    if (v8 == 0) {
        u64 r3 = Fn_71004B28FC(a2, 0, 1, (u64)(u32)(Fn_7100404E10(a2, 0)), 0);  // warm 100
        self->mUnk20 = (u32)r3;  // warm 1
        m12 = r3;  // warm 1
    } else {
        m12 = r1;
    }
    return m12;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CInputStream_Read(u64, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Init143FB0(u64) __asm__("_Z10Init143FB0P9Obj143FB0");

struct Obj144350 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_7100144350(Obj144350* self) __asm__("Fn_7100144350");

// 0x7100144350
Pair2 Fn_7100144350(Obj144350* self) {
    alignas(4) u8 locC[4];
    alignas(8) u8 loc0[0xC];
    u32 v0 = self->mUnk29;
    At<u8>(loc0, 0x8) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0) = self;  // cold
        CInputStream_Read((u64)self, loc0 + 0x8, 1, 0);  // cold
        u64 v1 = At<u64>(loc0, 0);  // cold
        m6 = At<u8>(loc0, 0x8);  // cold
        m4 = v1;  // cold
    } else {
        u8* v3 = (u8*)self->mUnk20;
        u8* v4 = (u8*)self->mUnk08;
        u32 v5 = At<u8>(v3 + (u64)v4, 0x0);
        At<void*>(self, 0x8) = v4 + 0x1;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x1;
        m6 = v5;
        m4 = (u64)self;
    }
    u64 m17;
    u64 m18;
    if (m6 != 0) {
        u32 v7 = At<u8>(m4, 0x29);
        At<u32>(locC, 0) = 0;
        if (v7 == 0) {
            CInputStream_Read(m4, locC, 4, 0);  // warm 10
        } else {
            At<void*>(m4, 0x8) = At<u8*>(m4, 0x8) + 0x4;
            At<void*>(m4, 0x30) = At<u8*>(m4, 0x30) + 0x4;
        }
        m17 = 1;
        m18 = 0;
    } else {
        Pair2 p2 = Init143FB0(m4);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m17 = (y2 == 0) ? 1 : ((r2 > 1) ? r2 : 0 + 1);
        m18 = (y2 == 0) ? 0 : y2;
    }
    return Pair2{m17, m18};
}

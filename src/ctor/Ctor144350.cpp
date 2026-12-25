// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(u64, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init143FB0(u64) __asm__("_Z10Init143FB0P9Obj143FB0");

struct Obj144350 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 Fn_7100144350(Obj144350* self) __asm__("Fn_7100144350");

// 0x7100144350
Pair2 Fn_7100144350(Obj144350* self) {
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc0[0xC];
    u32 v0 = (u32)self->mUnk29;
    At<u8>(loc0, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0x0) = self;  // cold
        Fn_CInputStream_Read((u64)(u64)self, (loc0 + 0x8), 0x1, 0x0);  // cold
        u64 v1 = At<u64>(loc0, 0x0);  // cold
        u32 v2 = (u32)At<u8>(loc0, 0x8);  // cold
        m6 = v2;  // cold
        m4 = v1;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u32 v5 = (u32)At<u8>((u8*)v3 + (u64)v4, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x1;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x1;
        m6 = v5;
        m4 = (u64)(u64)self;
    }
    u64 m17;
    u64 m18;
    if (m6 != 0) {
        u32 v7 = (u32)At<u8>((void*)m4, 0x29);
        At<u32>(locC, 0x0) = 0x0;
        if (v7 == 0) {
            Fn_CInputStream_Read(m4, (locC + 0x0), 0x4, 0x0);  // warm 10
        } else {
            u64 v8 = At<u64>((void*)m4, 0x8);
            At<void*>((void*)m4, 0x8) = (u8*)v8 + 0x4;
            u64 v9 = At<u64>((void*)m4, 0x30);
            At<void*>((void*)m4, 0x30) = (u8*)v9 + 0x4;
        }
        m17 = 0x1;
        m18 = 0x0;
    } else {
        Pair2 p2 = Fn_Init143FB0(m4);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 t1 = (u64)((r2 > 0x1ull) ? r2 : 0x0ull + 1);
        u64 t2 = (u64)((y2 == 0x0ull) ? 0x1ull : t1);
        u64 t3 = (u64)((y2 == 0x0ull) ? 0x0ull : y2);
        m17 = t2;
        m18 = t3;
    }
    return Pair2{m17, m18};
}

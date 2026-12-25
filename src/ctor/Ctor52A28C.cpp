// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj52A28C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Init52A28C(Obj52A28C* self, u8* a1);

// 0x710052A28C
void Init52A28C(Obj52A28C* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(1) u8 loc8[0x1];
    alignas(1) u8 loc4[0x1];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(loc0, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);  // warm 1
        m7 = t1;  // warm 1
    } else {
        m7 = m6;
    }
    self->mUnk00 = m7;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc4, 0x0) = 0x0;
    u32 m14;
    u64 m12;
    if (v7 == 0) {
        u64 r1 = Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x1, 0x0);  // warm 1
        u32 v8 = (u32)At<u8>(loc4, 0x0);  // warm 1
        m14 = v8;  // warm 1
        m12 = r1;  // warm 1
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u32 v11 = (u32)At<u8>((u8*)v9 + (u64)v10, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x1;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x1;
        m14 = v11;
        m12 = m4;
    }
    u32 t3 = (u32)(s8)m14;
    At<u8>(loc8, 0x0) = 0x0;
    self->mUnk04 = t3;
    u32 v13 = (u32)At<u8>(a1, 0x29);
    u32 m21;
    u64 m19;
    if (v13 == 0) {
        u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // warm 1
        u32 v14 = (u32)At<u8>(loc8, 0x0);  // warm 1
        m21 = v14;  // warm 1
        m19 = r2;  // warm 1
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 v16 = At<u64>(a1, 0x8);
        u32 v17 = (u32)At<u8>((u8*)v15 + (u64)v16, 0x0);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x1;
        u64 v18 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v18 + 0x1;
        m21 = v17;
        m19 = m12;
    }
    u32 t5 = (u32)(s8)m21;
    At<u32>(locC, 0x0) = 0x0;
    self->mUnk08 = t5;
    u32 v19 = (u32)At<u8>(a1, 0x29);
    u32 m28;
    u64 m26;
    if (v19 == 0) {
        u64 r3 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v20 = At<u32>(locC, 0x0);  // cold
        m28 = v20;  // cold
        m26 = r3;  // cold
    } else {
        u64 v21 = At<u64>(a1, 0x20);
        u64 v22 = At<u64>(a1, 0x8);
        u32 v23 = At<u32>((u8*)v21 + (u64)v22, 0x0);
        At<void*>(a1, 0x8) = (u8*)v22 + 0x4;
        u64 v24 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v24 + 0x4;
        m28 = v23;
        m26 = m19;
    }
    u32 v25 = At<u32>(a1, 0x38);
    u32 m29;
    if (v25 == 0) {
        u32 t7 = (u32)__builtin_bswap32(m28);  // warm 1
        m29 = t7;  // warm 1
    } else {
        m29 = m28;
    }
    self->mUnk0C = m29;

}

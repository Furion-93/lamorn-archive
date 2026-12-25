// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj59E6A8 {
    u16 mUnk00;  // 0x00
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
};

void Fn_710059E6A8(Obj59E6A8* self, u8* a1) __asm__("Fn_710059E6A8");

// 0x710059E6A8
void Fn_710059E6A8(Obj59E6A8* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc4, 0x0) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc4, 0x0);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = (u32)At<u16>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    At<u8>(loc8, 0x0) = 0x0;
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    self->mUnk00 = (u16)t2;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    u32 m5;
    if (v7 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v8 = (u32)At<u8>(loc8, 0x0);
        m5 = v8;
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u32 v11 = (u32)At<u8>((u8*)v9 + (u64)v10, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x1;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x1;
        m5 = v11;
    }
    self->mUnk02 = (u8)m5;
    u32 v13 = (u32)At<u8>(a1, 0x29);
    At<u8>(locC, 0x0) = 0x0;
    u32 m8;
    if (v13 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
        u32 v14 = (u32)At<u8>(locC, 0x0);
        m8 = v14;
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 v16 = At<u64>(a1, 0x8);
        u32 v17 = (u32)At<u8>((u8*)v15 + (u64)v16, 0x0);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x1;
        u64 v18 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v18 + 0x1;
        m8 = v17;
    }
    self->mUnk03 = (u8)m8;
}

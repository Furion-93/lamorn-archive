// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002E6E98(void*, void*) __asm__("Fn_71002E6E98");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadWordRecords5(void*, void*) __asm__("_Z16ReadWordRecords5P12PodElemArrayILm20EER12CInputStream");

struct Obj2E6778 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Init2E6778(Obj2E6778* self, u8* a1);

// 0x71002E6778
void Init2E6778(Obj2E6778* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(loc8, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);  // cold
        m7 = t1;  // cold
    } else {
        m7 = m6;
    }
    self->mUnk00 = m7;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v8 = At<u32>(locC, 0x0);  // cold
        m14 = v8;  // cold
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u32 v11 = At<u32>((u8*)v9 + (u64)v10, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
        m14 = v11;
    }
    u32 v13 = At<u32>(a1, 0x38);
    u32 m15;
    if (v13 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m14);  // cold
        m15 = t3;  // cold
    } else {
        m15 = m14;
    }
    self->mUnk04 = m15;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    Fn_71002E6E98((u8*)self + 0x8, a1);
    self->mUnk20 = 0x0;
    self->mUnk18 = 0x0;
    Fn_ReadWordRecords5((u8*)self + 0x18, a1);
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    Fn_ReadWordRecords5((u8*)self + 0x28, a1);
}

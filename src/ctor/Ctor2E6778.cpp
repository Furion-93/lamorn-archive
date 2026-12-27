// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71002E6E98(void*, void*) __asm__("Fn_71002E6E98");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void ReadWordRecords5(void*, void*) __asm__("_Z16ReadWordRecords5P12PodElemArrayILm20EER12CInputStream");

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
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(loc8, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, loc8, 4, 0);  // count 5
        m6 = At<u32>(loc8, 0);  // count 5
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u8* v3 = At<u8*>(a1, 0x8);
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    alignas(8) u8 memm6[8];
    if (v6 != 0) {
        At<u32>(memm6, 0) = m6;
    } else {  // cold
        At<u32>(memm6, 0) = (u32)__builtin_bswap32(m6);  // cold
    }
    u32 m7 = At<u32>(memm6, 0);
    self->mUnk00 = m7;
    u32 v7 = At<u8>(a1, 0x29);
    At<u32>(locC, 0) = 0;
    u32 m14;
    if (v7 == 0) {
        CInputStream_Read(a1, locC, 4, 0);  // count 5
        m14 = At<u32>(locC, 0);  // count 5
    } else {
        u8* v9 = At<u8*>(a1, 0x20);
        u8* v10 = At<u8*>(a1, 0x8);
        u32 v11 = At<u32>(v9 + (u64)v10, 0x0);
        At<void*>(a1, 0x8) = v10 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m14 = v11;
    }
    u32 v13 = At<u32>(a1, 0x38);
    alignas(8) u8 memm14[8];
    if (v13 != 0) {
        At<u32>(memm14, 0) = m14;
    } else {  // cold
        At<u32>(memm14, 0) = (u32)__builtin_bswap32(m14);  // cold
    }
    u32 m15 = At<u32>(memm14, 0);
    self->mUnk04 = m15;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    Fn_71002E6E98((u8*)self + 0x8, a1);
    self->mUnk20 = 0;
    self->mUnk18 = 0;
    ReadWordRecords5((u8*)self + 0x18, a1);
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    ReadWordRecords5((u8*)self + 0x28, a1);
}

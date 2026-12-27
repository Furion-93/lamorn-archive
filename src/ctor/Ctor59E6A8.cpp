// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj59E6A8 {
    u16 mUnk00;  // 0x00
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
};

struct Arg1_59E6A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_710059E6A8(Obj59E6A8* self, Arg1_59E6A8* a1) __asm__("Fn_710059E6A8");

// 0x710059E6A8
void Fn_710059E6A8(Obj59E6A8* self, Arg1_59E6A8* a1) {  // hot
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    alignas(4) u8 loc4[4];  // count 1001
    u32 v0 = a1->mUnk29;  // count 1001
    At<u16>(loc4, 0) = 0;  // count 1001
    u32 m2;  // count 1001
    if (v0 == 0) {  // count 1001
        CInputStream_Read(a1, loc4, 2, 0);  // count 135
        m2 = At<u16>(loc4, 0);  // count 135
    } else {
        u8* v2 = (u8*)a1->mUnk20;  // count 801
        u8* v3 = (u8*)a1->mUnk08;  // count 801
        u32 v4 = At<u16>(v2 + (u64)v3, 0x0);  // count 801
        At<void*>(a1, 0x8) = v3 + 0x2;  // count 801
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;  // count 801
        m2 = v4;  // count 801
    }
    u32 v6 = a1->mUnk38;  // count 641
    u32 t1 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // count 641
    At<u8>(loc8, 0) = 0;  // count 641
    self->mUnk00 = (u16)((v6 != 0) ? m2 : Opaque(t1));  // count 641
    u32 v7 = a1->mUnk29;  // count 641
    u32 m5;  // count 641
    if (v7 == 0) {  // count 641
        CInputStream_Read(a1, loc8, 1, 0);  // count 210
        m5 = At<u8>(loc8, 0);  // count 210
    } else {
        u8* v9 = (u8*)a1->mUnk20;  // count 328
        u8* v10 = (u8*)a1->mUnk08;  // count 328
        u32 v11 = At<u8>(v9 + (u64)v10, 0x0);  // count 328
        At<void*>(a1, 0x8) = v10 + 0x1;  // count 328
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x1;  // count 328
        m5 = v11;  // count 328
    }
    self->mUnk02 = (u8)m5;  // count 328
    u32 v13 = a1->mUnk29;  // count 328
    At<u8>(locC, 0) = 0;  // count 328
    u32 m8;  // count 328
    if (v13 == 0) {  // count 328
        CInputStream_Read(a1, locC, 1, 0);  // count 168
        m8 = At<u8>(locC, 0);  // count 168
    } else {
        u8* v15 = (u8*)a1->mUnk20;  // count 513
        u8* v16 = (u8*)a1->mUnk08;  // count 513
        u32 v17 = At<u8>(v15 + (u64)v16, 0x0);  // count 513
        At<void*>(a1, 0x8) = v16 + 0x1;  // count 513
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x1;  // count 513
        m8 = v17;  // count 513
    }
    self->mUnk03 = (u8)m8;  // count 513
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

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
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(loc0, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc0, 4, 0);  // cold
        m6 = At<u32>(loc0, 0);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u8* v3 = At<u8*>(a1, 0x8);
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m7 = v6 == 0 ? (u32)__builtin_bswap32(m6) : m6;
    self->mUnk00 = m7;
    u32 v7 = At<u8>(a1, 0x29);
    At<u8>(loc4, 0) = 0;
    u32 m14;
    if (v7 == 0) {
        u64 r1 = CInputStream_Read(a1, loc4, 1, 0);  // warm 1
        m14 = At<u8>(loc4, 0);  // warm 1
    } else {
        u8* v9 = At<u8*>(a1, 0x20);
        u8* v10 = At<u8*>(a1, 0x8);
        u32 v11 = At<u8>(v9 + (u64)v10, 0x0);
        At<void*>(a1, 0x8) = v10 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m14 = v11;
    }
    u32 t3 = (u32)(s8)m14;
    At<u8>(loc8, 0) = 0;
    self->mUnk04 = t3;
    u32 v13 = At<u8>(a1, 0x29);
    u32 m21;
    if (v13 == 0) {
        u64 r2 = CInputStream_Read(a1, loc8, 1, 0);  // warm 1
        m21 = At<u8>(loc8, 0);  // warm 1
    } else {
        u8* v15 = At<u8*>(a1, 0x20);
        u8* v16 = At<u8*>(a1, 0x8);
        u32 v17 = At<u8>(v15 + (u64)v16, 0x0);
        At<void*>(a1, 0x8) = v16 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m21 = v17;
    }
    u32 t5 = (u32)(s8)m21;
    At<u32>(locC, 0) = 0;
    self->mUnk08 = t5;
    u32 v19 = At<u8>(a1, 0x29);
    u32 m28;
    if (v19 == 0) {
        u64 r3 = CInputStream_Read(a1, locC, 4, 0);  // cold
        m28 = At<u32>(locC, 0);  // cold
    } else {
        u8* v21 = At<u8*>(a1, 0x20);
        u8* v22 = At<u8*>(a1, 0x8);
        u32 v23 = At<u32>(v21 + (u64)v22, 0x0);
        At<void*>(a1, 0x8) = v22 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m28 = v23;
    }
    u32 v25 = At<u32>(a1, 0x38);
    u32 m29 = v25 == 0 ? (u32)__builtin_bswap32(m28) : m28;
    self->mUnk0C = m29;

}

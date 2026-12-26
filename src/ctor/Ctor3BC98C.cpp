// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
u64 ReadKey(void*, void*) __asm__("Fn_7100325E90");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3BC98C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mUnk07;  // 0x07
};

u64 Init3BC98C(Obj3BC98C* self, u8* a1);

// 0x71003BC98C
u64 Init3BC98C(Obj3BC98C* self, u8* a1) {
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    alignas(4) u8 loc4[4];
    alignas(1) u8 loc3[1];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m7;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        m7 = (u32)__builtin_bswap32((u32)r0);
    } else {
        u32 v1 = At<u8>(a1, 0x29);
        At<u32>(locC, 0) = 0;
        u32 m3;
        if (v1 == 0) {
            CInputStream_Read(a1, locC, 4, 0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(locC, 0);
            u32 m0;
            if (v2 != 0) {
                m0 = v3;
            } else {
                m0 = (u32)__builtin_bswap32(v3);
            }
            m3 = m0;
        } else {
            u8* v4 = At<u8*>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t2 = (u64)(v4) + v5;
            u32 v6 = At<u32>(t2, 0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
            m3 = v6;
        }
        m7 = m3;
    }
    self->mUnk00 = m7;
    u64 r2 = ReadKey(loc3, a1);
    self->mUnk04 = (u16)(u32)r2;
    u32 v8 = At<u8>(a1, 0x29);
    At<u8>(loc4, 0) = 0;
    u32 m10;
    u64 m8;
    if (v8 == 0) {
        u64 r3 = CInputStream_Read(a1, loc4, 1, 0);
        m10 = At<u8>(loc4, 0);
        m8 = r3;
    } else {
        u8* v10 = At<u8*>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t3 = (u64)(v10) + v11;
        u32 v12 = At<u8>(t3, 0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m10 = v12;
        m8 = r2;
    }
    self->mUnk06 = (u8)m10;
    u32 v14 = At<u8>(a1, 0x29);
    At<u8>(loc8, 0) = 0;
    u32 m13;
    u64 m11;
    if (v14 == 0) {
        u64 r4 = CInputStream_Read(a1, loc8, 1, 0);
        m13 = At<u8>(loc8, 0);
        m11 = r4;
    } else {
        u8* v16 = At<u8*>(a1, 0x20);
        u64 v17 = At<u64>(a1, 0x8);
        u64 t4 = (u64)(v16) + v17;
        u32 v18 = At<u8>(t4, 0);
        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m13 = v18;
        m11 = m8;
    }
    self->mUnk07 = (u8)m13;
    return m11;
}

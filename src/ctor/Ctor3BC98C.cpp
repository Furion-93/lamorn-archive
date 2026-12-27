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
u64 Init3BC98C(Obj3BC98C* self, u8* a1) {  // hot
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    alignas(4) u8 loc4[4];
    alignas(1) u8 loc3[1];  // count 1001
    u64 v0 = At<u32>(a1, 0x38);  // count 1001
    u32 m7;  // count 1001
    if (v0 == 0) {  // count 1001
        u64 r0 = Fn_71001024D4(a1);  // count 69
        m7 = (u32)__builtin_bswap32((u32)r0);  // count 69
    } else {
        u32 v1 = At<u8>(a1, 0x29);  // count 801
        At<u32>(locC, 0) = 0;  // count 801
        u32 m3;  // count 801
        if (v1 == 0) {  // count 801
            CInputStream_Read(a1, locC, 4, 0);  // count 108
            u32 m0;  // count 108
            u32 v2 = At<u32>(a1, 0x38);  // count 108
            u32 v3 = At<u32>(locC, 0);  // count 108
            if (v2 != 0) {  // count 108
                m0 = At<u32>(locC, 0);
            } else {
                m0 = (u32)__builtin_bswap32(v3);
            }
            m3 = m0;
        } else {
            u8* v4 = At<u8*>(a1, 0x20);  // count 641
            u64 v5 = At<u64>(a1, 0x8);  // count 641
            u32 v6 = *(u32*)((u8*)(v4) + v5);  // count 641
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;  // count 641
            At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;  // count 641
            m3 = v6;  // count 641
        }
        m7 = m3;
    }
    self->mUnk00 = m7;  // count 513
    u64 r2 = ReadKey(loc3, a1);  // count 513
    self->mUnk04 = (u16)(u32)r2;  // count 513
    At<u8>(loc4, 0) = 0;  // count 513
    u32 m10;  // count 513
    u64 m8;  // count 513
    if ((u32)(At<u8>(a1, 0x29)) == 0) {  // count 513
        u64 r3 = CInputStream_Read(a1, loc4, 1, 0);  // count 168
        m10 = At<u8>(loc4, 0);  // count 168
        m8 = r3;  // count 168
    } else {
        u8* v10 = At<u8*>(a1, 0x20);  // count 263
        u64 v11 = At<u64>(a1, 0x8);  // count 263
        u32 v12 = *(u8*)((u8*)v10 + (u64)v11);  // count 263
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;  // count 263
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;  // count 263
        m10 = v12;  // count 263
        m8 = r2;
    }
    u32 m13;  // count 263
    self->mUnk06 = (u8)m10;  // count 263
    u32 v14 = At<u8>(a1, 0x29);  // count 263
    At<u8>(loc8, 0) = 0;  // count 263
    u64 m11;  // count 263
    if (v14 == 0) {  // count 263
        u64 r4 = CInputStream_Read(a1, loc8, 1, 0);  // count 135
        m11 = r4;  // count 135
        m13 = At<u8>(loc8, 0);  // count 135
    } else {
        u8* v16 = At<u8*>(a1, 0x20);  // count 410
        u64 t4 = ((u64)((u8*)((u64)(v16)) + (u64)(At<u64>(a1, 0x8))));  // count 410
        u32 v18 = At<u8>(t4, 0);  // count 410
        At<void*>(a1, 0x8) = (u8*)At<u64>(a1, 0x8) + 0x1;  // count 410
        m13 = v18;  // count 410
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;  // count 410
        m11 = m8;
    }
    self->mUnk07 = (u8)m13;  // count 410
    return m11;  // count 410
}

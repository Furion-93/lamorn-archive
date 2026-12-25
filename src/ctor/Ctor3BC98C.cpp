// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
u64 Fn_7100325E90(void*, void*) __asm__("Fn_7100325E90");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3BC98C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mUnk07;  // 0x07
};

u64 Init3BC98C(Obj3BC98C* self, u8* a1);

// 0x71003BC98C
u64 Init3BC98C(Obj3BC98C* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(1) u8 loc3[0x1];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m7;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        u32 t0 = (u32)__builtin_bswap32((u32)r0);
        m7 = t0;
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(locC, 0x0) = 0x0;
        u32 m3;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(locC, 0x0);
            u32 m0;
            if (v2 != 0) {
                m0 = v3;
            } else {
                u32 t1 = (u32)__builtin_bswap32(v3);
                m0 = t1;
            }
            m3 = m0;
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t2 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t2, 0x0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            u64 v7 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
            m3 = v6;
        }
        m7 = m3;
    }
    self->mUnk00 = m7;
    u64 r2 = Fn_7100325E90((loc3 + 0x0), a1);
    self->mUnk04 = (u16)(u32)r2;
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc4, 0x0) = 0x0;
    u32 m10;
    u64 m8;
    if (v8 == 0) {
        u64 r3 = Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x1, 0x0);
        u32 v9 = (u32)At<u8>(loc4, 0x0);
        m10 = v9;
        m8 = r3;
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t3 = (u64)((u8*)v10) + v11;
        u32 v12 = (u32)At<u8>((void*)t3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x1;
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v13 + 0x1;
        m10 = v12;
        m8 = r2;
    }
    self->mUnk06 = (u8)m10;
    u32 v14 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc8, 0x0) = 0x0;
    u32 m13;
    u64 m11;
    if (v14 == 0) {
        u64 r4 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
        u32 v15 = (u32)At<u8>(loc8, 0x0);
        m13 = v15;
        m11 = r4;
    } else {
        u64 v16 = At<u64>(a1, 0x20);
        u64 v17 = At<u64>(a1, 0x8);
        u64 t4 = (u64)((u8*)v16) + v17;
        u32 v18 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
        u64 v19 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v19 + 0x1;
        m13 = v18;
        m11 = m8;
    }
    self->mUnk07 = (u8)m13;
    return m11;
}

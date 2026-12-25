// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjC50A08 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 InitC50A08(ObjC50A08* self, u8* a1);

// 0x7100C50A08
u64 InitC50A08(ObjC50A08* self, u8* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x14];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m1;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
        m1 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m1 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m1);
    if (!((v6 != 0x0u)))  // warm 100
        t2 = (u32)((u32)((u32)(u32)(((m1 >> 8) & 0x00FF00FF) | ((m1 & 0x00FF00FF) << 8))));  // warm 100
    u64 m14;
    if (t2 == 0) {
        m14 = (u64)(u64)self;
    } else {
        u64 m11;
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m3;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m3 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m3 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m4;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m3) >> 24 | ((u32)(m3) >> 8 & 0xFF00) | ((u32)(m3) << 8 & 0xFF0000) | (u32)(m3) << 24);  // cold
                m4 = t4;  // cold
            } else {
                m4 = m3;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m6;
            u32 m8;
            u32 m7;
            if (v14 == 0) {
                At<u32>(loc8, 0x0) = m4;
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc8, 0x0);
                u32 v16 = (u32)At<u16>(locC, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m6 = v16;
                m8 = v17;
                m7 = v15;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m6 = v20;
                m8 = v13;
                m7 = m4;
            }
            u32 t7 = (u32)(m6);
            if (!((m8 != 0x0u)))  // warm 100
                t7 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // warm 100
            u64 m9;
            if (m7 != 0x8DB8DD43u) {
                u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                m9 = r3;
            } else {
                u64 r4 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                u64 v22 = At<u64>(locC, 0x0);
                u64 v23 = At<u64>(locC, 0x8);
                self->mUnk08 = v22;
                self->mUnk10 = v23;
                u32 v24 = At<u32>(locC, 0x10);
                self->mUnk18 = v24;
                m9 = r4;
            }
            u32 t8 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m9;
                u64 nl1 = (u64)t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m11 = m9;
                break;
            }
        }
        m14 = m11;
    }
    return m14;
}

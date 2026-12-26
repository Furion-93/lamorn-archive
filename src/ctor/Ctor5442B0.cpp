// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100544670(void*, u64) __asm__("Fn_7100544670");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Obj5442B0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

struct Arg1_5442B0 {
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

u64 Fn_71005442B0(Obj5442B0* self, Arg1_5442B0* a1) __asm__("Fn_71005442B0");

// 0x71005442B0
u64 Fn_71005442B0(Obj5442B0* self, Arg1_5442B0* a1) {
    alignas(4) u8 loc2C[0x24];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
    u32 v0 = (u32)a1->mUnk29;
    At<u16>(loc4, 0x4) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc4 + 0x4, 2, 0);
        m6 = At<u16>(loc4, 0x4);
        m4 = r0;
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    u64 m40;
    if (t2 == 0) {
        m40 = m4;
    } else {
        u64 m32;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)a1->mUnk29;
            At<u32>(locC, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, locC, 4, 0);
                m8 = At<u32>(locC, 0);
            } else {
                u8* v9 = (u8*)a1->mUnk20;
                u64 v10 = a1->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m8 = v11;
            }
            u32 v13 = a1->mUnk38;
            u32 m9;
            if (v13 == 0) {
                m9 = (u32)__builtin_bswap32(m8);
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)a1->mUnk29;
            At<u16>(loc28, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(loc4, 0) = m9;
                CInputStream_Read(a1, loc28, 2, 0);
                u32 v15 = At<u32>(loc4, 0);
                u32 v16 = At<u16>(loc28, 0);
                u32 v17 = a1->mUnk38;
                m11 = v16;
                m13 = v17;
                m12 = v15;
            } else {
                u8* v18 = (u8*)a1->mUnk20;
                u64 v19 = a1->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m13 != 0) ? m11 : t6;
            u64 m25;
            if (m12 != 0x65EC4306u) {
                u64 m18;
                if (m12 != 0xFA39613u) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);
                    m18 = r3;
                } else {
                    u64 r4 = Fn_7100544670(a1, (u64)t7);
                    self->mUnk04 = (u32)r4;
                    m18 = r4;
                }
                m25 = m18;
            } else {
                u64 r5 = ReadByteFlags(loc2C, a1);
                self->mUnk00 = At<u32>(loc2C, 0);
                m25 = r5;
            }
            u32 t8 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m25;
                l1 = (u64)t8;
                continue;
            } else {
                m32 = m25;
                break;
            }
        }
        m40 = m32;
    }
    return m40;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadEnum5D5A50(void*, u64) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct ObjC8E3DC {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

u64 InitC8E3DC(ObjC8E3DC* self, u8* a1);

// 0x7100C8E3DC
u64 InitC8E3DC(ObjC8E3DC* self, u8* a1) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc4, 0x4) = 0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc4 + 0x4, 2, 0);
        m2 = At<u16>(loc4, 0x4);
        m0 = r0;
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m2 = v4;
        m0 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m2;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8))));  // cold
    u64 m25;
    if (t2 == 0) {
        m25 = m0;
    } else {
        u64 m21;
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(locC, 0) = 0;
            u32 m4;
            u64 m3;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(a1, locC, 4, 0);
                m4 = At<u32>(locC, 0);
                m3 = r1;
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m4 = v11;
                m3 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5;
            if (v13 == 0) {
                m5 = (u32)__builtin_bswap32(m4);
            } else {
                m5 = m4;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc28, 0) = 0;
            u32 m7;
            u32 m9;
            u32 m8;
            u64 m6;
            if (v14 == 0) {
                At<u32>(loc4, 0) = m5;
                u64 r2 = CInputStream_Read(a1, loc28, 2, 0);
                u32 v15 = At<u32>(loc4, 0);
                u32 v16 = At<u16>(loc28, 0);
                u32 v17 = At<u32>(a1, 0x38);
                m7 = v16;
                m9 = v17;
                m8 = v15;
                m6 = r2;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m7 = v20;
                m9 = v13;
                m8 = m5;
                m6 = m3;
            }
            u32 t7 = m7;
            if (!((m9 != 0)))  // cold
                t7 = (u32)((u32)((u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8))));  // cold
            u64 m18;
            if (m8 != 0xD30B1ED9u) {
                u64 m10;
                if (m8 != 0xDA772F4Fu) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);
                    m10 = r3;
                } else {
                    u64 r4 = ReadEnum5D5A50(a1, (u64)t7);
                    self->mUnk0C = (u32)r4;
                    m10 = r4;
                }
                m18 = m10;
            } else {
                u32 v22 = At<u8>(a1, 0x29);
                At<u32>(loc2C, 0) = 0;
                u32 m16;
                u32 m15;
                u64 m13;
                if (v22 == 0) {
                    u64 r5 = CInputStream_Read(a1, loc2C, 4, 0);
                    u32 v23 = At<u32>(loc2C, 0);
                    m16 = At<u32>(a1, 0x38);
                    m15 = v23;
                    m13 = r5;
                } else {
                    u8* v25 = At<u8*>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u8* t8 = (u8*)((u64)(v25) + v26);
                    u32 v27 = At<u32>(t8, 0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                    m16 = m9;
                    m15 = v27;
                    m13 = m6;
                }
                u32 m17;
                if (m16 == 0) {
                    m17 = (u32)__builtin_bswap32(m15);
                } else {
                    m17 = m15;
                }
                self->mUnk08 = m17;
                m18 = m13;
            }
            u32 t10 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m18;
                l1 = (u64)t10;
                continue;
            } else {
                m21 = m18;
                break;
            }
        }
        m25 = m21;
    }
    return m25;
}

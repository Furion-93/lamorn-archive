// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71007B4FC0(void*, u64) __asm__("Fn_71007B4FC0");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj7B4DD8 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
};

u64 Init7B4DD8(Obj7B4DD8* self, u8* a1);

// 0x71007B4DD8
u64 Init7B4DD8(Obj7B4DD8* self, u8* a1) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc4, 0x4) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc4 + 0x4, 2, 0);  // warm 1
        m6 = At<u16>(loc4, 0x4);  // warm 1
        m4 = r0;  // warm 1
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m27;
    if (t2 == 0) {
        m27 = m4;
    } else {
        u64 m23;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(locC, 0) = 0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(a1, locC, 4, 0);  // cold
                m8 = At<u32>(locC, 0);  // cold
                m7 = r1;  // cold
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                m9 = (u32)__builtin_bswap32(m8);  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc28, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0) = m9;  // cold
                u64 r2 = CInputStream_Read(a1, loc28, 2, 0);  // cold
                u32 v15 = At<u32>(loc4, 0);  // cold
                u32 v16 = At<u16>(loc28, 0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
                m10 = m7;
            }
            u32 t7 = m11;
            if (!((m13 != 0)))  // cold
                t7 = (u32)((u32)((u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
            u64 m20;
            if (m12 != 0x7601B611u) {
                u64 m14;
                if (m12 != 0x1DED6BCCu) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);  // cold
                    m14 = r3;  // cold
                } else {
                    u64 r4 = Fn_71007B4FC0(a1, (u64)t7);
                    self->mUnk08 = (u8)(u32)r4;
                    m14 = r4;
                }
                m20 = m14;
            } else {
                u32 v22 = At<u8>(a1, 0x29);
                At<u8>(loc2C, 0) = 0;
                u32 m19;
                u64 m17;
                if (v22 == 0) {
                    u64 r5 = CInputStream_Read(a1, loc2C, 1, 0);  // cold
                    m19 = At<u8>(loc2C, 0);  // cold
                    m17 = r5;  // cold
                } else {
                    u8* v24 = At<u8*>(a1, 0x20);
                    u64 v25 = At<u64>(a1, 0x8);
                    u8* t8 = (u8*)((u64)(v24) + v25);
                    u32 v26 = At<u8>(t8, 0);
                    At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                    At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
                    m19 = v26;
                    m17 = m10;
                }
                self->mUnk09 = (u8)(m19 != 0);
                m20 = m17;
            }
            u32 t10 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m20;
                l1 = (u64)t10;
                continue;
            } else {
                m23 = m20;
                break;
            }
        }
        m27 = m23;
    }
    return m27;
}

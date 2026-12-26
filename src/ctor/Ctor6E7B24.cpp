// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasureValueDescs(void*, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj6E7B24 {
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

Pair2 Fn_71006E7B24(Obj6E7B24* self) __asm__("Fn_71006E7B24");

// 0x71006E7B24
Pair2 Fn_71006E7B24(Obj6E7B24* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk29;
    At<u16>(loc8, 0x4) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(self, loc8 + 0x4, 2, 0);  // cold
        m6 = At<u16>(loc8, 0x4);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m28;
    u64 m27;
    if (t2 == 0) {
        m28 = 1;
        m27 = 0;
    } else {
        u64 m23;
        u64 m22;
        u64 l0 = m4;
        u64 l1 = 0;
        u64 l2 = 1;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = self->mUnk29;
            At<u32>(loc28, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(self, loc28, 4, 0);  // cold
                m8 = At<u32>(loc28, 0);  // cold
            } else {
                u8* v9 = (u8*)self->mUnk20;
                u64 v10 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m8 = v11;
            }
            u32 v13 = self->mUnk38;
            u32 m9 = v13 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v14 = self->mUnk29;
            At<u16>(loc2C, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(loc8, 0) = m9;  // cold
                CInputStream_Read(self, loc2C, 2, 0);  // cold
                u32 v15 = At<u32>(loc8, 0);  // cold
                u32 v16 = At<u16>(loc2C, 0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
            } else {
                u8* v18 = (u8*)self->mUnk20;
                u64 v19 = self->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t7 = m11;
            if (!((m13 != 0)))  // cold
                t7 = (u32)((u32)((u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
            u64 m16;
            u64 m18;
            u64 m19;
            if (m12 != 0x850EBBD1u) {
                u64 r3 = CInputStream_Skip(self, (u64)t7);  // cold
                m16 = r3;  // cold
                m18 = l1;  // cold
                m19 = l2;  // cold
            } else {
                Pair2 p4 = MeasureValueDescs(self, (u64)t7);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m14;
                u64 m15;
                if (y4 != 0) {
                    u64 t8 = l1 + r4;  // cold
                    u64 t9 = -r4;  // cold
                    u64 t10 = t8 - 1;  // cold
                    m14 = (t10 & t9) + y4;  // cold
                    m15 = (l2 > r4) ? l2 : r4;  // cold
                } else {
                    m14 = l1;
                    m15 = l2;
                }
                m16 = r4;
                m18 = m14;
                m19 = m15;
            }
            u32 t14 = (u32)l3 - 1;
            if ((u32)l3 != 1) {
                l0 = m16;
                l1 = m18;
                l2 = m19;
                l3 = (u64)t14;
                continue;
            }
            m23 = m19;
            m22 = m18;
            break;
        }
        m28 = m23;
        m27 = m22;
    }
    return {m28, m27};
}

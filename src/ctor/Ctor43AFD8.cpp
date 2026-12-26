// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 MeasureList(void*, u64) __asm__("Fn_71001543E0");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj43AFD8 {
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

Pair2 Fn_710043AFD8(Obj43AFD8* self) __asm__("Fn_710043AFD8");

// 0x710043AFD8
Pair2 Fn_710043AFD8(Obj43AFD8* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
    u32 v0 = self->mUnk29;
    At<u16>(loc4, 0x4) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(self, loc4 + 0x4, 2, 0);
        m6 = At<u16>(loc4, 0x4);
        m4 = r0;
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
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    u64 m36;
    u64 m35;
    if (t2 == 0) {
        m36 = 1;
        m35 = 0;
    } else {
        u64 m31;
        u64 m30;
        u64 l0 = m4;
        u64 l1 = 0;
        u64 l2 = 1;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = self->mUnk29;
            At<u32>(locC, 0) = 0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(self, locC, 4, 0);
                m8 = At<u32>(locC, 0);
                m7 = r1;
            } else {
                u8* v9 = (u8*)self->mUnk20;
                u64 v10 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9 = v13 == 0 ? (u32)__builtin_bswap32(m8) : m8;
            u32 v14 = self->mUnk29;
            At<u16>(loc28, 0) = 0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0) = m9;
                u64 r2 = CInputStream_Read(self, loc28, 2, 0);
                u32 v15 = At<u32>(loc4, 0);
                u32 v16 = At<u16>(loc28, 0);
                u32 v17 = self->mUnk38;
                m11 = v16;
                m12 = v17;
                m13 = v15;
                m10 = r2;
            } else {
                u8* v18 = (u8*)self->mUnk20;
                u64 v19 = self->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m12 != 0) ? m11 : t6;
            u64 m24;
            u64 m26;
            u64 m27;
            if (m13 != 0x94D884A5u) {
                u64 r3 = CInputStream_Skip(self, (u64)t7);
                m24 = r3;
                m26 = l1;
                m27 = l2;
            } else {
                u32 v22 = self->mUnk29;
                At<u32>(loc2C, 0) = 0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r4 = CInputStream_Read(self, loc2C, 4, 0);
                    u32 v23 = At<u32>(loc2C, 0);
                    m16 = self->mUnk38;
                    m15 = v23;
                    m14 = r4;
                } else {
                    u8* v25 = (u8*)self->mUnk20;
                    u64 v26 = self->mUnk08;
                    u8* t8 = (u8*)((u64)(v25) + v26);
                    u32 v27 = At<u32>(t8, 0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                    m16 = m12;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17 = m16 == 0 ? (u32)__builtin_bswap32(m15) : m15;
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l2;
                } else {
                    Pair2 p5 = MeasureList(self, (u64)m17);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m18;
                    u64 m19;
                    if (y5 != 0) {
                        u64 t10 = (r5 > 1) ? r5 : 0 + 1;
                        u64 t12 = (l2 > t10) ? l2 : t10;
                        m18 = (((l1 + t10) - 1) & -t10) + y5;
                        m19 = t12;
                    } else {
                        m18 = l1;
                        m19 = l2;
                    }
                    m20 = r5;
                    m22 = m18;
                    m23 = m19;
                }
                m24 = m20;
                m26 = m22;
                m27 = m23;
            }
            u32 t17 = (u32)l3 - 1;
            if ((u32)l3 != 1) {
                l0 = m24;
                l1 = m26;
                l2 = m27;
                l3 = (u64)t17;
                continue;
            }
            m31 = m27;
            m30 = m26;
            break;
        }
        m36 = m31;
        m35 = m30;
    }
    return Pair2{m36, m35};
}

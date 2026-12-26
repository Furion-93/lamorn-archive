// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710058E0DC(void*, u64) __asm__("Fn_710058E0DC");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj755814 {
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

Pair2 Fn_7100755814(Obj755814* self) __asm__("Fn_7100755814");

// 0x7100755814
Pair2 Fn_7100755814(Obj755814* self) {
    alignas(4) u8 locC[0x1C];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x24];
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m20;
    u64 m19;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m20 = 1;
        m19 = 0;
    } else {
        u64 m14;
        u64 m13;
        u64 l0 = 0;
        u64 l1 = 1;
        u64 l2 = (u64)t0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(loc28, 0) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(self, loc28, 4, 0);
                m0 = At<u32>(loc28, 0);
            } else {
                u8* v2 = (u8*)self->mUnk20;
                u64 v3 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m0 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v7 = self->mUnk29;
            At<u16>(loc2C, 0) = 0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v7 == 0) {
                At<u32>(locC, 0) = m1;
                CInputStream_Read(self, loc2C, 2, 0);
                u32 v8 = At<u32>(locC, 0);
                u32 v9 = At<u16>(loc2C, 0);
                u32 v10 = self->mUnk38;
                m2 = v9;
                m4 = v10;
                m3 = v8;
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m2 = v13;
                m4 = v6;
                m3 = m1;
            }
            u32 t4 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (m4 != 0) ? m2 : t4;
            u64 m9;
            u64 m10;
            if (m3 != 0x45C55381u) {
                CInputStream_Skip(self, (u64)t5);
                m9 = l0;
                m10 = l1;
            } else {
                Pair2 p4 = Fn_710058E0DC(self, (u64)t5);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m5;
                u64 m6;
                if (y4 == 0) {
                    m5 = l0;
                    m6 = l1;
                } else {
                    u64 t6 = l0 + r4;
                    u64 t7 = -r4;
                    u64 t9 = (l1 > r4) ? l1 : r4;
                    m5 = ((t6 - 1) & t7) + y4;
                    m6 = t9;
                }
                m9 = m5;
                m10 = m6;
            }
            u32 t12 = (u32)l2 - 1;
            if ((u32)l2 != 1) {
                l0 = m9;
                l1 = m10;
                l2 = (u64)t12;
                continue;
            }
            m14 = m10;
            m13 = m9;
            break;
        }
        m20 = m14;
        m19 = m13;
    }
    return {m20, m19};
}

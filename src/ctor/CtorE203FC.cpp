// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE3DC[] __asm__("g_71013CE3DC");

struct ObjE203FC {
    u8 mPad00[0x6C];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0xC3];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x14C];
    u8 mUnk284;  // 0x284
    u8 mPad285[0xB];
    u8 mUnk290;  // 0x290
    u8 mUnk291;  // 0x291
    u8 mPad292[0x2];
    u8 mUnk294;  // 0x294
    u8 mPad295[0x6];
    u8 mUnk29B;  // 0x29B
};

u32 InitE203FC(ObjE203FC* self, u8* a1, u8* a2);

// 0x7100E203FC
u32 InitE203FC(ObjE203FC* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x14];
    u32 v0 = self->mUnk6C;
    void* m1;
    if (((v0 >> 4) & 1) == 0) {
        m1 = a1;
    } else {
        u32 v1 = At<u16>(a1, 0);
        At<u16>(a1, 0) = (u16)(v1 | 0x800u);
        m1 = a1;
    }
    u64 v2 = self->mUnk130;
    At<u32>(loc1C, 0) = 2;
    if (v2 != 0) {
        u64 r0 = ((u64 (*)(u64, void*))VtableEntry(v2, 0x70))(v2, loc1C);  // cold
        if (!((((u32)r0 >> 0) & 1) == 0)) {  // cold
            if ((s32)At<u32>(loc1C, 0) <= (s32)2) {  // cold
                if (self->mUnk29B == 0) {  // cold
                    u32 v7 = At<u16>(m1, 0);  // cold
                    At<u16>(m1, 0) = (u16)(v7 | 0x40u);  // cold
                }
            }
        }
    } else {
        if (self->mUnk29B == 0) {
            u32 v9 = At<u16>(m1, 0);
            At<u16>(m1, 0) = (u16)(v9 | 0x40u);
        }
    }
    u32 v10 = self->mUnk291;
    u32 v11 = At<u16>(m1, 0);
    u32 m12;
    if (v10 != 0) {
        m12 = v11 | 8;  // cold
    } else {
        m12 = v11;
    }
    u32 t4 = m12 | 0x10u;
    At<u16>(m1, 0) = (u16)t4;
    u32 v12 = self->mUnk290;
    u32 m13;
    if (v12 != 0) {
        u32 t5 = m12 | 0x110u;  // cold
        At<u16>(m1, 0) = (u16)t5;  // cold
        m13 = t5;  // cold
    } else {
        m13 = t4;
    }
    if (self->mUnk294 != 0) {
        At<u16>(m1, 0) = (u16)(m13 | 0x400u);  // cold
    }
    u64 v14 = (u64)(s8)self->mUnk284;
    At<u8>(a2, 0x30) = (u8)(u32)v14;
    u32 m15;
    if (v14 > 3) {
        m15 = 0;
    } else {
        u64 t7 = (u64)(G_71013CE3DC) + (v14 << 2);
        m15 = At<u32>(t7, 0);
    }
    At<u32>(a2, 0x34) = m15;
    u64 t8 = (u64)(1 >> ((u64)m15 & 63));
    u32 v16 = At<u16>(m1, 0);
    u32 t10 = (u32)(((u32)t8 != 0) ? v16 : (v16 | 0x20u));
    u32 t11 = (u32)(((u32)(t10 & 0x20u) == 0) ? 0x1000u : 0x2000u);
    At<u16>(m1, 0) = (u16)(t11 | t10);
    return 1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B4540[] __asm__("g_71017B4540");
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadBuffered(void*, void*, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj331138 {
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

u64 Init331138(Obj331138* self);

// 0x7100331138
u64 Init331138(Obj331138* self) {
    alignas(4) u8 loc8[4];
    alignas(4) u8 loc4[4];
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk29;
    At<u16>(loc4, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(self, loc4, 2, 0);  // cold
        m6 = At<u16>(loc4, 0);  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u16>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    At<u8>(loc8, 0) = 0;
    u32 t2 = (v6 != 0) ? m6 : t1;
    u32 v7 = self->mUnk29;
    u32 m20;
    u32 m21;
    if (v7 == 0) {
        CInputStream_Read(self, loc8, 1, 0);  // warm 1
        u32 v8 = At<u8>(loc8, 0);  // warm 1
        At<u8>(locC, 0) = 0;  // warm 1
        u32 v9 = self->mUnk29;  // warm 1
        u32 m13;  // warm 1
        if (v9 != 0) {  // warm 1
            u8* v10 = (u8*)self->mUnk20;  // warm 1
            u64 v11 = self->mUnk08;  // warm 1
            u8* v12 = (u8*)self->mUnk30;  // warm 1
            u64 t3 = (u64)(v10) + v11;  // warm 1
            u32 v13 = At<u8>(t3, 0);  // warm 1
            At<void*>(self, 0x8) = (u8*)v11 + 0x1;  // warm 1
            At<void*>(self, 0x30) = v12 + 0x1;  // warm 1
            m13 = v13;  // warm 1
        } else {
            CInputStream_Read(self, locC, 1, 0);  // warm 1
            m13 = At<u8>(locC, 0);  // warm 1
        }
        m20 = v8;  // warm 1
        m21 = m13;  // warm 1
    } else {
        u8* v15 = (u8*)self->mUnk20;
        u64 v16 = self->mUnk08;
        u8* v17 = (u8*)self->mUnk30;
        u64 t4 = (u64)(v15) + v16;
        u32 v18 = At<u8>(t4, 0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x1;
        At<void*>(self, 0x30) = v17 + 0x1;
        u64 t5 = (u64)(v15) + (u64)((u64)v16 + 0x1);
        u32 v19 = At<u8>(t5, 0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x2;
        At<void*>(self, 0x30) = v17 + 0x2;
        m20 = v18;
        m21 = v19;
    }
    u64 t6 = (u64)(s16)t2;
    u64 r3 = AllocTagged(t6 + 0xCull, 0, 1, 8, kAllocTag, G_710139F555);
    At<u64>(r3, 0) = 0;
    At<u8>(r3, 0x8) = (u8)m20;
    At<u8>(r3, 0x9) = (u8)m21;
    At<u16>(r3, 0xA) = (u16)t2;
    CInputStream_ReadBuffered(self, (u8*)r3 + 0xC, t6);
    u64 t8 = (u64)(G_71017B4540) + ((u64)At<u8>(r3, 0xC) << 3);
    At<u64>(r3, 0) = At<u64>(t8, 0);
    return r3;
}

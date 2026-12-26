// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj34DD08 {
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

u64 Init34DD08(Obj34DD08* self);

// 0x710034DD08
u64 Init34DD08(Obj34DD08* self) {
    alignas(4) u8 locC[0x44];
    u32 v0 = self->mUnk29;
    At<u32>(locC, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, locC, 4, 0);  // cold
        m6 = At<u32>(locC, 0);  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u64 v3 = self->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24);  // cold
        m7 = t1;  // cold
    } else {
        m7 = m6;
    }
    u32 v7 = self->mUnk29;
    At<u32>(locC, 0x1C) = 0;
    u32 m15;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, locC + 0x1C, 4, 0);  // cold
        u32 v8 = At<u32>(locC, 0x1C);  // cold
        u32 v9 = self->mUnk38;  // cold
        m15 = v8;  // cold
        m14 = v9;  // cold
    } else {
        u8* v10 = (u8*)self->mUnk20;
        u64 v11 = self->mUnk08;
        u8* t2 = (u8*)((u64)(v10) + v11);
        u32 v12 = At<u32>(t2, 0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m15 = v12;
        m14 = v6;
    }
    At<u32>(locC, 0x20) = 0;
    u32 t4 = (m14 != 0) ? m15 : ((u32)__builtin_bswap32(m15));
    u32 v14 = self->mUnk29;
    u32 m23;
    u32 m22;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, locC + 0x20, 4, 0);  // cold
        u32 v15 = At<u32>(locC, 0x20);  // cold
        m23 = self->mUnk38;  // cold
        m22 = v15;  // cold
    } else {
        u8* v17 = (u8*)self->mUnk20;
        u64 v18 = self->mUnk08;
        u8* t5 = (u8*)((u64)(v17) + v18);
        u32 v19 = At<u32>(t5, 0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x4;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
        m23 = m14;
        m22 = v19;
    }
    u32 m24;
    if (m23 == 0) {
        u32 t6 = (u32)((u32)(m22) >> 24 | ((u32)(m22) >> 8 & 0xFF00) | ((u32)(m22) << 8 & 0xFF0000) | (u32)(m22) << 24);  // cold
        m24 = t6;  // cold
    } else {
        m24 = m22;
    }
    u64 t9 = (u64)(s32)((t4 + (m7 << 2)) + 8);
    u64 r3 = AllocTagged(t9, 0, 1, 8, kAllocTag, G_710139F555);
    u32 t11 = (u32)((m7 & ~((u32)0xFFFFFFF << 4)) | ((t4 & 0xFFFFFFF) << 4));
    u64 t12 = (u64)((s64)(u64)((u64)(m7 << 28) << 32) >> 58);
    At<u32>(r3, 0) = t11;
    At<u32>(r3, 0x4) = m24;
    CInputStream_ReadBuffered(self, (u64)((u64)r3 + 0x8), t12);
    u32 v21 = At<u32>(r3, 0);
    u32 t13 = (s32)(u32)(v21 << 28) >> 28;
    u64 t14 = (u64)((s64)(u64)((u64)v21 << 32) >> 36);
    u64 t15 = (u64)((u64)((u64)r3 + 0x8) + ((u64)(s32)t13 << 2));
    CInputStream_ReadBuffered(self, t15, t14);
    return r3;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj34DD08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init34DD08(Obj34DD08* self);

// 0x710034DD08
u64 Init34DD08(Obj34DD08* self) {
    alignas(4) u8 locC[0x44];
    u32 v0 = (u32)self->mUnk29;
    At<u32>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(locC, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x4;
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
    u32 v7 = (u32)self->mUnk29;
    At<u32>(locC, 0x1C) = 0x0;
    u32 m15;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x1C), 0x4, 0x0);  // cold
        u32 v8 = At<u32>(locC, 0x1C);  // cold
        u32 v9 = self->mUnk38;  // cold
        m15 = v8;  // cold
        m14 = v9;  // cold
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t2, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x4;
        m15 = v12;
        m14 = v6;
    }
    u32 t3 = (u32)__builtin_bswap32(m15);
    At<u32>(locC, 0x20) = 0x0;
    u32 t4 = (u32)((m14 != 0x0u) ? m15 : t3);
    u32 v14 = (u32)self->mUnk29;
    u32 m23;
    u32 m22;
    if (v14 == 0) {
        Fn_CInputStream_Read(self, (locC + 0x20), 0x4, 0x0);  // cold
        u32 v15 = At<u32>(locC, 0x20);  // cold
        u32 v16 = self->mUnk38;  // cold
        m23 = v16;  // cold
        m22 = v15;  // cold
    } else {
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>(self, 0x8);
        u64 t5 = (u64)((u8*)v17) + v18;
        u32 v19 = At<u32>((void*)t5, 0x0);
        At<void*>(self, 0x8) = (u8*)v18 + 0x4;
        u64 v20 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v20 + 0x4;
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
    u32 t7 = (u32)(t4 + (m7 << 2));
    u32 t8 = (u32)(t7 + 0x8u);
    u64 t9 = (u64)(s32)t8;
    u64 r3 = Fn_AllocTagged(t9, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u32 t10 = (u32)(m7 << 28);
    u32 t11 = (u32)((m7 & ~((u32)0xFFFFFFF << 4)) | ((t4 & 0xFFFFFFF) << 4));
    u64 t12 = (u64)((s64)(u64)((u64)t10 << 32) >> 58);
    At<u32>((void*)r3, 0x0) = t11;
    At<u32>((void*)r3, 0x4) = m24;
    Fn_CInputStream_ReadBuffered(self, (u64)((u64)r3 + 0x8), t12);
    u32 v21 = At<u32>((void*)r3, 0x0);
    u32 t13 = (u32)((s32)(u32)(v21 << 28) >> 28);
    u64 t14 = (u64)((s64)(u64)((u64)v21 << 32) >> 36);
    u64 t15 = (u64)((u64)((u64)r3 + 0x8) + ((u64)(s32)t13 << 2));
    Fn_CInputStream_ReadBuffered(self, t15, t14);
    return r3;
}

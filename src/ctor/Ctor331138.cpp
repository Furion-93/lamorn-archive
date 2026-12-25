// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B4540[] __asm__("g_71017B4540");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, void*, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");

struct Obj331138 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init331138(Obj331138* self);

// 0x7100331138
u64 Init331138(Obj331138* self) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc4, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc4 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc4, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    At<u8>(loc8, 0x0) = 0x0;
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = (u32)self->mUnk29;
    u32 m20;
    u32 m21;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (loc8 + 0x0), 0x1, 0x0);  // warm 1
        u32 v8 = (u32)At<u8>(loc8, 0x0);  // warm 1
        At<u8>(locC, 0x0) = 0x0;  // warm 1
        u32 v9 = (u32)self->mUnk29;  // warm 1
        u32 m13;  // warm 1
        if (v9 != 0) {  // warm 1
            u64 v10 = self->mUnk20;  // warm 1
            u64 v11 = At<u64>(self, 0x8);  // warm 1
            u64 v12 = At<u64>(self, 0x30);  // warm 1
            u64 t3 = (u64)((u8*)v10) + v11;  // warm 1
            u32 v13 = (u32)At<u8>((void*)t3, 0x0);  // warm 1
            At<void*>(self, 0x8) = (u8*)v11 + 0x1;  // warm 1
            At<void*>(self, 0x30) = (u8*)v12 + 0x1;  // warm 1
            m13 = v13;  // warm 1
        } else {
            Fn_CInputStream_Read(self, (locC + 0x0), 0x1, 0x0);  // warm 1
            u32 v14 = (u32)At<u8>(locC, 0x0);  // warm 1
            m13 = v14;  // warm 1
        }
        m20 = v8;  // warm 1
        m21 = m13;  // warm 1
    } else {
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>(self, 0x8);
        u64 v17 = At<u64>(self, 0x30);
        u64 t4 = (u64)((u8*)v15) + v16;
        u32 v18 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x1;
        At<void*>(self, 0x30) = (u8*)v17 + 0x1;
        u64 t5 = (u64)((u8*)v15) + (u64)((u64)v16 + 0x1);
        u32 v19 = (u32)At<u8>((void*)t5, 0x0);
        At<void*>(self, 0x8) = (u8*)v16 + 0x2;
        At<void*>(self, 0x30) = (u8*)v17 + 0x2;
        m20 = v18;
        m21 = v19;
    }
    u64 t6 = (u64)(s16)t2;
    u64 t7 = (u64)(t6 + 0xCull);
    u64 r3 = Fn_AllocTagged(t7, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>((void*)r3, 0x0) = 0x0;
    At<u8>((void*)r3, 0x8) = (u8)m20;
    At<u8>((void*)r3, 0x9) = (u8)m21;
    At<u16>((void*)r3, 0xA) = (u16)t2;
    Fn_CInputStream_ReadBuffered(self, (u8*)r3 + 0xC, t6);
    u32 v20 = (u32)At<u8>((void*)r3, 0xC);
    u64 t8 = (u64)(G_71017B4540) + ((u64)v20 << 3);
    u64 v21 = At<u64>((void*)t8, 0x0);
    At<u64>((void*)r3, 0x0) = v21;
    return r3;
}

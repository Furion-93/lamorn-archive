// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101823270[];  // GOT entry 0x7101823270
extern ENGINE_API u8 Got_7101823488[];  // GOT entry 0x7101823488
extern u8 G_710182E520[] __asm__("g_710182E520") __attribute__((aligned(8)));
extern u64 G_710182EA10 __asm__("g_710182EA10");
void Fn_71000F6CB0(void*, u64) __asm__("Fn_71000F6CB0");
void Fn_71001EB174(u64, void*, u64) __asm__("Fn_71001EB174");

struct Obj1A9340 {
    u8 mPad0[0x14];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x4];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x2C];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0xC4];
    u8 mUnk164;  // 0x164
};

u64 Init1A9340(Obj1A9340* self, u8* a1);

// 0x71001A9340
u64 Init1A9340(Obj1A9340* self, u8* a1) {
    u64 v0 = self->mUnk38;
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x58);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x40);
    ((void (*)(u64, u64, u64))v5)(v1, 0x0, r0);
    u32 v6 = (u32)At<u8>(self, 0x30);
    u32 v7 = (u32)At<u8>(self, 0x31);
    u64 v8 = (u64)Got_7101823488;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 r2 = ((u64 (*)(void*, u64, u64))v9)((u8*)self + 0x48, (u64)v6, (u64)v7);
    u32 v10 = (u32)At<u8>(self, 0x30);
    u32 v11 = self->mUnk68;
    self->mUnk34 = 0x0;
    u32 v12 = (u32)At<u8>(self, 0x24);
    u64 v13 = self->mUnk28;
    u32 t0 = (u32)(v12 - v10);
    At<u64>(self, 0x1C) = v13;
    u32 v14 = self->mUnk14;
    u32 v15 = self->mUnk18;
    u32 t1 = (u32)(v14 << (t0 & 31));
    u32 t2 = (u32)(v15 << (t0 & 31));
    self->mUnk14 = t1;
    self->mUnk18 = t2;
    u32 v16 = (u32)At<u16>(self, 0x30);
    At<u16>(self, 0x24) = (u16)v16;
    u64 m7;
    if ((u32)(v11 + 0x1u) == 0) {
        m7 = r2;
    } else {
        Fn_71000F6CB0((u8*)self + 0x68, 0x1);
        u64 v17 = At<u64>(G_710182E520, 0);
        self->mUnk68 = 0xFFFFFFFF;
        u32 m2;
        if (v17 == 0) {
            m2 = 0xFFFFFFFF;
        } else {
            Fn_71001EB174(v17, self, 0x1);
            u32 v18 = self->mUnk68;
            m2 = v18;
        }
        u64 v19 = self->mUnk98;
        u32 v20 = (u32)self->mUnk164;
        u64 t3 = (u64)(v19 + ((u64)v20 << 2));
        u64 t4 = (u64)(t3 + 0x68ull);
        u64 t5 = (u64)((v20 == 0xFFu) ? (u64)((u64)v19 + 0x44) : t4);
        u32 v21 = At<u32>((void*)t5, 0x0);
        u64 v22 = G_710182EA10;
        u64 r5 = ((u64 (*)(void*, u64, u64))v22)((u8*)a1 + 0x8, (u64)m2, (u64)v21);
        self->mUnk58 = r5;
        u64 v23 = (u64)Got_7101823270;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 r6 = ((u64 (*)(void*, u32))v24)((u8*)a1 + 0x8, (u64)m2);
        self->mUnk60 = r6;
        m7 = r6;
    }
    return m7;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71003C1FF4[] __asm__("g_71003C1FF4");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017D5A90[] __asm__("g_71017D5A90");
extern u8 G_71017DEF40[] __asm__("g_71017DEF40");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj3893A8 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    u16 mUnk84;  // 0x84
    u8 mUnk86;  // 0x86
    u8 mPad87[0x1];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    void* mUnkF8;  // 0xF8
    u8 mUnk100;  // 0x100
};

void* Init3893A8(Obj3893A8* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71003893A8
void* Init3893A8(Obj3893A8* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017D5A90;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71003C1FF4;
    self->mUnk78 = 0x0;
    u64 v7 = self->mUnk30;
    f32 v8 = At<f32>((void*)v7, 0x8);
    self->mUnk84 = (u16)(u32)a4;
    self->mUnk86 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk80 = v8;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    u64 v9 = At<u64>(a2, 0x0);
    u64 v10 = At<u64>(a2, 0x8);
    self->mUnkB0 = 0x0;
    self->mUnkA8 = (u32)v10;
    self->mUnkAC = (u32)v10;
    void* m2;
    if ((s32)(u32)v10 < (s32)0x1u) {
        m2 = self;
    } else {
        u64 t2 = (u64)(v10 << 2);
        u64 t3 = (u64)(t2 & 0x3FFFFFFFCull);
        u64 r0 = Fn_AllocTagged(t3, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        self->mUnkB0 = r0;
        u64 l0 = r0;
        u64 l1 = v9;
        u64 l2 = t2;
        for (;;) {  // warm 10
            u32 v11 = At<u32>((void*)l1, 0x0);  // warm 10
            u64 t4 = (u64)(l2 - 0x4ull);  // warm 10
            At<u32>((void*)l0, 0x0) = v11;  // warm 10
            if (l2 != 0x4ull) {  // warm 10
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                u64 nl2 = t4;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;  // warm 10
            }
        }
        m2 = (u8*)l0 + 0x4;
    }
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0xFFFFFFFF;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    u32 m7;
    if ((u64)a3 != 0) {
        u64 v12 = At<u64>(a3, 0x20);
        u64 v13 = At<u64>((void*)v12, 0x90);
        u32 v14 = At<u32>((void*)v13, 0xC);
        m7 = v14;
    } else {
        m7 = 0xFFFFFFFF;
    }
    self->mUnkF4 = m7;
    self->mUnkF8 = G_71017DEF40;
    self->mUnk100 = 0x0;
    return m2;
}

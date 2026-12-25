// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C02A1C[] __asm__("g_7100C02A1C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C4320[] __asm__("g_71017C4320");
extern u8 G_71017CB730[] __asm__("g_71017CB730");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj74BFB4 {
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
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xA4];
    u8 mUnk158;  // 0x158
    u8 mPad159[0x7];
    u8 mUnk160;  // 0x160
    u8 mPad161[0x7];
    u8 mUnk168;  // 0x168
    u8 mPad169[0x13];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u16 mUnk18C;  // 0x18C
    u8 mUnk18E;  // 0x18E
};

void Fn_710074BFB4(Obj74BFB4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710074BFB4");

// 0x710074BFB4
void Fn_710074BFB4(Obj74BFB4* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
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
    self->mUnk00 = G_71017CB730;
    self->mUnkA8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk160 = 0x0;
    self->mUnk70 = G_7100C02A1C;
    self->mUnk78 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk80 = G_71017C4320;
    self->mUnk17C = 0xFFFFFFFF;
    At<u64>(self, 0x134) = 0xFFFFFFFF;
    At<u64>(self, 0x144) = 0x7F7FFFFF;
    At<u64>(self, 0x13C) = 0xFFFFFFFF00000000;
    At<u64>(self, 0x174) = 0xFFFFFFFF00000000;
    At<u64>(self, 0x16C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk188 = 0x100;
    self->mUnk18C = 0x100;
    self->mUnk18E = 0x1;
    At<u64>(self, 0x19D) = 0x0;
    At<u64>(self, 0x18F) = 0x0;
    At<u64>(self, 0x197) = 0x0;
    u64 r0 = Fn__ZnamPKcPv(0xC8, G_71013B3A56, 0x0);
    u64 v7 = At<u64>(self, 0x198);
    u64 v8 = (u64)(s32)At<u32>(self, 0x190);
    u64 m2;
    if ((u32)v8 != 0) {
        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x28u);  // cold
        u64 l0 = v7;  // cold
        u64 l1 = (u64)((u64)r0 + 0x10);  // cold
        for (;;) {  // cold
            u32 v9 = At<u32>((void*)l0, 0x0);  // cold
            At<u64>((void*)l1, 0x10) = 0x0;  // cold
            At<u64>((void*)l1, -0x8) = 0x0;  // cold
            At<u64>((void*)l1, 0x0) = 0x0;  // cold
            At<u64>((void*)l1, 0x8) = 0x0;  // cold
            At<u32>((void*)l1, -0x10) = v9;  // cold
            u64 v10 = At<u64>((void*)l0, 0x8);  // cold
            At<u64>((void*)l1, -0x8) = v10;  // cold
            u64 v11 = At<u64>((void*)l0, 0x10);  // cold
            u64 v12 = At<u64>((void*)l0, 0x18);  // cold
            At<u64>((void*)l1, 0x0) = v11;  // cold
            At<u64>((void*)l1, 0x8) = v12;  // cold
            u64 v13 = At<u64>((void*)l0, 0x20);  // cold
            At<u64>((void*)l1, 0x10) = v13;  // cold
            if (v13 != 0) {  // cold
                At<void*>((void*)l1, -0x8) = (u8*)l1 - 0x8;  // cold
            }
            if ((u8*)((u64)l0 + 0x28) != (u8*)t2) {  // warm 1
                u64 nl0 = (u64)((u64)l0 + 0x28);  // warm 1
                u64 nl1 = (u64)((u64)l1 + 0x28);  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                continue;
            } else {
                break;
            }
        }
        u64 v14 = At<u64>(self, 0x198);  // warm 2
        m2 = v14;  // warm 2
    } else {
        m2 = v7;
    }
    if (m2 != 0) {
        HeapFree((void*)m2);  // warm 3
    }
    At<u64>(self, 0x198) = r0;
    At<u32>(self, 0x194) = 0x5;
}

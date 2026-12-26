// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_7100C02A1C[] __asm__("g_7100C02A1C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C4320[] __asm__("g_71017C4320");
extern u8 Vtable_71017CB730[] __asm__("g_71017CB730");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj74BFB4 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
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
    u8 mPad18F[0x1];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
};

struct Arg1_74BFB4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Fn_710074BFB4(Obj74BFB4* self, Arg1_74BFB4* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) __asm__("Fn_710074BFB4");

// 0x710074BFB4
void Fn_710074BFB4(Obj74BFB4* self, Arg1_74BFB4* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    u32 v3 = a1->mUnk18;
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mVtable = Vtable_71017CB730;
    self->mUnkA8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnkB0 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk158 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk160 = 0;
    self->mUnk70 = G_7100C02A1C;
    self->mUnk78 = 0;
    self->mUnk168 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk180 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnk80 = G_71017C4320;
    self->mUnk17C = 0xFFFFFFFF;
    At<u64>(self, 0x134) = 0xFFFFFFFF;
    At<u64>(self, 0x144) = 0x7F7FFFFF;
    At<u64>(self, 0x13C) = 0xFFFFFFFF00000000;
    At<u64>(self, 0x174) = 0xFFFFFFFF00000000;
    At<u64>(self, 0x16C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk188 = 0x100;
    self->mUnk18C = 0x100;
    self->mUnk18E = 1;
    At<u64>(self, 0x19D) = 0;
    At<u64>(self, 0x18F) = 0;
    At<u64>(self, 0x197) = 0;
    u64 r0 = AllocArrayTagged(0xC8, kAllocTag, 0);
    u64 v7 = self->mUnk198;
    u64 v8 = (u64)(s32)self->mUnk190;
    u64 m2;
    if ((u32)v8 != 0) {
        u8* t2 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x28u));  // cold
        u64 l0 = v7;  // cold
        u64 l1 = (u64)((u64)r0 + 0x10);  // cold
        for (;;) {  // cold
            u32 v9 = At<u32>((void*)l0, 0);  // cold
            At<u64>((void*)l1, 0x10) = 0;  // cold
            At<u64>((void*)l1, -8) = 0;  // cold
            At<u64>((void*)l1, 0) = 0;  // cold
            At<u64>((void*)l1, 0x8) = 0;  // cold
            At<u32>((void*)l1, -0x10) = v9;  // cold
            At<u64>((void*)l1, -8) = At<u64>((void*)l0, 0x8);  // cold
            u64 v11 = At<u64>((void*)l0, 0x10);  // cold
            u64 v12 = At<u64>((void*)l0, 0x18);  // cold
            At<u64>((void*)l1, 0) = v11;  // cold
            At<u64>((void*)l1, 0x8) = v12;  // cold
            u64 v13 = At<u64>((void*)l0, 0x20);  // cold
            At<u64>((void*)l1, 0x10) = v13;  // cold
            if (v13 != 0) {  // cold
                At<void*>((void*)l1, -8) = (u8*)l1 - 8;  // cold
            }
            if ((u8*)((u64)l0 + 0x28) != t2) {  // warm 1
                l0 = (u64)((u64)l0 + 0x28);  // warm 1
                l1 = (u64)((u64)l1 + 0x28);  // warm 1
                continue;
            }
            break;
        }
        m2 = self->mUnk198;  // warm 2
    } else {
        m2 = v7;
    }
    if (m2 != 0) {
        HeapFree((void*)m2);  // warm 3
    }
    self->mUnk198 = r0;
    self->mUnk194 = 5;
}

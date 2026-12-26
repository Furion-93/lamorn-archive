// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71003C1FF4[] __asm__("g_71003C1FF4");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017D5A90[] __asm__("g_71017D5A90");
extern u8 G_71017DEF40[] __asm__("g_71017DEF40");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj3893A8 {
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
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)At<u8>(a1, 0x40);
    self->mUnk10 = At<u64>(a1, 0x48);
    At<u8>(a1, 0x40) = 0;
    self->mUnk18 = At<u32>(a1, 0x18);
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = At<u8>(a1, 0x3C);
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)At<u8>(a1, 0x50);
    self->mUnk30 = At<u64>(a1, 0x58);
    At<u8>(a1, 0x50) = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017D5A90;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_71003C1FF4;
    self->mUnk78 = 0;
    f32 v8 = At<f32>((u8*)self->mUnk30, 0x8);
    self->mUnk84 = (u16)(u32)a4;
    self->mUnk86 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk80 = v8;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    u64 v9 = At<u64>(a2, 0);
    u64 v10 = At<u64>(a2, 0x8);
    self->mUnkB0 = 0;
    self->mUnkA8 = (u32)v10;
    self->mUnkAC = (u32)v10;
    void* m2;
    if ((s32)(u32)v10 < (s32)1) {
        m2 = self;
    } else {
        u64 t2 = v10 << 2;
        u64 r0 = AllocTagged(t2 & 0x3FFFFFFFCull, 2, 1, 8, kAllocTag, G_710139F555);
        self->mUnkB0 = r0;
        u64 l0 = r0;
        u64 l1 = v9;
        u64 l2 = t2;
        for (;;) {  // warm 10
            u32 v11 = At<u32>(l1, 0);  // warm 10
            u64 t4 = l2 - 4;  // warm 10
            At<u32>(l0, 0) = v11;  // warm 10
            if (l2 == 4) {  // warm 10
                break;  // warm 10
            }
            l0 = (u64)l0 + 0x4;  // cold
            l1 = (u64)l1 + 0x4;  // cold
            l2 = t4;  // cold
        }
        m2 = (u8*)l0 + 0x4;
    }
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0xFFFFFFFF;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    u32 m7 = (u64)a3 != 0 ? At<u32>(At<u8*>(At<u8*>(a3, 0x20), 0x90), 0xC) : 0xFFFFFFFF;
    self->mUnkF4 = m7;
    self->mUnkF8 = G_71017DEF40;
    self->mUnk100 = 0;
    return m2;
}

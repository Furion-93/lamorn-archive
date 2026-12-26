// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_7100154BA8[] __asm__("g_7100154BA8");
extern u8 G_7100F87FD0[] __asm__("g_7100F87FD0");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017CCC68[] __asm__("g_71017CCC68");
extern u8 G_71017CCD28[] __asm__("g_71017CCD28");
extern u8 G_71018B0660[] __asm__("g_71018B0660");
void ConstructHitHalf(void*, void*) __asm__("_ZN7HitHalfC2ERKS_");
void Fn_710044F588(void*, u64) __asm__("Fn_710044F588");
void Fn_710044F6AC(void*) __asm__("Fn_710044F6AC");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj44F360 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x18];
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x7];
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    void* mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0xD80];
    u64 mUnkF50;  // 0xF50
    u64 mUnkF58;  // 0xF58
    u8 mPadF60[0x10];
    u64 mUnkF70;  // 0xF70
    u64 mUnkF78;  // 0xF78
    u8 mPadF80[0xE58];
    u32 mUnk1DD8;  // 0x1DD8
    u8 mPad1DDC[0x1B0];
    u32 mUnk1F8C;  // 0x1F8C
};

struct Arg1_44F360 {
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

void Fn_710044F360(Obj44F360* self, Arg1_44F360* a1) __asm__("Fn_710044F360");

// 0x710044F360
void Fn_710044F360(Obj44F360* self, Arg1_44F360* a1) {
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mVtable = Vtable_71017CCC68;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnkF8 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk120 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk128 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnk150 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100154BA8;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnk100 = self;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk130 = 0;
    self->mUnk138 = 0;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    self->mUnk1C0 = 0;
    self->mUnk1C8 = 0;
    self->mUnk1B0 = 0;
    self->mUnk1B8 = 0;
    self->mUnk1A0 = 0;
    self->mUnk1A8 = 0;
    self->mUnk70 = G_7100F87FD0;
    self->mUnk78 = 0;
    self->mUnk158 = 0xFFFFFFFF;
    self->mUnk160 = G_71017CCD28;
    self->mUnk168 = 0;
    self->mUnk190 = 0;
    self->mUnk198 = G_71017CCD28;
    Fn_710044F6AC((u8*)self + 0x1D0);
    u8* v7 = (u8*)self->mUnk30;
    self->mUnkF58 = 0;
    self->mUnkF50 = 0;
    Fn_710044F588((u8*)self + 0xF60, (u64)At<u32>(v7, 0x4C));
    self->mUnkF78 = 0;
    self->mUnkF70 = 0;
    ConstructHitHalf((u8*)self + 0xF80, G_71018B0660);
    self->mUnk1DD8 = 0;
    u64 t2 = (u64)self + 0x1DE0ull;
    u64 t3 = (u64)self + 0x1F40ull;
    RawMemset(t2, 0, 0x160);
    RawMemset(t3, 0xFF, 0x4C);
    u8* v9 = (u8*)self->mUnk30;
    self->mUnk1F8C = 0;
    u32 v10 = At<u32>(v9, 0x4C);
    if (!(At<u32>(self, 0xF74) >= v10)) {
        u64 t4 = (u64)(s32)v10;
        u64 r5 = AllocArrayTagged(t4 << 3, kAllocTag, 0);
        u64 v12 = self->mUnkF78;
        u64 v13 = (u64)(s32)At<u32>(self, 0xF70);
        u64 m2;
        if ((u32)v13 != 0) {
            u64 t6 = v13 << 3;
            u64 l0 = v12;
            u64 l1 = t6;
            u64 l2 = r5;
            for (;;) {
                u64 v14 = At<u64>(l0, 0);
                u64 t7 = l1 - 8;
                At<u64>(l2, 0) = v14;
                if (l1 == 8) {
                    break;
                }
                u64 nl2 = (u64)l2 + 0x8;
                l0 = (u64)l0 + 0x8;
                l1 = t7;
                l2 = nl2;
            }
            m2 = self->mUnkF78;
        } else {
            m2 = v12;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        self->mUnkF78 = r5;
        At<u32>(self, 0xF74) = v10;
    }
}

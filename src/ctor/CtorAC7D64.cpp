// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001B6560[] __asm__("g_71001B6560");
extern u8 G_7100FF6B2C[] __asm__("g_7100FF6B2C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017D8638[] __asm__("g_71017D8638");
u64 Fn_710096C5D8(void*, u64) __asm__("Fn_710096C5D8");
void Fn_71009FB8F4(void*) __asm__("Fn_71009FB8F4");
Pair2 Fn_7100A0CC10(void*, u64) __asm__("Fn_7100A0CC10");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjAC7D64 {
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
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x144];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x10];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0xC4];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    void* mUnk2A0;  // 0x2A0
    u32 mUnk2A8;  // 0x2A8
    u8 mUnk2AC;  // 0x2AC
    u8 mPad2AD[0x3];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x44];
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    void* mUnk308;  // 0x308
    u32 mUnk310;  // 0x310
    u8 mUnk314;  // 0x314
    u8 mPad315[0x3];
    u32 mUnk318;  // 0x318
    u8 mPad31C[0x44];
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    void* mUnk370;  // 0x370
    u32 mUnk378;  // 0x378
    u8 mUnk37C;  // 0x37C
    u8 mPad37D[0x3];
    u32 mUnk380;  // 0x380
    u8 mPad384[0x44];
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    void* mUnk3D8;  // 0x3D8
    u8 mPad3E0[0xC8];
    u64 mUnk4A8;  // 0x4A8
    u8 mUnk4B0;  // 0x4B0
    u8 mPad4B1[0x7];
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x7];
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u8 mUnk4E0;  // 0x4E0
    u8 mPad4E1[0x1F];
    u64 mUnk500;  // 0x500
    u64 mUnk508;  // 0x508
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    void* mUnk528;  // 0x528
    void* mUnk530;  // 0x530
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    u64 mUnk548;  // 0x548
    u64 mUnk550;  // 0x550
    u64 mUnk558;  // 0x558
    u64 mUnk560;  // 0x560
    void* mUnk568;  // 0x568
    void* mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x34];
    u8 mUnk5D8;  // 0x5D8
    u8 mPad5D9[0x7];
    u8 mUnk5E0;  // 0x5E0
    u8 mPad5E1[0xF];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x3];
    u32 mUnk5F4;  // 0x5F4
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u32 mUnk608;  // 0x608
    u8 mPad60C[0x48];
    u8 mUnk654;  // 0x654
    u8 mPad655[0x3];
    u64 mUnk658;  // 0x658
    u64 mUnk660;  // 0x660
    u32 mUnk668;  // 0x668
    u32 mUnk66C;  // 0x66C
};

u64 Fn_7100AC7D64(ObjAC7D64* self, u8* a1) __asm__("Fn_7100AC7D64");

// 0x7100AC7D64
u64 Fn_7100AC7D64(ObjAC7D64* self, u8* a1) {
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    u32 v3 = (u32)self->mUnk1C;
    self->mUnk18 = v2;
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
    At<u64>(self, 0x1B8) = 0x0;
    self->mUnk00 = G_71017D8638;
    self->mUnk38 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk290 = 0x0;
    self->mUnk298 = 0x0;
    self->mUnk2A0 = (u8*)self + 0x1D0;
    self->mUnk198 = (u8*)self + 0x48;
    self->mUnk1A0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk2AC = 0x0;
    self->mUnk2B0 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk310 = 0x0;
    self->mUnk314 = 0x0;
    self->mUnk318 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk378 = 0x0;
    self->mUnk37C = 0x0;
    self->mUnk380 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3D0 = 0x0;
    self->mUnk4B0 = 0x0;
    self->mUnk4A8 = 0x0;
    At<u64>(self, 0x4A0) = 0x0;
    self->mUnk4C8 = 0x0;
    self->mUnk4C0 = 0x0;
    self->mUnk4B8 = 0x0;
    self->mUnk4E0 = 0x0;
    self->mUnk4D8 = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk520 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk510 = 0x0;
    self->mUnk508 = 0x0;
    self->mUnk500 = 0x0;
    At<u64>(self, 0x1BD) = 0x0;
    self->mUnk308 = (u8*)self + 0x2B8;
    self->mUnk370 = (u8*)self + 0x320;
    self->mUnk3D8 = (u8*)self + 0x388;
    Fn_memset((u8*)self + 0x3E0, 0x0, 0xB9);
    self->mUnk528 = self;
    self->mUnk530 = G_7100FF6B2C;
    self->mUnk538 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk548 = 0x0;
    self->mUnk550 = 0x0;
    self->mUnk558 = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk568 = self;
    self->mUnk570 = G_71001B6560;
    self->mUnk578 = 0x0;
    self->mUnk580 = 0x0;
    self->mUnk588 = 0x0;
    self->mUnk590 = 0x0;
    self->mUnk598 = 0x0;
    self->mUnk5A0 = 0x0;
    Fn_memcpy((u8*)self + 0x5A4, G_71013C0168, 0x30);
    self->mUnk5D8 = 0x0;
    self->mUnk5F4 = 0x1010101;
    u64 v7 = At<u64>(G_71013CB294, 0);
    u64 v8 = At<u64>(G_71013CB294, 0x8);
    u32 v9 = At<u32>(G_71013CB294, 0x10);
    self->mUnk5E0 = 0x0;
    self->mUnk5F0 = 0x0;
    self->mUnk654 = 0x0;
    self->mUnk608 = v9;
    self->mUnk668 = v9;
    self->mUnk5F8 = v7;
    self->mUnk600 = v8;
    self->mUnk658 = v7;
    self->mUnk660 = v8;
    self->mUnk66C = 0xFFFFFFFF;
    Fn_memset((u8*)self + 0x670, 0x0, 0x54);
    u64 v10 = At<u64>(G_71013CE3CC, 0);
    u64 v11 = At<u64>(G_71013CE3CC, 0x8);
    At<u64>(self, 0x6D4) = 0x0;
    At<u64>(self, 0x6DC) = 0x0;
    At<u64>(self, 0x6E4) = 0x0;
    At<u64>(self, 0x6EC) = 0x0;
    At<u64>(self, 0x6F2) = 0x0;
    At<u64>(self, 0x6C4) = v10;
    At<u64>(self, 0x6CC) = v11;
    Pair2 p3 = Fn_7100A0CC10((u8*)self + 0x488, 0x5);
    u64 y3 = p3.y;
    u32 v12 = At<u32>(self, 0x4A4);
    if (!(v12 != 0)) {
        u64 r4 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
        u64 v13 = self->mUnk4A8;
        u64 v14 = (u64)(s32)At<u32>(self, 0x4A0);
        u64 m2;
        if ((u32)v14 == 0) {
            m2 = v13;
        } else {
            u64 t2 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x28u);
            u64 l0 = v13;
            u64 l1 = (u64)((u64)r4 + 0x10);
            for (;;) {
                u32 v15 = At<u32>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x10) = 0x0;
                At<u64>((void*)l1, -0x8) = 0x0;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u32>((void*)l1, -0x10) = v15;
                u64 v16 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, -0x8) = v16;
                u64 v17 = At<u64>((void*)l0, 0x10);
                u64 v18 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x0) = v17;
                At<u64>((void*)l1, 0x8) = v18;
                u64 v19 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x10) = v19;
                if (v19 != 0) {
                    At<void*>((void*)l1, -0x8) = (u8*)l1 - 0x8;
                }
                if ((u8*)((u64)l0 + 0x28) != (u8*)t2) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v20 = self->mUnk4A8;
            m2 = v20;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);  // cold
        }
        self->mUnk4A8 = r4;
        At<u32>(self, 0x4A4) = 0x1;
    }
    Fn_71009FB8F4((u8*)self + 0x4B8);
    return Fn_710096C5D8((u8*)self + 0x4D0, 0x1);
}

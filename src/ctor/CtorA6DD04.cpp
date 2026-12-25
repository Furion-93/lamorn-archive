// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71000F0378[] __asm__("g_71000F0378");
extern u8 G_7100CA94A0[] __asm__("g_7100CA94A0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710180C1B0[] __asm__("g_710180C1B0");
void Fn_7100211F50(void*, void*) __asm__("Fn_7100211F50");
void Fn_71006FED28(void*) __asm__("Fn_71006FED28");
void Fn_7100A6DEB0(void*, void*) __asm__("Fn_7100A6DEB0");
void Fn_Obj69F96C_C1Efbi(void*, f32, u32, s32) __asm__("_ZN9Obj69F96CC1Efbi");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA6DD04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x2A0];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x10];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    void* mUnk2E8;  // 0x2E8
    void* mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    void* mUnk328;  // 0x328
    void* mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u8 mPad340[0x148];
    u8 mUnk488;  // 0x488
    u8 mPad489[0x63];
    u8 mUnk4EC;  // 0x4EC
    u8 mPad4ED[0x3];
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u16 mUnk500;  // 0x500
    u8 mPad502[0x2];
    u32 mUnk504;  // 0x504
    u64 mUnk508;  // 0x508
    u32 mUnk510;  // 0x510
    u8 mPad514[0x4];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x64];
    void* mUnk580;  // 0x580
    void* mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u16 mUnk5A0;  // 0x5A0
    u8 mUnk5A2;  // 0x5A2
    u8 mPad5A3[0x9];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x4];
    u8 mUnk5B4;  // 0x5B4
    u8 mPad5B5[0x7];
    u8 mUnk5BC;  // 0x5BC
    u8 mPad5BD[0x3];
    u8 mUnk5C0;  // 0x5C0
    u8 mPad5C1[0x17];
    u16 mUnk5D8;  // 0x5D8
    u8 mUnk5DA;  // 0x5DA
    u8 mPad5DB[0x1];
    u32 mUnk5DC;  // 0x5DC
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u32 mUnk600;  // 0x600
    u8 mPad604[0xE8];
    u8 mUnk6EC;  // 0x6EC
    u8 mPad6ED[0x3];
    u32 mUnk6F0;  // 0x6F0
    u8 mPad6F4[0x4];
    u8 mUnk6F8;  // 0x6F8
    u8 mPad6F9[0x7];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x7];
    u8 mUnk708;  // 0x708
    u8 mPad709[0x3];
    u16 mUnk70C;  // 0x70C
    u8 mPad70E[0x2];
    u16 mUnk710;  // 0x710
    u8 mPad712[0xA];
    u16 mUnk71C;  // 0x71C
    u8 mUnk71E;  // 0x71E
    u8 mPad71F[0x1];
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
};

void Fn_7100A6DD04(ObjA6DD04* self, u8* a1) __asm__("Fn_7100A6DD04");

// 0x7100A6DD04
void Fn_7100A6DD04(ObjA6DD04* self, u8* a1) {
    Fn_7100211F50(self, a1);
    self->mUnk2A8 = 0x0;
    self->mUnk00 = G_710180C1B0;
    self->mUnk2F0 = G_7100CA94A0;
    __builtin_memset((u8*)self + 0x2C0, 0, 0x28);
    self->mUnk2E8 = self;
    __builtin_memset((u8*)self + 0x2F8, 0, 0x30);
    self->mUnk328 = self;
    self->mUnk330 = G_71000F0378;
    self->mUnk338 = 0x0;
    Fn_7100A6DEB0((u8*)self + 0x340, (u8*)a1 + 0x18);
    Fn_71006FED28((u8*)self + 0x44C);
    self->mUnk488 = 0x0;
    Fn_memcpy((u8*)self + 0x48C, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x4BC, G_71013C0168, 0x30);
    self->mUnk4EC = 0x0;
    self->mUnk508 = 0x3E800000;
    self->mUnk518 = 0x0;
    self->mUnk580 = (u8*)self + 0x51C;
    self->mUnk588 = (u8*)self + 0x51C;
    self->mUnk504 = 0x0;
    self->mUnk4F0 = 0x0;
    self->mUnk598 = 0xBFFFFFFFF;
    __builtin_memset((u8*)self + 0x4F8, 0, 0xA);
    self->mUnk510 = 0xFFFFFFFF;
    self->mUnk590 = 0x0;
    __builtin_memset((u8*)self + 0x5A0, 0, 0x3);
    __builtin_memset((u8*)self + 0x5A4, 0, 0xC);
    self->mUnk5B4 = 0x0;
    self->mUnk5BC = 0x0;
    self->mUnk5C0 = 0x0;
    Fn_Record5F88A0_C1Ev((u8*)self + 0x5C4);
    self->mUnk5D8 = 0x100;
    self->mUnk5DA = 0x0;
    self->mUnk5DC = 0xFFFFFFFF;
    __builtin_memset((u8*)self + 0x5E0, 0, 0x20);
    self->mUnk600 = 0x41F00000;
    Fn_Obj69F96C_C1Efbi((u8*)self + 0x608, 1.0f, 0x0, 0x3);
    self->mUnk6EC = 0x0;
    self->mUnk6F0 = 0x3F800000;
    self->mUnk6F8 = 0x0;
    self->mUnk700 = 0x0;
    self->mUnk708 = 0x0;
    self->mUnk70C = 0x0;
    self->mUnk710 = 0x0;
    __builtin_memset((u8*)self + 0x71C, 0, 0x3);
    __builtin_memset((u8*)self + 0x720, 0, 0x10);
    At<u64>(self, 0x714) = 0x3E2AAAAB00000000;
}

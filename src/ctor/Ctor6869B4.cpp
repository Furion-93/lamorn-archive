// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE9E0[] __asm__("g_71013CE9E0");
extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
extern u8 G_71017B8D00[] __asm__("g_71017B8D00");
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
void Fn_7100686B5C(void*, void*) __asm__("Fn_7100686B5C");
void Fn_7100686BC4(void*, void*) __asm__("Fn_7100686BC4");
Floats3f Fn_7100686C40(void*) __asm__("Fn_7100686C40");
Floats3f Fn_7100686CD0(void*) __asm__("Fn_7100686CD0");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6869B4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x4];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0xCC];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x34];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    void* mUnk178;  // 0x178
    u8 mUnk180;  // 0x180
    u8 mPad181[0x9F];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    void* mUnk258;  // 0x258
    u8 mUnk260;  // 0x260
    u8 mPad261[0x9F];
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u32 mUnk330;  // 0x330
    u8 mPad334[0x4];
    u32 mUnk338;  // 0x338
    u8 mPad33C[0x8];
    u8 mUnk344;  // 0x344
};

void Init6869B4(Obj6869B4* self, u8* a1, u8* a2, u8* a3);

// 0x71006869B4
void Init6869B4(Obj6869B4* self, u8* a1, u8* a2, u8* a3) {
    Fn_InitIdHandle(self, 0x1);
    self->mUnk00 = G_71017B8D00;
    u32 v0 = At<u32>(a1, 0x1C0);
    self->mUnk0C = v0;
    u32 v1 = At<u32>(a2, 0x18);
    self->mUnk10 = v1;
    Fn_7100686B5C((u8*)self + 0x18, (u8*)a3 + 0x10);
    Fn_7100686BC4((u8*)self + 0x78, (u8*)a3 + 0x70);
    u32 v2 = At<u32>(a3, 0xD8);
    self->mUnkE0 = v2;
    u32 v3 = At<u32>(a3, 0xE0);
    self->mUnkE8 = v3;
    Fn_710013FF44((u8*)self + 0xF0, (u8*)a3 + 0xE8);
    At<Copy8<16>>(self, 0x120) = At<Copy8<16>>(a3, 0x118);
    Floats3f r4 = Fn_7100686C40(a1);
    self->mUnk130 = r4.f0;
    self->mUnk134 = r4.f1;
    self->mUnk138 = r4.f2;
    Floats3f r5 = Fn_7100686CD0(a1);
    self->mUnk13C = r5.f0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk140 = r5.f1;
    self->mUnk144 = r5.f2;
    At<Copy4<12>>(self, 0x168) = At<Copy4<12>>(G_71013BFD50, 0x0);
    u32 v8 = (u32)self->mUnk180;
    u32 t0 = (u32)(v8 & 0xFEu);
    self->mUnk178 = G_710179F8A0;
    self->mUnk180 = (u8)t0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    Fn_memset((u8*)self + 0x188, 0x0, 0x60);
    u8* early8 = (u8*)self + 0x268;
    Fn_memcpy((u8*)self + 0x1E8, G_71013CE9E0, 0x38);
    u32 v9 = (u32)self->mUnk260;
    self->mUnk220 = 0x3F80000000000000;
    self->mUnk228 = 0xFFFFFFFF00000003;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    u32 t1 = (u32)(v9 & 0xFEu);
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = G_710179F8A0;
    self->mUnk260 = (u8)t1;
    Fn_memset(early8, 0x0, 0x60);
    Fn_memcpy((u8*)self + 0x2C8, G_71013CE9E0, 0x38);
    self->mUnk300 = 0x3F80000000000000;
    self->mUnk308 = 0xFFFFFFFF00000003;
    __builtin_memset((u8*)self + 0x310, 0, 0x24);
    self->mUnk338 = 0x0;
    self->mUnk344 = 0x0;
    At<u64>(self, 0x33C) = 0x0;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823E60[] __asm__("g_7101823E60") __attribute__((aligned(8)));
extern u8 G_7101823E68[] __asm__("g_7101823E68") __attribute__((aligned(8)));
extern u8 G_7101823E70[] __asm__("g_7101823E70") __attribute__((aligned(8)));
extern u8 G_7101823E78[] __asm__("g_7101823E78") __attribute__((aligned(8)));
extern u8 G_7101823E88[] __asm__("g_7101823E88") __attribute__((aligned(8)));
extern u8 G_7101823E90[] __asm__("g_7101823E90") __attribute__((aligned(8)));
extern u8 G_7101823E98[] __asm__("g_7101823E98") __attribute__((aligned(8)));
extern u8 G_7101823EA0[] __asm__("g_7101823EA0") __attribute__((aligned(8)));
extern u8 G_7101823EA8[] __asm__("g_7101823EA8") __attribute__((aligned(8)));
extern u8 G_7101823F08[] __asm__("g_7101823F08") __attribute__((aligned(8)));
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");

struct ObjD282A4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x54];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
};

u64 InitD282A4(ObjD282A4* self, u8* a1);

// 0x7100D282A4
u64 InitD282A4(ObjD282A4* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk20;
    u64 v3 = At<u64>((void*)v2, 0x90);
    Fn_71001C2404((u8*)v3 + 0x6C0, (u8*)self + 0x80);
    u32 v4 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v4 & 0xF8u);
    u32 m0;
    if (t0 != 0xD8u) {
        m0 = 0x0;  // cold
    } else {
        u32 v5 = self->mUnkD0;
        u64 v6 = self->mUnkC0;
        u64 v7 = self->mUnkC8;
        u32 t1 = (u32)((((v5 == 0x0u) ? v6 == 0x0ull : 0) ? v7 != 0x0ull : 1) ? 1 : 0);
        m0 = t1;
    }
    u64 v8 = self->mUnk48;
    if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64, void*, u32))v10)(v8, (u8*)self + 0x40, (u64)m0);
    }
    u64 v11 = self->mUnk88;
    u64 m12;
    if (v11 == 0) {
        m12 = v11;
    } else {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 r3 = ((u64 (*)(u64, void*, u32))v13)(v11, (u8*)self + 0x80, (u64)m0);
        m12 = r3;
    }
    u64 v14 = At<u64>(G_7101823E60, 0);
    u64 v15 = At<u64>(G_7101823E68, 0);
    u64 t2 = (u64)(a1) + 0x6F0308ull;
    u64 v16 = At<u64>((void*)t2, 0x0);
    u64 v17 = At<u64>(G_7101823E70, 0);
    self->mUnk128 = v16;
    self->mUnk130 = v14;
    u64 v18 = At<u64>(G_7101823E78, 0);
    u64 v19 = At<u64>(G_7101823E78, 0x8);
    self->mUnk138 = v15;
    self->mUnk140 = v17;
    u64 v20 = At<u64>(G_7101823F08, 0);
    u64 v21 = At<u64>(G_7101823E88, 0);
    self->mUnk148 = v18;
    self->mUnk150 = v19;
    u64 v22 = At<u64>(G_7101823E90, 0);
    u64 v23 = At<u64>(G_7101823E98, 0);
    self->mUnk158 = v20;
    self->mUnk160 = v21;
    u64 v24 = At<u64>(G_7101823EA0, 0);
    u64 v25 = At<u64>(G_7101823EA8, 0);
    self->mUnk168 = v22;
    self->mUnk170 = v23;
    self->mUnk178 = v24;
    self->mUnk180 = v25;
    return m12;
}

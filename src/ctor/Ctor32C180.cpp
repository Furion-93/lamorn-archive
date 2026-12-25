// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013D0BA0 __asm__("g_71013D0BA0");
extern const u64 G_71013D0BA8 __asm__("g_71013D0BA8");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_71017CC0C8[] __asm__("g_71017CC0C8");  // "pg*"
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_7101823D60[] __asm__("g_7101823D60") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_7100202EF0(void*, void*, u64) __asm__("Fn_7100202EF0");
void Fn_71003AE530(void*, u64, u64, void*, void*) __asm__("Fn_71003AE530");

struct Obj32C180 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x35C];
    u8 mUnk364;  // 0x364
    u8 mPad365[0x3];
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u16 mUnk380;  // 0x380
    u8 mPad382[0x16];
    void* mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u8 mPad3A8[0x10];
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u8 mUnk3E0;  // 0x3E0
    u8 mPad3E1[0x7];
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0x10];
    void* mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u8 mPad410[0x10];
    void* mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
};

void Init32C180(Obj32C180* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x710032C180
void Init32C180(Obj32C180* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_71003AE530(self, a1, t4, a3, (frame + 0x0));
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    self->mUnk368 = 0x0;
    u64 v6 = G_71013D0BA0;
    u64 v7 = G_71013D0BA8;
    self->mUnk00 = G_71017CC0C8;
    At<u64>(self, 0x32C) = 0x0;
    At<u64>(self, 0x334) = 0x0;
    At<u64>(self, 0x339) = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk378 = 0x0;
    self->mUnk380 = 0x0;
    At<u64>(self, 0x344) = v6;
    At<u64>(self, 0x34C) = v7;
    At<u64>(self, 0x354) = v6;
    At<u64>(self, 0x35C) = v7;
    self->mUnk364 = 0xFF;
    At<u64>(self, 0x384) = 0x0;
    At<u64>(self, 0x38C) = 0x0;
    u32 v8 = (u32)At<u16>(a3, 0x80);
    u32 t9 = (u32)(((u32)(v8 & 0x800u) == 0) ? 1 : 0);
    Fn_7100202EF0((u8*)self + 0x398, G_710182F520, 0x0);
    self->mUnk3B8 = 0x0;
    u64 v9 = At<u64>(G_7101823D60, 0);
    u64 v10 = self->mUnk3A0;
    self->mUnk3E0 = (u8)t9;
    self->mUnk3C0 = 0x0;
    self->mUnk3C8 = 0x0;
    u64 t10 = (u64)(v10 | 0x3000000000000ull);
    self->mUnk3D0 = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3E8 = 0x0;
    At<u64>(self, 0x3F0) = 0x0;
    self->mUnk398 = (u8*)v9 + 0x10;
    self->mUnk3A0 = t10;
    At<u32>(self, 0x3F7) = 0x0;
    Fn_7100108120((u8*)self + 0x400, G_710182F520, 0x0);
    u64 v11 = At<u64>(G_7101822F90, 0);
    self->mUnk430 = 0x0;
    self->mUnk428 = 0x200000030;
    self->mUnk438 = 0x3F80000000000000;
    self->mUnk400 = G_7101782DE8;
    self->mUnk420 = (u8*)v11 + 0x10;
    u64 v12 = self->mUnk408;
    u64 t11 = (u64)(v12 | 0x1000000000000ull);
    self->mUnk408 = t11;
}

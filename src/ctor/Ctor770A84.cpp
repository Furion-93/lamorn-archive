// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100150720[] __asm__("g_7100150720");
extern u8 G_71017DD6D8[] __asm__("g_71017DD6D8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");

struct Obj770A84 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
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
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xD8];
    u32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u8 mUnk178;  // 0x178
};

void Fn_7100770A84(Obj770A84* self, u64 a1) __asm__("Fn_7100770A84");

// 0x7100770A84
void Fn_7100770A84(Obj770A84* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017DD6D8;
    self->mUnk70 = G_7100150720;
    self->mUnk78 = 0x0;
    u64 v0 = self->mUnk30;
    asm volatile("" ::: "memory");
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    f32 v1 = At<f32>((void*)v0, 0x70);
    self->mUnk84 = v1;
    f32 v2 = At<f32>((void*)v0, 0x70);
    self->mUnk90 = 0x0;
    self->mUnk88 = v2;
    Fn_InitInlineBuf507B04((u8*)self + 0x98);
    u64 v3 = self->mUnk30;
    self->mUnk170 = 0xFFFFFFFF;
    f32 v4 = At<f32>((void*)v3, 0x8);
    self->mUnk178 = 0x0;
    self->mUnk174 = v4;
}

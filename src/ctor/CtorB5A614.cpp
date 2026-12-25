// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100A421E0[] __asm__("g_7100A421E0");
extern u8 G_710135E82C[] __asm__("g_710135E82C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101820DC8[] __asm__("g_7101820DC8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Record708424_C1Ei(void*, s32) __asm__("_ZN12Record708424C1Ei");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB5A614 {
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
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x7C];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u8 mPad194[0xD4];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    f32 mUnk278;  // 0x278
    f32 mUnk27C;  // 0x27C
    f32 mUnk280;  // 0x280
    f32 mUnk284;  // 0x284
    u64 mUnk288;  // 0x288
};

void Fn_7100B5A614(ObjB5A614* self, u64 a1) __asm__("Fn_7100B5A614");

// 0x7100B5A614
void Fn_7100B5A614(ObjB5A614* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101820DC8;
    self->mUnk70 = G_7100A421E0;
    self->mUnk78 = 0x0;
    self->mUnkB0 = G_710135E82C;
    self->mUnkB8 = 0x0;
    self->mUnk100 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkF0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    Fn_Record708424_C1Ei((u8*)self + 0x108, 0x0);
    self->mUnk190 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    Fn_memcpy((u8*)self + 0x194, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x1C4, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x1F4, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x224, G_71013C0168, 0x30);
    self->mUnk268 = 0x0;
    At<u64>(self, 0x25A) = 0x0;
    At<u64>(self, 0x254) = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk270 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0xC4);
    self->mUnk278 = v1;
    f32 v2 = At<f32>((void*)v0, 0xC8);
    self->mUnk27C = v2;
    f32 v3 = At<f32>((void*)v0, 0x104);
    self->mUnk280 = v3;
    f32 v4 = At<f32>((void*)v0, 0xD0);
    self->mUnk288 = 0xFFFFFFFF00000000;
    At<u64>(self, 0x290) = 0xFFFFFFFE;
    At<u32>(self, 0x297) = 0x0;
    At<u64>(self, 0x29B) = 0xFFFF000000010001;
    self->mUnk284 = v4;
}

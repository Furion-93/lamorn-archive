// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100A421E0[] __asm__("g_7100A421E0");
extern u8 G_710135E82C[] __asm__("g_710135E82C");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_7101820DC8[] __asm__("g_7101820DC8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void ConstructRecord708424(void*) __asm__("_ZN12Record708424C1Ei");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB5A614 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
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
    u64 mUnk290;  // 0x290
};

void Fn_7100B5A614(ObjB5A614* self, u64 a1) __asm__("Fn_7100B5A614");

// 0x7100B5A614
void Fn_7100B5A614(ObjB5A614* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    At<u64>(self, 0) = (u64)((u8*)Vtable_7101820DC8);
    u8* at108 = (u8*)self + 0x108;
    At<u64>(self, 0x70) = (u64)((u8*)G_7100A421E0);
    self->mUnk78 = 0;
    At<u64>(self, 0xB0) = (u64)((u8*)G_710135E82C);
    self->mUnkB8 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    asm volatile("" : : : "memory");
    self->mUnk100 = (u32)none;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    At<u64>(self, 0xA8) = (u64)self;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkF0 = none;
    self->mUnkF8 = none;
    self->mUnkE0 = none;
    self->mUnkE8 = none;
    self->mUnkD0 = none;
    self->mUnkD8 = none;
    ((void (*)(void*, u32))ConstructRecord708424)(at108, 0);
    u8* copy = (u8*)kIdentity;
    self->mUnk190 = 0;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
    RawMemcpy((u8*)self + 0x194, copy, 0x30);
    RawMemcpy((u8*)self + 0x1C4, copy, 0x30);
    RawMemcpy((u8*)self + 0x1F4, copy, 0x30);
    RawMemcpy((u8*)self + 0x224, copy, 0x30);
    u8* at254 = (u8*)self + 0x254;
    asm volatile("" : "+r"(at254));
    self->mUnk268 = 0;
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    At<u64>(at254, 6) = 0;
    At<u64>(at254, 0) = 0;
    u64 field30 = self->mUnk30;
    self->mUnk270 = 0;
    self->mUnk278 = At<f32>(field30, 0xC4);
    self->mUnk27C = At<f32>(field30, 0xC8);
    self->mUnk280 = At<f32>(field30, 0x104);
    f32 valueD0 = At<f32>(field30, 0xD0);
    self->mUnk288 = 0xFFFFFFFF00000000;
    self->mUnk290 = 0xFFFFFFFE;
    u8* at29B = (u8*)self + 0x29B;
    asm volatile("" : "+r"(at29B));
    At<u32>(self, 0x297) = 0;
    At<u64>(at29B, 0) = 0xFFFF000000010001;
    self->mUnk284 = valueD0;
}

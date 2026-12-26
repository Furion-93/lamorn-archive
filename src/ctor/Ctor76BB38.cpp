// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DBB40[] __asm__("g_71017DBB40");
void Fn_71005BF970(void*) __asm__("Fn_71005BF970");
void Fn_710076BBE0(void*) __asm__("Fn_710076BBE0");
void Fn_710076BC10(void*) __asm__("Fn_710076BC10");
void Fn_710076BC4C(void*) __asm__("Fn_710076BC4C");
void Settings76BBA4_Reset(void*) __asm__("_ZN14Settings76BBA45ResetEv");

struct Obj76BB38 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x40];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0xC];
    u32 mUnk164;  // 0x164
};

void Fn_710076BB38(Obj76BB38* self) __asm__("Fn_710076BB38");

// 0x710076BB38
void Fn_710076BB38(Obj76BB38* self) {
    self->mVtable = Vtable_71017DBB40;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    Fn_710076BBE0((u8*)self + 0x28);
    Fn_710076BC10((u8*)self + 0x44);
    Fn_710076BC4C((u8*)self + 0x88);
    self->mUnkE8 = 0;
    self->mUnkF0 = 0;
    Settings76BBA4_Reset((u8*)self + 0xF8);
    self->mUnk148 = 0;
    self->mUnk150 = 0;
    self->mUnk138 = 0;
    self->mUnk140 = 0;
    Fn_71005BF970((u8*)self + 0x158);
    At<u64>(self, 0x15C) = 0;
    self->mUnk164 = 0;
}

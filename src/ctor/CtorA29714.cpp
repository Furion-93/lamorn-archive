// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101234D70[] __asm__("g_7101234D70");
extern u8 Vtable_710180DBE0[] __asm__("g_710180DBE0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA29714 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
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
    u8 mPadA0[0xC];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x84];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    u16 mUnk160;  // 0x160
    u8 mPad162[0x2];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
};

void Fn_7100A29714(ObjA29714* self, u64 a1) __asm__("Fn_7100A29714");

// 0x7100A29714
void Fn_7100A29714(ObjA29714* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710180DBE0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101234D70;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0x3FFFFFFFF;
    self->mUnkAC = 0;
    self->mUnkB0 = 0x7F7FFFFF;
    self->mUnkB8 = 0;
    self->mUnkBC = 0;
    self->mUnkC0 = 0;
    self->mUnk148 = 0;
    self->mUnk150 = 0;
    self->mUnk158 = (u8*)self + 0xC4;
    self->mUnk160 = 0;
    self->mUnk164 = 1.0f;
    self->mUnk168 = 0.0f;
    At<u64>(self, 0x16C) = 0x7F7FFFFF7F7FFFFF;
}

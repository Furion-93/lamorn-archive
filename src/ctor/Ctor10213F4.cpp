// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710102146C[] __asm__("g_710102146C");
extern u8 Vtable_71017DC800[] __asm__("g_71017DC800");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj10213F4 {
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
    u8 mPad98[0x18];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x1F];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x1F];
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x7];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

void Fn_71010213F4(Obj10213F4* self, u64 a1) __asm__("Fn_71010213F4");

// 0x71010213F4
void Fn_71010213F4(Obj10213F4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB0 = 0;
    self->mVtable = Vtable_71017DC800;
    self->mUnk70 = G_710102146C;
    self->mUnk78 = 0;
    self->mUnk90 = 0xFFFFFFFF00000000;
    self->mUnkD0 = 0;
    self->mUnkF0 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFF;
    At<u32>(self, 0x107) = 0;
    At<u64>(self, 0x10C) = 0xFFFFFFFF;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71012C3710[] __asm__("g_71012C3710");
extern u8 Vtable_7101815658[] __asm__("g_7101815658");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100461E8C(void*, u32) __asm__("Fn_7100461E8C");

struct Obj940764 {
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
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x38];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x7];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x7];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
};

void Fn_7100940764(Obj940764* self, u64 a1) __asm__("Fn_7100940764");

// 0x7100940764
[[gnu::cold]] void Fn_7100940764(Obj940764* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    At<u64>(self, 0xA4) = 0;
    self->mVtable = Vtable_7101815658;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_71012C3710;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFF;
    At<u64>(self, 0xAC) = 0xFFFFFFFF00000000;
    At<u64>(self, 0xB4) = 0;
    At<u64>(self, 0xBC) = 0;
    At<u64>(self, 0xC4) = 0;
    At<u64>(self, 0xCC) = 0;
    Fn_7100461E8C((u8*)self + 0xD4, 0);
    self->mUnkDC = 0;
    self->mUnkE4 = 0;
    self->mUnkEC = 0;
    self->mUnkF0 = 0;
    self->mUnkF4 = 0;
}

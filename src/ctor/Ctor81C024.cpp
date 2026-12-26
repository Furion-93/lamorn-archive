// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001B7CE0[] __asm__("g_71001B7CE0");
extern u8 G_7101368A48[] __asm__("g_7101368A48");
extern u8 Vtable_7101821628[] __asm__("g_7101821628");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj81C024 {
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
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u16 mUnkD8;  // 0xD8
};

void Fn_710081C024(Obj81C024* self, u64 a1) __asm__("Fn_710081C024");

// 0x710081C024
void Fn_710081C024(Obj81C024* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_7101821628;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101368A48;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_71001B7CE0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = FloatPair(1.0f, 1.0f);
    self->mUnkD8 = 0xFFFF;
}

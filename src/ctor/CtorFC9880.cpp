// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100FC98F4[] __asm__("g_7100FC98F4");
extern u8 Vtable_71017D42B8[] __asm__("g_71017D42B8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFC9880 {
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
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

void Fn_7100FC9880(ObjFC9880* self, u64 a1) __asm__("Fn_7100FC9880");

// 0x7100FC9880
void Fn_7100FC9880(ObjFC9880* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkD0 = 0;
    self->mVtable = Vtable_71017D42B8;
    self->mUnk78 = 0;
    self->mUnk70 = G_7100FC98F4;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = FloatPair(0.5f, 0.5f);
    self->mUnkC0 = FloatBits(0.5f);
    self->mUnkC8 = 1;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
}

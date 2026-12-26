// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101326AE0[] __asm__("g_7101326AE0");
extern u8 Vtable_710181D9E8[] __asm__("g_710181D9E8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj1326A7C {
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
    u8 mPad80[0x38];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x7];
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x14];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

void Fn_7101326A7C(Obj1326A7C* self, u64 a1) __asm__("Fn_7101326A7C");

// 0x7101326A7C
void Fn_7101326A7C(Obj1326A7C* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkB8 = 0;
    self->mVtable = Vtable_710181D9E8;
    self->mUnk70 = G_7101326AE0;
    self->mUnk78 = 0;
    self->mUnkC0 = 0;
    self->mUnkC4 = 0;
    self->mUnkC8 = 0;
    self->mUnkF0 = (u8*)self + 0xD0;
    KEEP_STORE_ORDER();
    self->mUnkF8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
}

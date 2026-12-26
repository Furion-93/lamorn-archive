// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101811220[] __asm__("g_7101811220");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9E9914 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u16 mUnk54;  // 0x54
    u8 mUnk56;  // 0x56
};

void Fn_71009E9914(Obj9E9914* self, u64 a1) __asm__("Fn_71009E9914");

// 0x71009E9914
void Fn_71009E9914(Obj9E9914* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_7101811220;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0x7F7FFFFFFFFFFFFF;
    self->mUnk54 = 0;
    self->mUnk50 = 0xFFFFFFFF;
    self->mUnk56 = 0;
}

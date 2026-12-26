// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_71017CFF70[] __asm__("g_71017CFF70");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9FD9A4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x30];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
};

void Fn_71009FD9A4(Obj9FD9A4* self, u64 a1) __asm__("Fn_71009FD9A4");

// 0x71009FD9A4
void Fn_71009FD9A4(Obj9FD9A4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mVtable = Vtable_71017CFF70;
    self->mUnk58 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    RawMemcpy((u8*)self + 0x60, kIdentity, 0x30);
    self->mUnkA8 = 0;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
}

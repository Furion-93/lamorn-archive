// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D63C0[] __asm__("g_71017D63C0");
void Fn_710064D628(void*) __asm__("Fn_710064D628");
void Fn_710064D634(void*) __asm__("Fn_710064D634");

struct Obj64D5A8 {
    void* mVtable;  // 0x00
    u8 mPad08[0xA8];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

void Fn_710064D5A8(Obj64D5A8* self) __asm__("Fn_710064D5A8");

// 0x710064D5A8
void Fn_710064D5A8(Obj64D5A8* self) {
    self->mVtable = Vtable_71017D63C0;
    Fn_710064D634((u8*)self + 0x8);
    Fn_710064D634((u8*)self + 0x50);
    Fn_710064D628((u8*)self + 0x98);
    Fn_710064D628((u8*)self + 0xA0);
    Fn_710064D628((u8*)self + 0xA8);
    At<u32>(self, 0xED) = 0;
    self->mUnkD0 = FloatPair(0.0f, 1.0f);
    self->mUnkD8 = FloatBits(2.0f);
    self->mUnkE0 = FloatPair(1.0f, 90.0f);
    self->mUnkE8 = FloatBits(10.0f);
    self->mUnkC0 = 0;
    self->mUnkEC = 1;
    self->mUnkC8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
}

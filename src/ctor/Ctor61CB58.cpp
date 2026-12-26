// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D23C8[] __asm__("g_71017D23C8");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_710061CBA8(void*) __asm__("Fn_710061CBA8");

struct Obj61CB58 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x30];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;  // 0xB8
};

void Fn_710061CB58(Obj61CB58* self) __asm__("Fn_710061CB58");

// 0x710061CB58
void Fn_710061CB58(Obj61CB58* self) {
    self->mVtable = Vtable_71017D23C8;
    Fn_710061CBA8((u8*)self + 0x8);
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    ResetValueRange((u8*)self + 0x60);
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = FloatBits(0.5f);
    self->mUnkB8 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
}

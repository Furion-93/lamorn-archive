// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017B38C0[] __asm__("g_71017B38C0");

struct Obj660214 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100660214(Obj660214* self, u64 a1, u64 a2) __asm__("Fn_7100660214");

// 0x7100660214
void Fn_7100660214(Obj660214* self, u64 a1, u64 a2) {
    self->mUnk10 = a2;
    self->mUnk40 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mVtable = Vtable_71017B38C0;
    self->mUnk08 = a1;
}

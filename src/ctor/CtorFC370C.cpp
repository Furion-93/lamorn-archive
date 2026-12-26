// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D3970[] __asm__("g_71017D3970");

struct ObjFC370C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mUnk32;  // 0x32
};

void Fn_7100FC370C(ObjFC370C* self) __asm__("Fn_7100FC370C");

// 0x7100FC370C
void Fn_7100FC370C(ObjFC370C* self) {
    self->mUnk32 = 0;
    self->mVtable = Vtable_71017D3970;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk20 = 0;
    self->mUnk28 = FloatPair(0.0f, 3.0f);
    self->mUnk30 = 1;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}

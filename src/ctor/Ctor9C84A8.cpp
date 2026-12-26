// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C2268[] __asm__("g_71017C2268");

struct Obj9C84A8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

void Fn_71009C84A8(Obj9C84A8* self) __asm__("Fn_71009C84A8");

// 0x71009C84A8
void Fn_71009C84A8(Obj9C84A8* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017C2268;
    self->mUnk08 = FloatPair(5.0f, 30.0f);
    KEEP_STORE_ORDER();
    self->mUnk10 = FloatPair(1.0f, 15.0f);
    self->mUnk18 = 0x23E800000;
}

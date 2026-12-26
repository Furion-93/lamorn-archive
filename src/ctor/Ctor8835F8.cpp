// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C2998[] __asm__("g_71017C2998");

struct Obj8835F8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_71008835F8(Obj8835F8* self) __asm__("Fn_71008835F8");

// 0x71008835F8
void Fn_71008835F8(Obj8835F8* self) {
    self->mVtable = Vtable_71017C2998;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    At<u64>(self, 0x25) = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}

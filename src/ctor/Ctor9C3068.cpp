// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017D8610[] __asm__("g_71017D8610");

struct Obj9C3068 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_71009C3068(Obj9C3068* self) __asm__("Fn_71009C3068");

// 0x71009C3068
void Fn_71009C3068(Obj9C3068* self) {
    self->mVtable = Vtable_71017D8610;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    self->mUnk08 = At<u64>(kNoRef, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
}

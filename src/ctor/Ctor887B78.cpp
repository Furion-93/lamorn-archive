// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017C1B28[] __asm__("g_71017C1B28");

struct Obj887B78 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100887B78(Obj887B78* self) __asm__("Fn_7100887B78");

// 0x7100887B78
void Fn_7100887B78(Obj887B78* self) {
    self->mVtable = Vtable_71017C1B28;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    self->mUnk1C = 0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
}

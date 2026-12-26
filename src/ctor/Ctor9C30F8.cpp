// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017BFC78[] __asm__("g_71017BFC78");

struct Obj9C30F8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_71009C30F8(Obj9C30F8* self) __asm__("Fn_71009C30F8");

// 0x71009C30F8
void Fn_71009C30F8(Obj9C30F8* self) {
    self->mVtable = Vtable_71017BFC78;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    self->mUnk08 = At<u64>(kNoRef, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
}

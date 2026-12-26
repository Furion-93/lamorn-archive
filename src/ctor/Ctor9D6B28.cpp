// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180F450[] __asm__("g_710180F450");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj9D6B28 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_71009D6B28(Obj9D6B28* self) __asm__("Fn_71009D6B28");

// 0x71009D6B28
void Fn_71009D6B28(Obj9D6B28* self) {
    self->mVtable = Vtable_710180F450;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    self->mUnk1C = 0;
}

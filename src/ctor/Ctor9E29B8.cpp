// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101812B40[] __asm__("g_7101812B40");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj9E29B8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

void Fn_71009E29B8(Obj9E29B8* self) __asm__("Fn_71009E29B8");

// 0x71009E29B8
void Fn_71009E29B8(Obj9E29B8* self) {
    self->mVtable = Vtable_7101812B40;
    u64 r0 = GetNoRef();
    u64 v1 = At<u64>(r0, 0x8);
    u32 v2 = At<u32>(r0, 0x10);
    u64 v0 = At<u64>(r0, 0);
    self->mUnk20 = 0;
    self->mUnk08 = v0;
    self->mUnk10 = v1;
    self->mUnk18 = v2;
    self->mUnk1C = FloatBits(0.333f);
}

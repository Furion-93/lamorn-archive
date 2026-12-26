// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180D938[] __asm__("g_710180D938");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj9DE7A8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_71009DE7A8(Obj9DE7A8* self) __asm__("Fn_71009DE7A8");

// 0x71009DE7A8
void Fn_71009DE7A8(Obj9DE7A8* self) {
    self->mVtable = Vtable_710180D938;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    self->mUnk28 = At<u64>(r0, 0);
    self->mUnk30 = v2;
    self->mUnk38 = v0;
}

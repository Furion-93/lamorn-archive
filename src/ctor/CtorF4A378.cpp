// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C74A8[] __asm__("g_71017C74A8");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjF4A378 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100F4A378(ObjF4A378* self) __asm__("Fn_7100F4A378");

// 0x7100F4A378
void Fn_7100F4A378(ObjF4A378* self) {
    self->mVtable = Vtable_71017C74A8;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk28 = 0;
    self->mUnk18 = v0;
    self->mUnk1C = 0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk20 = FloatPair(2.0f, 1.0f);
}

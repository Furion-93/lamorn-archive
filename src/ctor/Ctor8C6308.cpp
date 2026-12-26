// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CC820[] __asm__("g_71017CC820");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj8C6308 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
};

void Fn_71008C6308(Obj8C6308* self) __asm__("Fn_71008C6308");

// 0x71008C6308
void Fn_71008C6308(Obj8C6308* self) {
    self->mVtable = Vtable_71017CC820;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk24 = 0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = FloatPair(100.0f, -1.0f);
}

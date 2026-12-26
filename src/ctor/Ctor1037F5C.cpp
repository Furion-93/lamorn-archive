// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DEA18[] __asm__("g_71017DEA18");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj1037F5C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7101037F5C(Obj1037F5C* self) __asm__("Fn_7101037F5C");

// 0x7101037F5C
void Fn_7101037F5C(Obj1037F5C* self) {
    self->mVtable = Vtable_71017DEA18;
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    u64 r1 = GetNoRef();
    u64 v5 = At<u64>(r1, 0x8);
    u32 v3 = At<u32>(r1, 0x10);
    u64 v4 = At<u64>(r1, 0);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    At<u64>(self, 0x1C) = v4;
    At<u64>(self, 0x24) = v5;
    self->mUnk2C = v3;
}

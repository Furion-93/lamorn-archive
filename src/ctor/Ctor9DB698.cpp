// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180EED0[] __asm__("g_710180EED0");
u64 InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj9DB698 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

u64 Fn_71009DB698(Obj9DB698* self) __asm__("Fn_71009DB698");

// 0x71009DB698
u64 Fn_71009DB698(Obj9DB698* self) {
    self->mVtable = Vtable_710180EED0;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(kNoRef, 0x8);
    u32 v4 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    return InitIdRefs50D52C((u8*)self + 0x30);
}

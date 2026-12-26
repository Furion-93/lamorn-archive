// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_710180D4B8[] __asm__("g_710180D4B8");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA18C08 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x80];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x10];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
};

void Fn_7100A18C08(ObjA18C08* self) __asm__("Fn_7100A18C08");

// 0x7100A18C08
void Fn_7100A18C08(ObjA18C08* self) {
    self->mUnk10 = 0;
    self->mVtable = Vtable_710180D4B8;
    self->mUnk08 = 0;
    self->mUnk18 = 0;
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v0 = At<u32>(kNoRef, 0x10);
    self->mUnk20 = 0;
    self->mUnk28 = v1;
    self->mUnk30 = v2;
    self->mUnk38 = v0;
    At<u64>(self, 0x3C) = v1;
    At<u64>(self, 0x44) = v2;
    self->mUnk4C = v0;
    InitIdRefs50D52C((u8*)self + 0x50);
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    At<u64>(self, 0xE4) = v3;
    u32 v5 = At<u32>(kNoRef, 0x10);
    self->mUnkE0 = v5;
    self->mUnkD0 = v3;
    self->mUnkD8 = v4;
    At<u64>(self, 0xEC) = v4;
    self->mUnkF4 = v5;
    self->mUnkF8 = FloatPair(10.0f, 20.0f);
}

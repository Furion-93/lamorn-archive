// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180F858[] __asm__("g_710180F858");

struct Obj8AF938 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void Fn_71008AF938(Obj8AF938* self) __asm__("Fn_71008AF938");

// 0x71008AF938
void Fn_71008AF938(Obj8AF938* self) {
    self->mVtable = Vtable_710180F858;
    u64 v2 = At<u64>(kNoRef, 0x8);
    u64 v1 = At<u64>(kNoRef, 0);
    self->mUnk18 = At<u32>(kNoRef, 0x10);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x44) = v1;
    u64 v3 = At<u64>(kNoRef, 0x8);
    u32 v4 = At<u32>(kNoRef, 0x10);
    self->mUnk2C = v4;
    self->mUnk40 = v4;
    self->mUnk54 = v4;
    At<u64>(self, 0x24) = v3;
    At<u64>(self, 0x4C) = v3;
    self->mUnk30 = v1;
    self->mUnk38 = v3;
    self->mUnk58 = FloatPair(45.0f, 30.0f);
}

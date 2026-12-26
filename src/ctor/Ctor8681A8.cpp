// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj8681A8 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x84];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
};

void Init8681A8(Obj8681A8* self);

// 0x71008681A8
void Init8681A8(Obj8681A8* self) {
    ResetValueRange(self);
    ResetValueRange((u8*)self + 0x30);
    ResetValueRange((u8*)self + 0x60);
    ResetValueRange((u8*)self + 0x90);
    u64 r4 = GetNoRef();
    u32 v0 = At<u32>(r4, 0x10);
    u64 v2 = At<u64>(r4, 0x8);
    self->mUnkC0 = At<u64>(r4, 0);
    self->mUnkC8 = v2;
    self->mUnkD0 = v0;
    InitIdRefs50D52C((u8*)self + 0xD8);
    self->mUnk158 = FloatPair(4.0f, 0.1f);
    self->mUnk160 = FloatPair(25.0f, 4.5f);
    self->mUnk168 = FloatPair(95.0f, 20.0f);
    self->mUnk170 = FloatPair(20.65f, 48.5f);
}

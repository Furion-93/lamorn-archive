// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_7101817F48[] __asm__("g_7101817F48");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct Obj933488 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x28];
    u16 mUnk6C;  // 0x6C
    u8 mUnk6E;  // 0x6E
};

void Fn_7100933488(Obj933488* self) __asm__("Fn_7100933488");

// 0x7100933488
void Fn_7100933488(Obj933488* self) {
    self->mVtable = Vtable_7101817F48;
    ClearWord((u8*)self + 0x8);
    ClearWord((u8*)self + 0x10);
    ClearWord((u8*)self + 0x18);
    ClearWord((u8*)self + 0x20);
    ClearWord((u8*)self + 0x28);
    At<u64>(self, 0x44) = FloatPair(100.0f, 75.0f);
    At<u64>(self, 0x4C) = FloatPair(50.0f, 90.0f);
    At<u64>(self, 0x54) = FloatPair(1.0f, 5.0f);
    At<u64>(self, 0x5C) = FloatPair(30.0f, 50.0f);
    self->mUnk6C = 0;
    self->mUnk6E = 0;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    self->mUnk30 = v0;
    self->mUnk38 = v1;
    At<u64>(self, 0x64) = FloatPair(100.0f, 20.0f);
    self->mUnk40 = v2;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C09A0[] __asm__("g_71017C09A0");
void ConstructSettings5D5420(void*) __asm__("_ZN14Settings5D5420C2Ev");

struct Obj7464A8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x64];
    u32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
};

void Fn_71007464A8(Obj7464A8* self) __asm__("Fn_71007464A8");

// 0x71007464A8
void Fn_71007464A8(Obj7464A8* self) {
    self->mVtable = Vtable_71017C09A0;
    ConstructSettings5D5420((u8*)self + 0x8);
    At<u64>(self, 0x4C) = FloatPair(0.05f, 0.5f);
    At<u64>(self, 0x54) = FloatPair(0.05f, 64.0f);
    At<u64>(self, 0x5C) = FloatPair(0.5f, 0.1f);
    At<u64>(self, 0x64) = FloatBits(1.0f);
    self->mUnk6C = 6;
    self->mUnk70 = 1;
}

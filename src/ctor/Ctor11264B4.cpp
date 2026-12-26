// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F4A58[] __asm__("g_71017F4A58");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_71011D5D00(void*) __asm__("Fn_71011D5D00");

struct Obj11264B4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x14];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x18];
    u8 mUnk4C;  // 0x4C
};

void Fn_71011264B4(Obj11264B4* self) __asm__("Fn_71011264B4");

// 0x71011264B4
void Fn_71011264B4(Obj11264B4* self) {
    self->mVtable = Vtable_71017F4A58;
    Fn_71011D5D00((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    At<u64>(self, 0xC) = At<u64>(r1, 0);
    At<u64>(self, 0x14) = v2;
    self->mUnk1C = v0;
    u64 r2 = GetNoRef();
    u64 v5 = At<u64>(r2, 0x8);
    u32 v3 = At<u32>(r2, 0x10);
    u64 v4 = At<u64>(r2, 0);
    At<u64>(self, 0x34) = FloatBits(90.0f);
    At<u64>(self, 0x3C) = FloatPair(0.0f, 5.0f);
    self->mUnk4C = 0;
    self->mUnk30 = v3;
    self->mUnk20 = v4;
    self->mUnk28 = v5;
    At<u64>(self, 0x44) = FloatPair(3500.0f, 1.0f);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DAE50[] __asm__("g_71017DAE50");
void ConstructTransformSlot(void*) __asm__("_ZN13TransformSlotC1Ev");

struct Obj1011FD0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x5C];
    u32 mUnk64;  // 0x64
};

void Init1011FD0(Obj1011FD0* self);

// 0x7101011FD0
void Init1011FD0(Obj1011FD0* self) {
    ConstructTransformSlot(self);
    At<u64>(self, 0x44) = FloatPair(0.0f, -1.0f);
    At<u64>(self, 0x4C) = FloatPair(-1.0f, 1.0f);
    At<u64>(self, 0x54) = FloatBits(1.0f);
    self->mUnk64 = FloatBits(1.0f);
    self->mVtable = Vtable_71017DAE50;
    At<u64>(self, 0x5C) = FloatPair(0.0f, 1.0f);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017ED6A0[] __asm__("g_71017ED6A0");
void InitDefaultBlock804810(void*) __asm__("_Z22InitDefaultBlock804810P11Block804810");

struct Obj8047C0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x2C];
    u32 mUnk34;  // 0x34
    u16 mUnk38;  // 0x38
};

void Fn_71008047C0(Obj8047C0* self) __asm__("Fn_71008047C0");

// 0x71008047C0
void Fn_71008047C0(Obj8047C0* self) {
    self->mVtable = Vtable_71017ED6A0;
    InitDefaultBlock804810((u8*)self + 0x8);
    At<u64>(self, 0x1C) = 0;
    At<u64>(self, 0x24) = 0x83F800000;
    At<u64>(self, 0x2C) = FloatPair(7.5f, 75.0f);
    self->mUnk34 = 0;
    self->mUnk38 = 0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101806D50[] __asm__("g_7101806D50");
void Fn_710061B818(void*) __asm__("Fn_710061B818");

struct Obj12DBF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x4];
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u8 mUnk10;  // 0x10
};

void Init12DBF0(Obj12DBF0* self);

// 0x710012DBF0
void Init12DBF0(Obj12DBF0* self) {
    Fn_710061B818(self);
    self->mUnk0C = 0;
    self->mVtable = Vtable_7101806D50;
    self->mUnk10 = 0;
    At<u64>(self, 0x14) = FloatBits(1.0f);
    At<u64>(self, 0x1C) = 0x3F01742E3F800000;
    At<u64>(self, 0x24) = FloatPair(1.0f, 0.2f);
}

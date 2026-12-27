// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018157D8[] __asm__("g_71018157D8");
void Fn_7100790CE8(void*, u64) __asm__("Fn_7100790CE8");

struct Obj12C66EC {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x5F];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x13];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0xB04];
    u64 mUnkBC0;  // 0xBC0
    u64 mUnkBC8;  // 0xBC8
    u32 mUnkBD0;  // 0xBD0
};

void Fn_71012C66EC(Obj12C66EC* self, u64 a1) __asm__("Fn_71012C66EC");

// 0x71012C66EC
void Fn_71012C66EC(Obj12C66EC* self, u64 a1) {
    Fn_7100790CE8(self, a1);
    self->mVtable = Vtable_71018157D8;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF;
    self->mUnk30 = 0;
    self->mUnk90 = 0;
    self->mUnkA4 = 0;
    self->mUnkA8 = 0x6FFFFFFFF;
    self->mUnkB0 = 0xFFFFFFFF;
    self->mUnkB8 = 0;
    self->mUnkBC0 = 0;
    self->mUnkBC8 = 0;
    self->mUnkBD0 = 0;
    At<u64>(self, 0xBD4) = 0xFFFFFFFFFFFFFFFF;
    u8* far0 = Opaque((u8*)self + 0xBDC);
    At<u64>(far0, 0) = 0xFFFFFFFF;
}

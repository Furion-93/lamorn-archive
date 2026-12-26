// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018031E8[] __asm__("g_71018031E8");
void Fn_71011A8854(void*) __asm__("Fn_71011A8854");
void Fn_71011AA750(void*, u64) __asm__("Fn_71011AA750");

struct Obj11A87D8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x188];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x7];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x28];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x1C];
    u32 mUnk1FC;  // 0x1FC
};

void Fn_71011A87D8(Obj11A87D8* self, u64 a1) __asm__("Fn_71011A87D8");

// 0x71011A87D8
void Fn_71011A87D8(Obj11A87D8* self, u64 a1) {
    Fn_71011AA750(self, a1);
    self->mVtable = Vtable_71018031E8;
    Fn_71011A8854((u8*)self + 0x18);
    self->mUnk190 = 0;
    At<u32>(self, 0x192) = 0xFFFFFFFF;
    At<u32>(self, 0x1AE) = 0xFFFFFFFF;
    self->mUnk1FC = 0;
    self->mUnk198 = 0;
    self->mUnk1A0 = 0;
    At<u64>(self, 0x1A5) = 0;
    At<u32>(self, 0x1CA) = 0xFFFFFFFF;
    At<u64>(self, 0x1B4) = 0;
    At<u64>(self, 0x1BC) = 0;
    At<u64>(self, 0x1C1) = 0;
    At<u32>(self, 0x1E6) = 0xFFFFFFFF;
    self->mUnk1D0 = 0;
    self->mUnk1D8 = 0;
    At<u64>(self, 0x1DD) = 0;
    At<u64>(self, 0x1EC) = 0;
    At<u64>(self, 0x1F4) = 0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180D0D0[] __asm__("g_710180D0D0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");

struct Obj9FDC08 {
    void* mVtable;  // 0x00
    u8 mPad08[0x1A0];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x10];
    u32 mUnk1CC;  // 0x1CC
    u32 mUnk1D0;  // 0x1D0
};

void Fn_71009FDC08(Obj9FDC08* self) __asm__("Fn_71009FDC08");

// 0x71009FDC08
void Fn_71009FDC08(Obj9FDC08* self) {
    self->mVtable = Vtable_710180D0D0;
    Ranges79EB20_Init((u8*)self + 0x8);
    Ranges79EB20_Init((u8*)self + 0xD8);
    Words<0x14>& d1A8_1 = At<Words<0x14>>(self, 0x1A8);
    u64 r2 = GetNoRef();
    d1A8_1 = At<Words<0x14>>(r2, 0x0);
    Words<0x14>& d1BC_2 = At<Words<0x14>>(self, 0x1BC);
    u64 r3 = GetNoRef();
    d1BC_2 = At<Words<0x14>>(r3, 0x0);
    self->mUnk1D0 = FloatBits(25.0f);
}

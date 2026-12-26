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
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    u64 v1 = At<u64>(r2, 0);
    u64 v2 = At<u64>(r2, 0x8);
    self->mUnk1B8 = v0;
    self->mUnk1A8 = v1;
    self->mUnk1B0 = v2;
    u64 r3 = GetNoRef();
    u32 v3 = At<u32>(r3, 0x10);
    u64 v4 = At<u64>(r3, 0);
    u64 v5 = At<u64>(r3, 0x8);
    self->mUnk1CC = v3;
    self->mUnk1D0 = FloatBits(25.0f);
    At<u64>(self, 0x1BC) = v4;
    At<u64>(self, 0x1C4) = v5;
}

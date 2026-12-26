// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ConstructRangeSet5DAC34(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct Obj976A64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x2CC];
    u32 mUnk2E0;  // 0x2E0
    u16 mUnk2E4;  // 0x2E4
    u8 mUnk2E6;  // 0x2E6
};

void Fn_7100976A64(Obj976A64* self) __asm__("Fn_7100976A64");

// 0x7100976A64
void Fn_7100976A64(Obj976A64* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    ConstructRangeSet5DAC34((u8*)self + 0x18);
    ResetValueRange((u8*)self + 0x250);
    ResetValueRange((u8*)self + 0x280);
    ResetValueRange((u8*)self + 0x2B0);
    self->mUnk2E0 = 0;
    self->mUnk2E4 = 1;
    self->mUnk2E6 = 1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181EA28[] __asm__("g_710181EA28");
u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 ResetValueRange(void*) __asm__("Fn_7100226710");
void ConstructRangeSet5DAC34(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct Obj9E2908 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Fn_71009E2908(Obj9E2908* self) __asm__("Fn_71009E2908");

// 0x71009E2908
u64 Fn_71009E2908(Obj9E2908* self) {
    self->mVtable = Vtable_710181EA28;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk08 = At<u64>(r0, 0);
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    ConstructRangeSet5DAC34((u8*)self + 0x20);
    return ResetValueRange((u8*)self + 0x258);
}

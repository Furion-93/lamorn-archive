// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_710181B420[] __asm__("g_710181B420");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_7100655858(void*) __asm__("Fn_7100655858");

struct ObjB20748 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x404];
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u8 mUnk468;  // 0x468
};

void Fn_7100B20748(ObjB20748* self) __asm__("Fn_7100B20748");

// 0x7100B20748
void Fn_7100B20748(ObjB20748* self) {
    self->mVtable = Vtable_710181B420;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x38) = At<Copy8<16>>(r0, 0);
    self->mUnk48 = v0;
    Fn_7100655858((u8*)self + 0x50);
    ResetValueRange((u8*)self + 0x3C0);
    ResetValueRange((u8*)self + 0x3F0);
    ResetValueRange((u8*)self + 0x420);
    self->mUnk450 = FloatPair(1.6f, 5.0f);
    self->mUnk458 = FloatPair(10.0f, 1.0f);
    self->mUnk460 = FloatPair(0.0f, 1.5f);
    self->mUnk468 = 1;
}

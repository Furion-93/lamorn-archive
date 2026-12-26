// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct ObjA926D8 {
    u8 mPad00[0xC0];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
};

void Fn_7100A926D8(ObjA926D8* self) __asm__("Fn_7100A926D8");

// 0x7100A926D8
void Fn_7100A926D8(ObjA926D8* self) {
    InitConvergenceParam(self);
    ResetValueRange((u8*)self + 0x30);
    InitConvergenceParam((u8*)self + 0x60);
    ResetValueRange((u8*)self + 0x90);
    u64 r4 = GetNoRef();
    u32 v0 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0xC0) = At<Copy8<16>>(r4, 0);
    self->mUnkD0 = v0;
    u64 r5 = GetNoRef();
    u32 v3 = At<u32>(r5, 0x10);
    At<Copy8<16>>(self, 0xD4) = At<Copy8<16>>(r5, 0);
    self->mUnkE8 = FloatPair(20.0f, 25.0f);
    self->mUnkF0 = 0x140000012C;
    self->mUnkFC = 0;
    self->mUnkE4 = v3;
    self->mUnkF8 = FloatBits(1.0f);
}

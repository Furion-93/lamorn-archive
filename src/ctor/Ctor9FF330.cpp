// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_7101814570[] __asm__("g_7101814570");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj9FF330 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x34];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

void Fn_71009FF330(Obj9FF330* self) __asm__("Fn_71009FF330");

// 0x71009FF330
void Fn_71009FF330(Obj9FF330* self) {
    self->mVtable = Vtable_7101814570;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>(r1, 0);
    self->mUnk2C = v3;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>(r2, 0);
    self->mUnk40 = v6;
    ResetValueRange((u8*)self + 0x48);
    self->mUnk78 = FloatPair(0.0f, 4.0f);
    self->mUnk80 = FloatPair(0.0f, 45.0f);
    self->mUnk88 = FloatPair(50.0f, 3.0f);
}

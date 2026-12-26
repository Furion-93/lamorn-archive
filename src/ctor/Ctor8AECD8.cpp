// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017C6DF0[] __asm__("g_71017C6DF0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj8AECD8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xF4];
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
};

void Fn_71008AECD8(Obj8AECD8* self) __asm__("Fn_71008AECD8");

// 0x71008AECD8
void Fn_71008AECD8(Obj8AECD8* self) {
    self->mVtable = Vtable_71017C6DF0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    ResetValueRange((u8*)self + 0x20);
    ResetValueRange((u8*)self + 0x50);
    ResetValueRange((u8*)self + 0x80);
    ResetValueRange((u8*)self + 0xB0);
    ResetValueRange((u8*)self + 0xE0);
    self->mUnk110 = 1;
    self->mUnk114 = 0.0f;
    self->mUnk118 = 1.0f;
    self->mUnk11C = 1.0f;
    self->mUnk120 = 1.0f;
    self->mUnk124 = 1.0f;
    self->mUnk128 = 1.0f;
}

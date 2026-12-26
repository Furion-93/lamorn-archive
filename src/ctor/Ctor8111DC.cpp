// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
void FloatArrays6ADB90_Fill(void*, f32) __asm__("_ZN17FloatArrays6ADB904FillEf");

struct Obj8111DC {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC4];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xC4];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x3];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x20];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x8];
    u32 mUnk204;  // 0x204
};

struct Arg1_8111DC {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC4];
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0xE4];
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x3];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x38];
    u32 mUnk204;  // 0x204
};

void Fn_71008111DC(Obj8111DC* self, Arg1_8111DC* a1) __asm__("Fn_71008111DC");

// 0x71008111DC
void Fn_71008111DC(Obj8111DC* self, Arg1_8111DC* a1) {
    f32 v1 = G_71013BE4D4;
    self->mUnk04 = a1->mUnk04;
    self->mUnk08 = a1->mUnk08;
    self->mUnk0C = a1->mUnk0C;
    self->mUnk10 = a1->mUnk10;
    FloatArrays6ADB90_Fill((u8*)self + 0x18, a1->mUnkD8 * v1);
    f32 t1 = self->mUnk10 * v1;
    self->mUnkD8 = At<u32>(a1, 0xD8);
    FloatArrays6ADB90_Fill((u8*)self + 0xE0, t1);
    At<Copy8<16>>(self, 0x1A0) = At<Copy8<16>>(a1, 0x1A0);
    At<Copy8<16>>(self, 0x1B0) = At<Copy8<16>>(a1, 0x1B0);
    self->mUnk1C0 = (u8)a1->mUnk1C0;
    self->mUnk1C4 = a1->mUnk1C4;
    self->mUnk1C8 = a1->mUnk1C8;
    At<Copy8<16>>(self, 0x1CC) = At<Copy8<16>>(a1, 0x1CC);
    At<Copy8<16>>(self, 0x1DC) = At<Copy8<16>>(a1, 0x1DC);
    At<Copy4<12>>(self, 0x1EC) = At<Copy4<12>>(a1, 0x1EC);
    At<Copy4<12>>(self, 0x1F8) = At<Copy4<12>>(a1, 0x1F8);
    self->mUnk204 = a1->mUnk204;
    At<Copy8<16>>(self, 0x20C) = At<Copy8<16>>(a1, 0x20C);
    At<Copy8<16>>(self, 0x21C) = At<Copy8<16>>(a1, 0x21C);
}

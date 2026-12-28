// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE898[] __asm__("g_71013BE898") __attribute__((aligned(8)));
extern u8 kPitchMin[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE920[] __asm__("g_71013BE920") __attribute__((aligned(8)));
void BuildArcPolygon4AA0FC(void*, f32, f32, f32, f32) __asm__("_Z21BuildArcPolygon4AA0FCP16ArcPolygon4AA0FCffff");

struct Obj7D18FC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x11C];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x31];
    u8 mUnk169;  // 0x169
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x5];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x8];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x38];
    f32 mUnk1C0;  // 0x1C0
};

u64 Init7D18FC(Obj7D18FC* self);

// 0x71007D18FC
u64 Init7D18FC(Obj7D18FC* self) {
    f32 v2 = At<f32>(self->mUnk10, 0x210);
    f32 v0 = self->mUnk1C0;
    f32 t0 = v0 + -0.25f;
    auto op0 = v2;
    asm("" : "+w"(op0));
    f32 t2 = ((t0 >= 0.0f) ? 0.25f : v0) * op0;
    f32 t3 = (self->mUnk16A == 0) ? t2 : 0.25f;
    asm("" : "+w"(t3));
    f32 v4 = At<f32>(G_71013BE920, 0);
    f32 v5 = At<f32>(kPitchMin, 0);
    f32 v6 = At<f32>(kTwoPi, 0);
    f32 t4 = t3 * v4;
    BuildArcPolygon4AA0FC((u8*)self + 0x58, t4, 1.0f, v5, v6);
    BuildArcPolygon4AA0FC((u8*)self + 0xA0, t3 * At<f32>(G_71013BE898, 0), 1.0f, v5, v6);
    BuildArcPolygon4AA0FC((u8*)self + 0xE8, t3, 1.0f, v5, v6);
    u64 v8 = self->mUnk170;
    self->mUnk134 = FloatBits(0.25f);
    self->mUnk169 = 1;
    u64 v10 = At<u64>(At<u64>(v8, 0), 0x40);
    ((void (*)(u64, f32))v10)(v8, 0.0f);
    u64 v11 = self->mUnk180;
    u64 v12 = At<u64>(v11, 0);
    ((void (*)(u64, f32))At<u64>(v12, 0x38))(v11, 0.0f);
    u64 v14 = self->mUnk180;
    u64 v16 = At<u64>(At<u64>(v14, 0), 0x40);
    return ((u64 (*)(u64, u64, f32))v16)(v14, v16, 0.0f);
}

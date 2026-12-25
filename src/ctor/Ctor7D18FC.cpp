// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE898[] __asm__("g_71013BE898") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE920[] __asm__("g_71013BE920") __attribute__((aligned(8)));
void Fn_BuildArcPolygon4AA0FC(void*, f32, f32, f32, f32) __asm__("_Z21BuildArcPolygon4AA0FCP16ArcPolygon4AA0FCffff");

struct Obj7D18FC {
    u8 mPad0[0x10];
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
    f32 v0 = self->mUnk1C0;
    u64 v1 = self->mUnk10;
    f32 t0 = v0 + -0.25f;
    f32 v2 = At<f32>((void*)v1, 0x210);
    u32 v3 = (u32)self->mUnk16A;
    f32 t1 = (t0 >= 0.0f) ? 0.25f : v0;
    f32 t2 = v2 * t1;
    f32 t3 = (v3 == 0x0u) ? t2 : 0.25f;
    f32 v4 = At<f32>(G_71013BE920, 0);
    f32 v5 = At<f32>(G_71013BE8F4, 0);
    f32 v6 = At<f32>(G_71013BE478, 0);
    f32 t4 = t3 * v4;
    Fn_BuildArcPolygon4AA0FC((u8*)self + 0x58, t4, 1.0f, v5, v6);
    f32 v7 = At<f32>(G_71013BE898, 0);
    f32 t5 = t3 * v7;
    Fn_BuildArcPolygon4AA0FC((u8*)self + 0xA0, t5, 1.0f, v5, v6);
    Fn_BuildArcPolygon4AA0FC((u8*)self + 0xE8, t3, 1.0f, v5, v6);
    u64 v8 = self->mUnk170;
    self->mUnk134 = 0x3E800000;
    self->mUnk169 = 0x1;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x40);
    ((void (*)(u64, f32))v10)(v8, 0.0f);
    u64 v11 = self->mUnk180;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x38);
    ((void (*)(u64, f32))v13)(v11, 0.0f);
    u64 v14 = self->mUnk180;
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x40);
    return ((u64 (*)(u64, u64, f32))v16)(v14, v16, 0.0f);
}

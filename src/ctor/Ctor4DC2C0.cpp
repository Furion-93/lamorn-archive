// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
f32 FastRsqrtOut(f32) __asm__("_Z12FastRsqrtOutf");
u64 NormalFromCross31C6E0(void*, s32, s32, s32) __asm__("_Z21NormalFromCross31C6E0Pfiii");
Floats4f RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct Obj4DC2C0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Floats4f Init4DC2C0(Obj4DC2C0* self, u8* a1);

// 0x71004DC2C0
Floats4f Init4DC2C0(Obj4DC2C0* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    At<u64>(loc8, 0) = self->mUnk00;
    u32 v1 = self->mUnk08;
    f32 v2 = At<f32>(loc8, 0);
    f32 v3 = At<f32>(loc8, 0x4);
    At<u32>(loc8, 0x8) = v1;
    u64 v4 = At<u64>(a1, 0);
    f32 v5 = At<f32>(loc8, 0x8);
    f32 t1 = __builtin_elementwise_fma(v2, v2, v3 * v3);
    At<u64>(loc8, 0x18) = v4;
    f32 t2 = __builtin_elementwise_fma(v5, v5, t1);
    At<u32>(loc8, 0x20) = At<u32>(a1, 0x8);
    if (t2 < 1.4210854715202004e-14f) {
        u64 v7 = At<u64>(G_71013BFAA0, 0);  // cold
        u32 v8 = At<u32>(G_71013BFAA0, 0x8);  // cold
        At<u64>(loc8, 0) = v7;  // cold
        At<u32>(loc8, 0x8) = v8;  // cold
    } else {
        f32 r0 = FastRsqrtOut(t2);
        f32 t3 = v2 * r0;
        f32 t4 = v3 * r0;
        At<f32>(loc8, 0) = t3;
        At<f32>(loc8, 0x4) = t4;
        At<f32>(loc8, 0x8) = v5 * r0;
    }
    u64 r1 = NormalFromCross31C6E0(loc8, 6, 0, 3);
    if ((((u32)r1 >> 0) & 1) == 0) {
        u64 v9 = At<u64>(kSegmentBase, 0);  // cold
        u32 v10 = At<u32>(kSegmentBase, 0x8);  // cold
        At<u64>(loc8, 0x18) = v9;  // cold
        At<u32>(loc8, 0x20) = v10;  // cold
        NormalFromCross31C6E0(loc8, 6, 0, 3);  // cold
    }
    NormalFromCross31C6E0(loc8, 0, 3, 6);
    Floats4f r4 = RotationToQuat113A7C(loc8);
    return {r4.f0, -(r4.f1), -(r4.f2), (-(r4.f3))};
}

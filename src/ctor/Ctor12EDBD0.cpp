// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE51C[] __asm__("g_71013BE51C") __attribute__((aligned(4)));
u64 Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f") NOCAPTURE;
u64 FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj12EDBD0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 Fn_71012EDBD0(Obj12EDBD0* self, u8* a1) __asm__("Fn_71012EDBD0");

// 0x71012EDBD0
u32 Fn_71012EDBD0(Obj12EDBD0* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = self->mUnk1C;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    u64 v3 = At<u64>(At<u64>(v1, 0), 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = FindLinkedKind5ADAFC(v1, a1);
    u64 m0;
    if (r1 == 0) {
        m0 = r1;  // cold
    } else {
        u32 v4 = self->mUnk18;
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
        u64 v5 = At<u64>(t5, 0);
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x10);
        ((void (*)(u64))v7)(v5);
        u64 v8 = At<u64>(v5, 0x20);
        u64 v9 = At<u64>(r1, 0x38);
        At<u32>(loc14, 0x4) = 0;
        u64 v10 = At<u64>(v8, 0x38);
        f32 v11 = At<f32>(v9, 0x3C);
        f32 v12 = At<f32>(v9, 0x44);
        f32 v13 = At<f32>(v10, 0xC);
        f32 v14 = At<f32>(v10, 0x2C);
        At<f32>(loc14, 0) = v11 - v13;
        At<f32>(loc14, 0x8) = v12 - v14;
        Floats3f r3 = Fn_SafeNormalized(loc14);
        At<f32>(loc14, 0x8) = r3.f2;
        f32 v15 = At<f32>(v10, 0x28);
        At<f32>(loc14, 0) = r3.f0;
        At<f32>(loc14, 0x4) = r3.f1;
        f32 v16 = At<f32>(v10, 0x8);
        f32 v17 = At<f32>(v10, 0x18);
        At<f32>(loc8, 0x8) = v15;
        At<f32>(loc8, 0) = v16;
        At<f32>(loc8, 0x4) = v17;
        u64 r4 = Fn_CosineAbove61DF88(loc8, loc14, At<f32>(G_71013BE51C, 0));
        m0 = r4;
    }
    return (r1 != 0) & (u32)m0;
}

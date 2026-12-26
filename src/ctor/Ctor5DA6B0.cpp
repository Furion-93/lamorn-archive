// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BEE58[] __asm__("g_71013BEE58");
void Box5DA860_Extend(void*, void*) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");

struct Obj5DA6B0 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Ret5DA6B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret5DA6B0 Init5DA6B0(Obj5DA6B0* self, u8* a1);

// 0x71005DA6B0
Ret5DA6B0 Init5DA6B0(Obj5DA6B0* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    Ret5DA6B0 ret;
    f32 v0 = At<f32>(a1, 0x8);
    f32 v1 = At<f32>(a1, 0x18);
    f32 v2 = At<f32>(G_71013BEE58, 0);
    f32 t0 = v0 * v2;
    f32 v3 = At<f32>(a1, 0x28);
    f32 t1 = v1 * v2;
    f32 v4 = self->mUnk10;
    f32 v5 = self->mUnk08;
    f32 v6 = self->mUnk0C;
    f32 t2 = v3 * v2;
    u64 v7 = self->mUnk00;
    u64 v8 = At<u64>(self, 0x8);
    ret.mUnk00 = v7;
    ret.mUnk08 = v8;
    ret.mUnk10 = At<u64>(self, 0x10);
    At<f32>(loc4, 0) = t0 + v6;
    At<f32>(loc4, 0x4) = t1 + v4;
    At<f32>(loc4, 0x8) = t2 + v5;
    Box5DA860_Extend(&ret, loc4);
    f32 v10 = At<f32>(self, 0x4);
    f32 v11 = self->mUnk08;
    f32 t6 = t0 + self->mUnk0C;
    At<f32>(loc4, 0) = t6;
    At<f32>(loc4, 0x4) = t1 + v10;
    At<f32>(loc4, 0x8) = t2 + v11;
    Box5DA860_Extend(&ret, loc4);
    f32 v13 = At<f32>(self, 0x4);
    f32 v14 = self->mUnk08;
    f32 v15 = At<f32>(self, 0);
    At<f32>(loc4, 0x8) = t2 + v14;
    At<f32>(loc4, 0) = t0 + v15;
    At<f32>(loc4, 0x4) = t1 + v13;
    Box5DA860_Extend(&ret, loc4);
    f32 v16 = At<f32>(self, 0);
    f32 v17 = self->mUnk10;
    f32 v18 = self->mUnk08;
    At<f32>(loc4, 0) = t0 + v16;
    At<f32>(loc4, 0x4) = t1 + v17;
    At<f32>(loc4, 0x8) = t2 + v18;
    Box5DA860_Extend(&ret, loc4);
    f32 v19 = At<f32>(self, 0);
    f32 v20 = self->mUnk10;
    f32 v21 = self->mUnk14;
    At<f32>(loc4, 0) = t0 + v19;
    At<f32>(loc4, 0x4) = t1 + v20;
    At<f32>(loc4, 0x8) = t2 + v21;
    Box5DA860_Extend(&ret, loc4);
    f32 v22 = self->mUnk14;
    f32 v23 = At<f32>(self, 0);
    f32 t18 = t1 + At<f32>(self, 0x4);
    At<f32>(loc4, 0) = t0 + v23;
    At<f32>(loc4, 0x4) = t18;
    At<f32>(loc4, 0x8) = t2 + v22;
    Box5DA860_Extend(&ret, loc4);
    f32 v25 = self->mUnk0C;
    f32 v26 = At<f32>(self, 0x4);
    f32 v27 = self->mUnk14;
    At<f32>(loc4, 0) = t0 + v25;
    At<f32>(loc4, 0x4) = t1 + v26;
    At<f32>(loc4, 0x8) = t2 + v27;
    Box5DA860_Extend(&ret, loc4);
    f32 v28 = self->mUnk10;
    f32 v29 = self->mUnk14;
    f32 v30 = self->mUnk0C;
    At<f32>(loc4, 0x8) = t2 + v29;
    At<f32>(loc4, 0) = t0 + v30;
    At<f32>(loc4, 0x4) = t1 + v28;
    Box5DA860_Extend(&ret, loc4);
    return ret;
}

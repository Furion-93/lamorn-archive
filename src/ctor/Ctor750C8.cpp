// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");

struct Obj750C8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x18];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x18];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
};

Floats4f Init750C8(Obj750C8* self, u8* a1, u8* a2);

// 0x71000750C8
Floats4f Init750C8(Obj750C8* self, u8* a1, u8* a2) {
    At<Copy4<12>>(self, 0) = At<Copy4<12>>(a1, 0);
    f32 v2 = At<f32>(a1, 0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v6 = At<f32>(a1, 0x8);
    f32 v4 = At<f32>(a2, 0xCC);
    f32 t0 = At<f32>(a2, 0xD0) - v3;
    f32 t1 = v4 - v2;
    f32 t2 = At<f32>(a2, 0xD4) - v6;
    self->mUnk0C = t1;
    self->mUnk10 = t0;
    self->mUnk14 = t2;
    At<Copy4<12>>(self, 0x18) = At<Copy4<12>>(a2, 0xCC);
    At<u64>(self, 0x3C) = 0;
    self->mUnk74 = 0;
    self->mUnkA8 = 0;
    self->mUnk24 = 0;
    At<Copy4<12>>(self, 0x28) = At<Copy4<12>>(G_71013BFA88, 0);
    At<u64>(self, 0x34) = FloatBits(1.0f);
    f32 v12 = self->mUnk18;
    f32 v13 = self->mUnk1C;
    f32 v14 = At<f32>(a2, 0x88);
    f32 v15 = At<f32>(a2, 0x8C);
    f32 v16 = At<f32>(a2, 0x90);
    f32 v17 = At<f32>(a2, 0x44);
    f32 v18 = At<f32>(a2, 0x48);
    f32 t3 = v15 - v13;
    f32 t4 = v14 - v12;
    f32 t5 = v18 - t3;
    f32 v19 = At<f32>(a2, 0x4C);
    self->mUnk40 = 1;
    f32 t6 = v17 - t4;
    f32 v20 = self->mUnk20;
    f32 t7 = v16 - v20;
    self->mUnk44 = t6;
    self->mUnk48 = t5;
    self->mUnk4C = v19 - t7;
    At<Copy4<12>>(self, 0x78) = At<Copy4<12>>(a2, 0x44);
    self->mUnk74 = 1;
    At<Copy4<12>>(self, 0xAC) = At<Copy4<12>>(a2, 0x88);
    self->mUnkA8 = 1;
    u32 v25 = At<u32>(a2, 0x40);
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v25 < 2) {
        m0 = v12;
        m1 = v13;
        m2 = v20;
        m3 = t5;
    } else {
        f32 v26 = At<f32>(a2, 0x98);
        f32 t9 = At<f32>(a2, 0x9C) - v13;
        f32 t10 = v26 - v12;
        f32 t11 = At<f32>(a2, 0xA0) - v20;
        f32 v29 = At<f32>(a2, 0x54);
        f32 t12 = At<f32>(a2, 0x58) - t9;
        f32 t13 = v29 - t10;
        f32 v31 = At<f32>(a2, 0x5C);
        self->mUnk40 = 2;
        f32 t14 = v31 - t11;
        self->mUnk50 = t13;
        self->mUnk54 = t12;
        self->mUnk58 = t14;
        At<Copy4<12>>(self, 0x84) = At<Copy4<12>>(a2, 0x54);
        self->mUnk74 = 2;
        At<Copy4<12>>(self, 0xB8) = At<Copy4<12>>(a2, 0x98);
        self->mUnkA8 = 2;
        m0 = t13;
        m1 = t12;
        m2 = t14;
        m3 = v31;
    }
    return {m0, m1, m2, m3};
}

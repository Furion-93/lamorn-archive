// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

f32 Fn_71006AE2D0(void*, u64, void*, u64) __asm__("Fn_71006AE2D0");
Floats2f Fn_71006AE530(void*, u64, void*, u64) __asm__("Fn_71006AE530");
u64 Fn_7100AAFA20(void*, u64) __asm__("Fn_7100AAFA20");
f32 Fn_7100AAFA54(u64) __asm__("Fn_7100AAFA54");
f32 Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");

struct ObjAAF908 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

f32 InitAAF908(ObjAAF908* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x7100AAF908
f32 InitAAF908(ObjAAF908* self, u64 a1, u8* a2, u8* a3, u64 a4) {  // hot
    f32 v0 = At<f32>(a3, 0x250);
    f32 v1 = At<f32>(a3, 0x260);
    f32 v2 = At<f32>(a3, 0x270);
    self->mUnk3C = v0;
    self->mUnk40 = v1;
    self->mUnk44 = v2;
    u64 r0 = Fn_7100AAFA20((u8*)a2 + 0x1D0, 0x4D);
    f32 m0;
    if (r0 != 0) {
        self->mUnk30 = At<f32>(r0, 0x30);
        f32 v4 = At<f32>(r0, 0x38);
        self->mUnk38 = v4;
        self->mUnk34 = v4;
        f32 v5 = At<f32>(r0, 0x20);
        u64 v6 = At<u64>(r0, 0x18);
        self->mUnk18 = v6;
        At<u64>(self, 0x24) = v6;
        self->mUnk20 = v5;
        KEEP_STORE_ORDER();
        self->mUnk2C = At<u32>(self, 0x20);
        m0 = At<f32>(r0, 0x4C);
    } else {
        f32 r1 = Fn_7100AAFA54(At<u64>(a2, 0x38));
        self->mUnk30 = r1;
        u64 v10 = At<u64>(a2, 0x38);
        u64 v11 = At<u64>(v10, 0x3C);
        At<u32>(self, 0x20) = At<u32>(v10, 0x44);
        self->mUnk18 = v11;
        u32 v13 = At<u32>(v10, 0x44);
        At<u64>(self, 0x24) = At<u64>(v10, 0x3C);
        self->mUnk2C = v13;
        Floats2f r2 = Fn_71006AE530(self, a1, a3, a4);
        self->mUnk34 = r2.f0;
        f32 r3 = Acos739C60(At<f32>(At<u64>(a2, 0x38), 0x14), r2.f1);
        self->mUnk38 = r3;
        f32 r4 = Fn_71006AE2D0(self, a1, a3, a4);
        m0 = r4;
    }
    self->mUnk48 = m0;
    self->mUnk4C = m0;
    return m0;
}

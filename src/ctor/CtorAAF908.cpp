// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71006AE2D0(void*, u64, void*, u64) __asm__("Fn_71006AE2D0");
Floats2f Fn_71006AE530(void*, u64, void*, u64) __asm__("Fn_71006AE530");
u64 Fn_7100AAFA20(void*, u64) __asm__("Fn_7100AAFA20");
f32 Fn_7100AAFA54(u64) __asm__("Fn_7100AAFA54");
f32 Fn_Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");

struct ObjAAF908 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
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
    u64 m4;
    if (r0 != 0) {
        f32 v3 = At<f32>((void*)r0, 0x30);
        self->mUnk30 = v3;
        f32 v4 = At<f32>((void*)r0, 0x38);
        self->mUnk38 = v4;
        self->mUnk34 = v4;
        f32 v5 = At<f32>((void*)r0, 0x20);
        u64 v6 = At<u64>((void*)r0, 0x18);
        self->mUnk18 = v6;
        At<u64>(self, 0x24) = v6;
        At<f32>(self, 0x20) = v5;
        __asm__ volatile("" ::: "memory");
        u32 v7 = At<u32>(self, 0x20);
        self->mUnk2C = v7;
        f32 v8 = At<f32>((void*)r0, 0x4C);
        m0 = v8;
        m4 = r0;
    } else {
        u64 v9 = At<u64>(a2, 0x38);
        f32 r1 = Fn_7100AAFA54(v9);
        self->mUnk30 = r1;
        u64 v10 = At<u64>(a2, 0x38);
        u64 v11 = At<u64>((void*)v10, 0x3C);
        u32 v12 = At<u32>((void*)v10, 0x44);
        At<u32>(self, 0x20) = v12;
        self->mUnk18 = v11;
        u32 v13 = At<u32>((void*)v10, 0x44);
        u64 v14 = At<u64>((void*)v10, 0x3C);
        At<u64>(self, 0x24) = v14;
        self->mUnk2C = v13;
        Floats2f r2 = Fn_71006AE530(self, a1, a3, a4);
        self->mUnk34 = r2.f0;
        u64 v15 = At<u64>(a2, 0x38);
        f32 v16 = At<f32>((void*)v15, 0x14);
        f32 r3 = Fn_Acos739C60(v16, r2.f1);
        self->mUnk38 = r3;
        f32 r4 = Fn_71006AE2D0(self, a1, a3, a4);
        m0 = r4;
        m4 = 0x0;
    }
    self->mUnk48 = m0;
    self->mUnk4C = m0;
    return m0;
}

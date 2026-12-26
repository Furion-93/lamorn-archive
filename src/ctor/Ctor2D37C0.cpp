// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
void FinishRecord(void*) __asm__("Fn_710012C990");
Floats4f ScaleAxis(void*, f32) __asm__("Fn_710051FB84");
Floats4f RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2D37C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret2D37C0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x13];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x64];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
};

Ret2D37C0 Init2D37C0(Obj2D37C0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5);

// 0x71002D37C0
Ret2D37C0 Init2D37C0(Obj2D37C0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    Ret2D37C0 ret;
    f32 v0 = At<f32>(a3, 0);
    ret.mUnk00 = 3;
    u64 v1 = self->mUnk00;
    u64 v2 = self->mUnk08;
    At<u64>(&ret, 0x4) = v1;
    At<u64>(&ret, 0xC) = v2;
    Floats4f r0 = ScaleAxis(self, v0);
    u64 v3 = At<u64>(a1, 0);
    u32 v4 = At<u32>(a1, 0x8);
    ret.mUnk14 = r0.f0;
    ret.mUnk18 = r0.f1;
    ret.mUnk1C = r0.f2;
    ret.mUnk20 = r0.f3;
    ret.mUnk3C = v0;
    At<u64>(&ret, 0x24) = v3;
    u64 v5 = At<u64>(a2, 0);
    ret.mUnk2C = v4;
    ret.mUnk30 = v5;
    ret.mUnk38 = At<u32>(a2, 0x8);
    Floats4f r1 = RawMemcpy((u8*)&ret + 0x40, a4, 0x24);
    f32 v7 = At<f32>(a4, 0xC);
    At<u64>(&ret, 0x94) = 0;
    At<u64>(&ret, 0x74) = 0x7F7FFFFF00000000;
    u64 v8 = At<u64>(a5, 0);
    u64 v9 = At<u64>(a5, 0x8);
    At<u64>(&ret, 0x64) = v8;
    At<u64>(&ret, 0x6C) = v9;
    u64 v10 = At<u64>(kEmptyBoundsC, 0);
    u64 v11 = At<u64>(kEmptyBoundsC, 0x8);
    At<u64>(&ret, 0x8C) = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>(&ret, 0x7C) = v10;
    At<u64>(&ret, 0x84) = v11;
    At<u64>(&ret, 0x9C) = FloatPair(0.0f, 1.0f);
    u32 m4;
    if (!(v7 == 0.0f)) {
        m4 = 0;
    } else {
        f32 v13 = At<f32>(a4, 0x10);
        u32 m3;
        if (!(v13 == 0.0f)) {
            m3 = 0;
        } else {
            f32 v14 = At<f32>(a4, 0x14);
            u32 m1 = v14 == 0.0f ? At<f32>(a4, 0x18) == 1.0f : 0;
            m3 = m1;
        }
        m4 = m3;
    }
    f32 v16 = At<f32>(a5, 0);
    f32 v17 = At<f32>(a5, 0x4);
    u32 t3 = (u32)(((v17 == 1.0f) ? v16 == 0.0f : 0) ? 2 : 0);
    ret.mUnkA4 = (u8)(t3 | ((((u32)ret.mUnkA4) & 0xFCu) | m4));
    FinishRecord(&ret);
    return ret;
}

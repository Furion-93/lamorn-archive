// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786738[] __asm__("g_7101786738");
extern u8 gBaseVtbl[] __asm__("g_71017867A8");
extern u8 G_7101786808[] __asm__("g_7101786808");
u64 Fn_ComputeBiquad(void*, void*, u64) __asm__("_Z13ComputeBiquadPK11MixerFilterPfj") NOCAPTURE;
u64 SetBiquadFilterParameter(void*,
                             void*) __asm__("_ZN2nn5audio24SetBiquadFilterParameterEPNS0_16BiquadFilterTypeERKNS0_22TBiquadFilterParameterIfEE");

struct Obj7DAB28 {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPad0B[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x3];
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    f32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

u64 Init7DAB28(Obj7DAB28* self, u64 a1, u8* a2, u8* a3);

// 0x71007DAB28
u64 Init7DAB28(Obj7DAB28* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    self->mUnk0A = 0;
    self->mUnk08 = 3;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = FloatBits(1.0f);
    self->mVtable = gBaseVtbl;
    u64 v0 = At<u64>(a3, 0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mVtable = Vtable_7101786738;
    At<u64>(self, 0x34) = 0;
    self->mUnk70 = 0;
    self->mUnk74 = 0;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = G_7101786808;
    self->mUnk30 = 0xFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    At<u64>(self, 0x3C) = 0;
    u64 v2 = At<u64>(a2, 0x8);
    u64 v3 = At<u64>(a2, 0x10);
    self->mUnk58 = 0;
    At<u64>(self, 0x30) = v2;
    self->mUnk38 = v3;
    if ((u32)v2 > 0xAu) {
        return (u64)self + 0x30;
    }
    f32 v4 = self->mUnk34;
    f32 t1 = (f32)(u32)((u32)a1 >> 1);
    if (!(v4 < t1)) {
        return (u64)self + 0x30;
    }
    At<u32>(loc8, 0x10) = 0;
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 0x8) = 0;
    u64 r0 = Fn_ComputeBiquad((u8*)self + 0x30, loc8, (u64)(u32)a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        f32 v5 = At<f32>(loc8, 0);
        f32 v6 = At<f32>(loc8, 0x4);
        u64 v7 = At<u64>(loc8, 0x8);
        self->mUnk58 = 1;
        self->mUnk60 = v6;
        At<u64>(self, 0x64) = v7;
        self->mUnk5C = v5;
        self->mUnk6C = At<f32>(loc8, 0x10);
    }
    if (At<u8>(self, 0x9) != 0) {
        self->mUnk58 = (u8)self->mUnk74;
        return SetBiquadFilterParameter((u8*)self + 0x50, (u8*)self + 0x58);
    }
    return r0;
}

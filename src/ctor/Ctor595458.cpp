// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_71005523C4(u64) __asm__("Fn_71005523C4");
bool Fn_7100595328(void*, u64) __asm__("Fn_7100595328");
f32 ReadFloatCurve(u64) __asm__("Fn_7100595648");
Floats4f Fn_71005956C0(u64) __asm__("Fn_71005956C0");
u64 CInputStream_ReadBool(u64) __asm__("_ZN12CInputStream8ReadBoolEv");
u64 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");

struct Obj595458 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mUnk3D;  // 0x3D
    u8 mUnk3E;  // 0x3E
    u8 mUnk3F;  // 0x3F
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
    u8 mPad43[0x1];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

u32 Fn_7100595458(Obj595458* self, u64 a1) __asm__("Fn_7100595458");

// 0x7100595458
u32 Fn_7100595458(Obj595458* self, u64 a1) {
    u64 r0 = Fn_7100595328(self, a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 r1 = Fn_71005523C4(a1);
        self->mUnk10 = (u32)r1;
        u64 r2 = CInputStream_ReadLong(a1);
        self->mUnk14 = (u32)r2;
        Floats4f r3 = Fn_71005956C0(a1);
        self->mUnk18 = r3.f0;
        self->mUnk1C = r3.f1;
        self->mUnk20 = r3.f2;
        self->mUnk24 = r3.f3;
        f32 r4 = ReadFloatCurve(a1);
        self->mUnk38 = r4;
        u64 r5 = CInputStream_ReadBool(a1);
        self->mUnk3C = (u8)((u32)r5 & 1);
        f32 r6 = ReadFloatCurve(a1);
        self->mUnk44 = r6;
        f32 r7 = ReadFloatCurve(a1);
        self->mUnk48 = r7;
        u64 r8 = CInputStream_ReadBool(a1);
        self->mUnk3D = (u8)((u32)r8 & 1);
        f32 r9 = ReadFloatCurve(a1);
        self->mUnk4C = r9;
        f32 r10 = ReadFloatCurve(a1);
        self->mUnk50 = r10;
        u64 r11 = CInputStream_ReadBool(a1);
        self->mUnk3E = (u8)((u32)r11 & 1);
        f32 r12 = ReadFloatCurve(a1);
        self->mUnk54 = r12;
        f32 r13 = ReadFloatCurve(a1);
        self->mUnk58 = r13;
        u64 r14 = CInputStream_ReadBool(a1);
        self->mUnk3F = (u8)((u32)r14 & 1);
        f32 r15 = ReadFloatCurve(a1);
        self->mUnk5C = r15;
        u64 r16 = CInputStream_ReadBool(a1);
        self->mUnk41 = (u8)((u32)r16 & 1);
        f32 r17 = ReadFloatCurve(a1);
        self->mUnk60 = r17;
        f32 r18 = ReadFloatCurve(a1);
        self->mUnk64 = r18;
        u64 r19 = CInputStream_ReadBool(a1);
        self->mUnk42 = (u8)((u32)r19 & 1);
        f32 r20 = ReadFloatCurve(a1);
        self->mUnk68 = r20;
        f32 r21 = ReadFloatCurve(a1);
        self->mUnk6C = r21;
        u64 r22 = CInputStream_ReadBool(a1);
        self->mUnk40 = (u8)((u32)r22 & 1);
        f32 r23 = ReadFloatCurve(a1);
        self->mUnk70 = r23;
        Floats4f r24 = Fn_71005956C0(a1);
        self->mUnk28 = r24.f0;
        self->mUnk2C = r24.f1;
        self->mUnk30 = r24.f2;
        self->mUnk34 = r24.f3;
    }
    return (u32)r0 & 1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

f32 CurveStart(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32, f32) __asm__("Fn_710056D5A0");
Floats3f VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");
f32 ViewWidthEA47F0(u64, void*, f32) __asm__("_Z15ViewWidthEA47F0PK15ViewOwnerEA47F0PKff");

struct ObjE96C08 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
};

struct Arg2_E96C08 {
    u8 mPad00[0x48];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    f32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    f32 mUnk70;  // 0x70
};

struct Arg3_E96C08 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_7100E96C08(ObjE96C08* self, u64 a1, Arg2_E96C08* a2, Arg3_E96C08* a3) __asm__("Fn_7100E96C08");

// 0x7100E96C08
void Fn_7100E96C08(ObjE96C08* self, u64 a1, Arg2_E96C08* a2, Arg3_E96C08* a3) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc0[0xC];
    f32 value;
    f32 value48 = At<f32>(a2, 0x48);
    f32 value58 = At<f32>(a2, 0x58);
    f32 value68 = At<f32>(a2, 0x68);
    At<f32>(loc0, 0x8) = value48;
    f32 value50 = At<f32>(a2, 0x50);
    f32 value60 = At<f32>(a2, 0x60);
    f32 value70 = At<f32>(a2, 0x70);
    Floats3 made = __builtin_bit_cast(Floats3, VecHolderEA49D0_Get((u8*)a2));
    f32 made2 = made.v[1];
    f32 made3 = made.v[2];
    f32 first = At<f32>(a3, 0);
    f32 made4 = made.v[0];
    f32 made5 = first - made4;
    f32 made6 = At<f32>(a3, 0x4) - made2;
    f32 made7 = At<f32>(a3, 0x8) - made3;
    f32 made8 = value60 * made6;
    f32 inner = made5 * value50 + made8;
    f32 inner2 = made7 * value70 + inner;
    f32 made9 = ViewWidthEA47F0(a1, (u8*)a2 + 0x78, inner2);
    f32 made10 = 0.5f;
    f32 made11 = -(value58 * made6);
    u64 inner3 = self->mUnk10 + 8;
    f32 made12 = made11 - made5 * At<f32>(loc0, 0x8);
    f32 made13 = made12 - made7 * value68;
    f32 made14 = made13 / made9;
    At<u32>(locC, 0) = 0;
    f32 inner4 = made14 + made10;
    u64 made15 = Fn_710056D5A0((void*)inner3, locC + 0x0, inner4, made10);
    if (((u32)made15 & 0x1) != 0) {
        value = At<f32>(locC, 0);
        self->mUnk18 = value;
    } else {
        u64 field10 = self->mUnk10;  // cold
        u64 inner5 = field10 + 8;  // cold
        if (inner4 < At<f32>(field10, 0x28)) {  // cold
            value = Fn_710046DB10((void*)inner5);
            self->mUnk18 = value;
        } else {
            if (At<f32>(field10, 0x2C) < inner4) {
                value = CurveStart((void*)inner5);
                self->mUnk18 = value;
            }
        }
    }
}

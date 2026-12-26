// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 CurveStart(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32, f32, f32) __asm__("Fn_710056D5A0");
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
    alignas(4) u8 loc8[4];
    alignas(4) u8 locC[4];
    f32 v0 = a2->mUnk48;
    f32 v1 = a2->mUnk58;
    f32 v2 = a2->mUnk68;
    At<f32>(loc8, 0) = v0;
    f32 v3 = a2->mUnk50;
    f32 v4 = a2->mUnk60;
    f32 v5 = a2->mUnk70;
    Floats3f r0 = VecHolderEA49D0_Get(a2);
    f32 v6 = a3->mUnk00;
    f32 t0 = a3->mUnk04 - r0.f1;
    f32 t1 = v6 - r0.f0;
    f32 t2 = a3->mUnk08 - r0.f2;
    f32 t5 = __builtin_elementwise_fma(t2, v5, __builtin_elementwise_fma(t1, v3, v4 * t0));
    f32 r1 = ViewWidthEA47F0(a1, (u8*)a2 + 0x78, t5);
    f32 v9 = At<f32>(loc8, 0);
    u8* v10 = (u8*)self->mUnk10;
    At<u32>(locC, 0) = 0;
    f32 t10 = (__builtin_elementwise_fma(-t2, v2, __builtin_elementwise_fma(-t1, v9, -(v1 * t0))) / r1) + 0.5f;
    u64 r2 = Fn_710056D5A0(v10 + 0x8, locC, t10, 0.5f, v9);
    if ((((u32)r2 >> 0) & 1) == 0) {
        u64 v11 = self->mUnk10;
        f32 v12 = At<f32>(v11, 0x28);
        if (!(t10 < v12)) {
            f32 v13 = At<f32>(v11, 0x2C);
            u64 m4;
            if (!(v13 < t10)) {
                m4 = (u64)v11 + 0x8;
            } else {
                f32 r3 = CurveStart((u8*)v11 + 0x8);
                self->mUnk18 = r3;
                m4 = 0;
            }
        } else {
            f32 r4 = Fn_710046DB10((u8*)v11 + 0x8);
            self->mUnk18 = r4;
        }
    } else {
        self->mUnk18 = At<f32>(locC, 0);
    }
}

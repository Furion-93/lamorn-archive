// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 CurveStart(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32) __asm__("Fn_710056D5A0");
u64 FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");
f32 ViewHeightEA47B0(void*, f32) __asm__("_Z16ViewHeightEA47B0PKff");

struct ObjE9735C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Arg2_E9735C {
    u8 mPad00[0x4C];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    u8 mPad54[0x8];
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

void Fn_7100E9735C(ObjE9735C* self, u64 a1, Arg2_E9735C* a2, u64 a3) __asm__("Fn_7100E9735C");

// 0x7100E9735C
void Fn_7100E9735C(ObjE9735C* self, u64 a1, Arg2_E9735C* a2, u64 a3) {
    alignas(4) u8 loc58[4];
    alignas(4) u8 loc5C[4];
    u64 r0 = FindKind7AA90231(a1, (u64)a3 & 0xFFFFFFFFull);
    if (r0 != 0) {
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0xC8))(r0);
        self->mUnk20 = (u8)At<u8>(r1, 0x78);
        u64 t1 = (u64)((At<u8>(self->mUnk10, 0x40) == 0) ? (r1 + 0x4) : (u64)((u8*)r1 + 0x70));
        self->mUnk1C = At<f32>(t1, 0);
        f32 v6 = a2->mUnk4C;
        f32 v7 = a2->mUnk50;
        At<f32>(loc58, 0) = v6;
        f32 v8 = a2->mUnk5C;
        f32 v9 = a2->mUnk60;
        f32 v10 = a2->mUnk6C;
        f32 v11 = a2->mUnk70;
        Floats3f r2 = VecHolderEA49D0_Get(a2);
        f32 v12 = At<f32>(r1, 0);
        f32 v14 = At<f32>(r1, 0x18);
        f32 t2 = At<f32>(r1, 0x4) - At<f32>(r1, 0x1C);
        f32 v16 = At<f32>(r1, 0x20);
        f32 t3 = v12 - v14;
        f32 t4 = At<f32>(r1, 0x8) - v16;
        f32 v18 = At<f32>(r1, 0x70);
        f32 t5 = r2.f0 - t3;
        f32 t6 = v18 - t2;
        f32 t7 = r2.f2 - t4;
        f32 t9 = r2.f1 - ((t6 >= 0.0f) ? t2 : v18);
        f32 t12 = __builtin_elementwise_fma(t7, v11, __builtin_elementwise_fma(t5, v7, v9 * t9));
        f32 r3 = ViewHeightEA47B0((u8*)a2 + 0x78, t12);
        f32 v19 = At<f32>(loc58, 0);
        u8* v20 = (u8*)self->mUnk10;
        At<u32>(loc5C, 0) = 0;
        f32 t17 = (__builtin_elementwise_fma(t7, v10, __builtin_elementwise_fma(t5, v19, v8 * t9)) / r3) + 0.5f;
        u64 r4 = Fn_710056D5A0(v20 + 0x8, loc5C, t17);
        if ((((u32)r4 >> 0) & 1) == 0) {
            u64 v21 = self->mUnk10;
            f32 v22 = At<f32>(v21, 0x28);
            if (!(t17 < v22)) {
                f32 v23 = At<f32>(v21, 0x2C);
                u64 m4;
                if (!(v23 < t17)) {
                    m4 = (u64)v21 + 0x8;
                } else {
                    f32 r5 = CurveStart((u8*)v21 + 0x8);
                    self->mUnk18 = r5;
                    m4 = 0;
                }
            } else {
                f32 r6 = Fn_710046DB10((u8*)v21 + 0x8);
                self->mUnk18 = r6;
            }
        } else {
            self->mUnk18 = At<f32>(loc5C, 0);
        }
    }
}

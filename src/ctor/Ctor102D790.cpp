// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100E33EE0(void*) __asm__("Fn_7100E33EE0");
Result InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct Obj102D790 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x344];
    f32 mUnk34C;  // 0x34C
    u8 mPad350[0x298];
    u8 mUnk5E8;  // 0x5E8
};

struct Arg1_102D790 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats3f Fn_710102D790(Obj102D790* self, Arg1_102D790* a1) __asm__("Fn_710102D790");

// 0x710102D790
Floats3f Fn_710102D790(Obj102D790* self, Arg1_102D790* a1) {
    alignas(4) u8 loc4[0x30];
    alignas(4) u8 loc34[0xC];
    u32 v0 = self->mUnk5E8;
    f32 m35;
    f32 m24;
    f32 m25;
    u64 m37;
    if (v0 == 0) {
        m35 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m37 = (u64)self;
    } else {
        f32 v1 = a1->mUnk0C;
        f32 m11;
        f32 m0;
        f32 m1;
        u64 m13;
        if (v1 <= 0.0f) {
            m11 = 0.0f;
            m0 = 0.0f;
            m1 = 0.0f;
            m13 = (u64)self;
        } else {
            f32 v2 = a1->mUnk08;
            At<u64>(loc34, 0) = a1->mUnk00;
            At<f32>(loc34, 0x8) = v2;
            f32 t0 = v1 + 2.5f;
            u64 r0 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 t1 = At<f32>(r0, 0xC) - At<f32>(r0, 0);
            u64 v8 = At<u64>(self->mUnk00, 0xB0);
            f32 t3 = t0 / t1;
            f32 t4 = 1.0f / ((f32)__builtin_bit_cast(u32, self->mUnk34C));
            f32 t5 = ((t3 < t4) ? t3 > 0.0f : 0) ? t4 : t3;
            u64 r1 = ((u64 (*)(void*, f32, f32, f32))v8)(self, t3, t4, 0.0f);
            new (loc4) Result(InvertMatrix34(r1));
            Floats3f r3 = Mtx34MulPoint(loc4, loc34);
            u64 r4 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 t6 = r3.f0 - At<f32>(r4, 0);
            f32 t7 = r3.f2 - At<f32>(r4, 0x8);
            u64 r5 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 t8 = At<f32>(r5, 0xC) - At<f32>(r5, 0);
            u64 r6 = Fn_7100E33EE0((u8*)self + 0xA8);
            f32 t11 = 1.0f - (t7 / (At<f32>(r6, 0x14) - At<f32>(r6, 0x8)));
            f32 t12 = t6 / t8;
            m11 = t5;
            m0 = t12;
            m1 = t11;
            m13 = r6;
        }
        m35 = m11;
        m24 = m0;
        m25 = m1;
        m37 = m13;
    }
    return {m24, m25, m35};
}

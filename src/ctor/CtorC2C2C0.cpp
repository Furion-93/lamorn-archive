// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result BoxOwner_GetLinkedBounds(void*, u64) __asm__("_ZNK8BoxOwner15GetLinkedBoundsEP11EntityWorld");

struct ObjC2C2C0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct RetC2C2C0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

RetC2C2C0 InitC2C2C0(ObjC2C2C0* self, u64 a1);

// 0x7100C2C2C0
RetC2C2C0 InitC2C2C0(ObjC2C2C0* self, u64 a1) {
    RetC2C2C0 ret;
    u64 v0 = self->mUnk30;
    if (At<u8>(v0, 0x49) != 0) {
        u64 v2 = At<u64>(v0, 0x20);
        f32 v3 = At<f32>(v2, 0x8);
        f32 v4 = At<f32>(v2, 0xC);
        f32 v5 = At<f32>(v2, 0x10);
        u32 v6 = At<u8>(v2, 0x20);
        f32 m2;
        f32 m1;
        f32 m0;
        if (v6 == 0) {
            m2 = v3;  // cold
            m1 = v4;  // cold
            m0 = v5;  // cold
        } else {
            f32 t0 = v4 * 0.0f;
            f32 t2 = __builtin_elementwise_fma(v5, 0.0f, __builtin_elementwise_fma(v3, 0.0f, v4));
            f32 t3 = v3 + t0;
            f32 t4 = __builtin_elementwise_fma(v3, 0.0f, t0);
            f32 t5 = __builtin_elementwise_fma(v5, 0.0f, t3);
            f32 t6 = v5 + t4;
            m2 = t5;
            m1 = t2;
            m0 = t6;
        }
        f32 v7 = At<f32>(v2, 0x14);
        f32 v8 = At<f32>(v2, 0x18);
        f32 v9 = At<f32>(v2, 0x1C);
        ret.mUnk18 = 1;
        f32 t7 = m2 + 0.0f;
        f32 t8 = m1 + 0.0f;
        f32 t9 = m0 + 0.0f;
        f32 t10 = v8 * 0.5f;
        f32 t11 = v7 * 0.5f;
        f32 t12 = v9 * 0.5f;
        f32 t13 = t8 - t10;
        f32 t14 = t8 + t10;
        f32 t15 = t7 - t11;
        f32 t16 = t9 - t12;
        f32 t17 = t7 + t11;
        f32 t18 = t9 + t12;
        ret.mUnk00 = t15;
        ret.mUnk04 = t13;
        ret.mUnk08 = t16;
        ret.mUnk0C = t17;
        ret.mUnk10 = t14;
        ret.mUnk14 = t18;
        return ret;
    }
    new (&ret) Result(BoxOwner_GetLinkedBounds(self, a1));
    return ret;
}

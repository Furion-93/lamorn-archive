// How close two values of a typed range are (1 = same, 0 = a whole range apart): signed, unsigned, float,
// bool or a signed value where -2 means "any".
#include "types.h"

struct Value2170A4 {
    union {
        s32 i;
        u32 u;
        f32 f;
        u8 b;
    } mValue;     // 0x00
    u32 mType;    // 0x04
};

struct Range2170A4 {
    u8 mPad0[0x10];
    union {
        s32 i;
        u32 u;
        f32 f;
    } mMin, mMax;   // 0x10, 0x14
};

u32 UnsignedOf2171F4(const Value2170A4* v) __asm__("Fn_71002171F4");

f32 Closeness2170A4(const Range2170A4* self, const Value2170A4* a, const Value2170A4* b) __asm__("Fn_71002170A4");

// 0x71002170A4
f32 Closeness2170A4(const Range2170A4* self, const Value2170A4* a, const Value2170A4* b) {
    const f32 eps = 1.1920928955078125e-07f;
    f32 range = 0.0f, diff = 0.0f;
    switch (a->mType) {
    case 0:
        range = (f32)(self->mMax.i - self->mMin.i);
        diff = __builtin_fabsf((f32)(a->mValue.i - b->mValue.i));
        break;
    case 1: {
        range = (f32)(self->mMax.u - self->mMin.u);  // count 10
        u32 x = UnsignedOf2171F4(a);  // count 10
        u32 y = b->mValue.u;  // count 10
        u32 z = UnsignedOf2171F4(a);  // count 10
        diff = (f32)(x <= y ? y - z : z - b->mValue.u);  // count 10
        break;
    }
    case 2:
        range = self->mMax.f - self->mMin.f;  // count 100000
        diff = __builtin_fabsf(a->mValue.f - b->mValue.f);  // count 100000
        break;
    case 3:
        diff = a->mValue.b == b->mValue.b ? 0.0f : 1.0f;
        break;
    case 4:
        if (b->mValue.i == -2)
            break;
        range = (f32)(self->mMax.i - self->mMin.i);
        diff = __builtin_fabsf((f32)(a->mValue.i - b->mValue.i));
        break;
    }
    if (range > eps)
        return 1.0f - diff / range;
    return diff < eps ? 1.0f : 0.0f;
}

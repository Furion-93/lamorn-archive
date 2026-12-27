// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

u64 Init416CA4(void*) __asm__("_Z10Init416CA4P9Obj416CA4mmmmmmmffffffff");

struct ObjE6373C {
    u8 mPad00[0x7C];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x4];
    f32 mUnk84;  // 0x84
    u8 mPad88[0x10];
    u64 mUnk98;  // 0x98
};

u64 InitE6373C(ObjE6373C* self, f64 f0);

// 0x7100E6373C
u64 InitE6373C(ObjE6373C* self, f64 f0) {  // hot 10000
    auto* keep = Opaque(self);
    f32 m1;
    u64 v0 = keep->mUnk98;
    f32 m0;
    if ((u64)(keep->mUnk98) == 0) {
        f32 t2 = (f32)(f64)((f64)((f64)(f32)(keep->mUnk84)) * f0);  // cold
        f32 t3 = t2 * 1024.0f;  // cold
        f32 t4 = t3 + 0.5f;  // cold
        f32 t5 = __builtin_floorf(t4);  // warm 100
        f32 v2 = keep->mUnk7C;  // cold
        m1 = t5;  // cold
        m0 = v2;  // cold
    } else {
        f32 v3 = keep->mUnk7C;
        f32 v4 = At<f32>(v0, 0);  // cold
        f32 t6 = v3 * v4;  // warm 100
        f64 t7 = (f64)v4;
        f64 t8 = t7 * f0;
        f32 t9 = t6 * 1024.0f;
        f32 t10 = (f32)t8;
        f32 t11 = t9 + 0.5f;
        f32 t15 = (f32)(__builtin_floorf(t11)) * 0.0009765625f;
        f32 t12 = t10 * 1024.0f;
        m1 = (f32)(__builtin_floorf((f32)(t12 + 0.5f)));
        m0 = t15;
    }
    f32 t17 = m1 * 0.0009765625f;
    if (m0 != t17) {
        [[gnu::nodebug]] f64 t18 = (f64)(f32)(keep->mUnk84);  // cold
        f64 t19 = t18 * f0;  // cold
        f32 t20 = (f32)t19;  // cold
        keep->mUnk7C = t20;  // cold
        return Init416CA4(keep);  // cold
    }
    return (u64)keep;
}

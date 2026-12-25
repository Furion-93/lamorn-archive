// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC88[] __asm__("g_71013BEC88");

struct ObjFF79AC {
    u8 mPad0[0x598];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
};

u32 Fn_7100FF79AC(ObjFF79AC* self) __asm__("Fn_7100FF79AC");

// 0x7100FF79AC
u32 Fn_7100FF79AC(ObjFF79AC* self) {
    f32 v0 = self->mUnk598;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEC88, 0);
    u32 m3;
    f32 m2;
    if (!(t0 < v1)) {
        m3 = 0x1;
        m2 = t0;
    } else {
        f32 v2 = self->mUnk59C;
        f32 t1 = __builtin_fabsf(v2);
        u32 m1;
        f32 m0;
        if (t1 < v1) {
            f32 v3 = self->mUnk5A0;  // cold
            f32 t2 = __builtin_fabsf(v3);  // cold
            u32 t3 = (u32)((!(t2 < v1)) ? 1 : 0);  // cold
            m1 = t3;  // cold
            m0 = t2;  // cold
        } else {
            m1 = 0x1;
            m0 = t1;
        }
        m3 = m1;
        m2 = m0;
    }
    return m3;
}

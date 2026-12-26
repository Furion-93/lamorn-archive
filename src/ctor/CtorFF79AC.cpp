// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBudget[] __asm__("g_71013BEC88");

struct ObjFF79AC {
    u8 mPad00[0x598];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
};

u32 Fn_7100FF79AC(ObjFF79AC* self) __asm__("Fn_7100FF79AC");

// 0x7100FF79AC
u32 Fn_7100FF79AC(ObjFF79AC* self) {
    f32 t0 = __builtin_fabsf(self->mUnk598);
    f32 v1 = At<f32>(kBudget, 0);
    u32 m3;
    f32 m2;
    if (!(t0 < v1)) {
        m3 = 1;
        m2 = t0;
    } else {
        f32 t1 = __builtin_fabsf(self->mUnk59C);
        u32 m1;
        f32 m0;
        if (t1 < v1) {
            f32 t2 = __builtin_fabsf(self->mUnk5A0);  // cold
            u32 t3 = (u32)((!(t2 < v1)) ? 1 : 0);  // cold
            m1 = t3;  // cold
            m0 = t2;  // cold
        } else {
            m1 = 1;
            m0 = t1;
        }
        m3 = m1;
        m2 = m0;
    }
    return m3;
}

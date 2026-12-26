// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100983774(void*, u64) __asm__("Fn_7100983774");

struct Obj9836DC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71009836DC(Obj9836DC* self, u64 a1) __asm__("Fn_71009836DC");

// 0x71009836DC
u64 Fn_71009836DC(Obj9836DC* self, u64 a1) {
    u64 r0 = Fn_7100983774(self, a1);
    u64 m10;
    if (r0 != 0) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>(r0, 0x38);
        u64 v2 = At<u64>(v0, 0x38);
        f32 v3 = At<f32>(v1, 0x3C);
        f32 v4 = At<f32>(v1, 0x40);
        f32 v5 = At<f32>(v2, 0x18);
        f32 v6 = At<f32>(v2, 0x3C);
        f32 v7 = At<f32>(v2, 0x40);
        f32 v8 = At<f32>(v2, 0x28);
        f32 t0 = v4 - v7;
        f32 v9 = At<f32>(v2, 0x44);
        f32 t1 = v3 - v6;
        f32 v10 = At<f32>(v1, 0x44);
        f32 t2 = t0 * v5;
        f32 t3 = v10 - v9;
        f32 t5 = __builtin_elementwise_fma(v8, t3, __builtin_elementwise_fma(At<f32>(v2, 0x8), t1, t2));
        u32 m4;
        if (!(t5 > 0.0f)) {
            m4 = 0;
        } else {
            f32 t8 = __builtin_elementwise_fma(t3, t3, __builtin_elementwise_fma(t1, t1, t0 * t0));
            u32 m0;
            if (t8 <= 144.0f) {
                m0 = 1;
            } else {
                m0 = 0;
            }
            m4 = m0;
        }
        m10 = (u64)m4;
    } else {
        m10 = r0;
    }
    return m10;
}

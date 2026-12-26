// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013D41CC[] __asm__("g_71013D41CC");
Floats3f GetVelocity(u64, u64) __asm__("Fn_71001B9490");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC62EE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC62EE8(ObjC62EE8* self, u64 a1, u64 a2, u64 a3);

// 0x7100C62EE8
u64 GetC62EE8(ObjC62EE8* self, u64 a1, u64 a2, u64 a3) {
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>(self->mUnk08, 0x8));
    u64 m7;
    if (r0 == 0) {
        m7 = r0;
    } else {
        Floats3f r1 = GetVelocity(a1, r0);
        u64 v2 = self->mUnk08;
        u32 v3 = At<u32>(v2, 0x10);
        u32 m4;
        if (v3 > 5) {
            m4 = 0;  // cold
        } else {
            [[gnu::nodebug]] f32 t0 = r1.f1 * r1.f1;
            f32 v4 = At<f32>(v2, 0xC);
            f32 t2 = __builtin_elementwise_fma(r1.f2, r1.f2, __builtin_elementwise_fma(r1.f0, r1.f0, t0));
            f32 t3 = v4 * v4;
            u32 m1;
            switch (v3) {
            case 2:
                {
                    m1 = (__builtin_fabsf(t2 - t3) < 1.1920928955078125e-07f) ? 0 : (t2 > t3);
                }
                break;
            case 3:
                {
                    f32 t8 = __builtin_fabsf(t3 - t2);
                    u32 t9 = (u32)((!(t8 < 1.1920928955078125e-07f)) ? (t2 >= t3) : 0 + 1);
                    m1 = t9;
                }
                break;
            case 5:
                {
                    f32 t11 = __builtin_fabsf(t3 - t2);
                    u32 t12 = (u32)((!(t11 < 1.1920928955078125e-07f)) ? (t2 <= t3) : 0 + 1);
                    m1 = t12;
                }
                break;
            case 4:
                {
                    m1 = (__builtin_fabsf(t2 - t3) < 1.1920928955078125e-07f) ? 0 : (t2 < t3);
                }
                break;
            case 0:
                {
                    m1 = __builtin_fabsf(t2 - t3) < 1.1920928955078125e-07f;
                }
                break;
            case 1:
                {
                    u32 t19 = (u32)((!(__builtin_fabsf(t2 - t3) < 1.1920928955078125e-07f)) ? 1 : 0);
                    m1 = t19;
                }
                break;
            }
            m4 = m1;
        }
        m7 = (u64)m4;
    }
    return m7;
}

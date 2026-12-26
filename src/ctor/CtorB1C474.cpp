// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D41F0[] __asm__("g_71013D41F0");
u64 GetEntityFloatB1C550(u64, u64, u64) __asm__("_Z20GetEntityFloatB1C550P11EntityWorldRK8ParamSetj");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjB1C474 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetB1C474(ObjB1C474* self, u64 a1, u64 a2, u64 a3);

// 0x7100B1C474
u64 GetB1C474(ObjB1C474* self, u64 a1, u64 a2, u64 a3) {
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>(self->mUnk08, 0x14));
    u64 m12;
    if (r0 == 0) {
        m12 = r0;
    } else {
        u64 r1 = GetEntityFloatB1C550(a1, r0, (u64)At<u32>(self->mUnk08, 0x8));
        u32 m7;
        if ((u64)(r1 & 0xFF00000000ull) == 0) {
            m7 = 0;
        } else {
            u64 v4 = self->mUnk08;
            u32 v5 = At<u32>(v4, 0xC);
            u32 m3;
            if (v5 > 5) {
                m3 = 0;
            } else {
                f32 v6 = At<f32>(v4, 0x10);
                f32 t0 = __builtin_bit_cast(f32, (u32)r1);
                u32 m0;
                switch (v5) {
                case 0:
                    {
                        m0 = v6 == t0;
                    }
                    break;
                case 1:
                    {
                        m0 = v6 != t0;
                    }
                    break;
                case 2:
                    {
                        m0 = v6 < t0;
                    }
                    break;
                case 3:
                    {
                        m0 = v6 <= t0;
                    }
                    break;
                case 4:
                    {
                        m0 = v6 > t0;
                    }
                    break;
                case 5:
                    {
                        m0 = v6 >= t0;
                    }
                    break;
                }
                m3 = m0;
            }
            m7 = m3;
        }
        m12 = (u64)m7;
    }
    return m12;
}

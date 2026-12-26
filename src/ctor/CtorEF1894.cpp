// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kRotationEps[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjEF1894 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad08[0x4];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x4];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x4];
    f32 mUnk1C;  // 0x1C
};

u32 GetEF1894(ObjEF1894* self, u8* a1, u8* a2, f32 f0);

// 0x7100EF1894
u32 GetEF1894(ObjEF1894* self, u8* a1, u8* a2, f32 f0) {
    u64 r0 = CanNormalizeVec(a2);
    u32 m19;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m19 = 0;
    } else {
        f32 v0 = At<f32>(a1, 0x4);
        f32 v1 = At<f32>(a1, 0x14);
        f32 v2 = At<f32>(a1, 0x24);
        Floats3f r1 = Normalized(a2);
        [[gnu::nodebug]] f32 t0 = v1 * r1.f1;
        f32 t2 = __builtin_elementwise_fma(v2, r1.f2, __builtin_elementwise_fma(v0, r1.f0, t0));
        f32 t4 = __builtin_fabsf(t2) + -1.0f;
        f32 v3 = At<f32>(kRotationEps, 0);
        u32 m3;
        if (!(__builtin_fabsf(t4) < v3)) {
            m3 = 0;
        } else {
            f32 v4 = At<f32>(a2, 0);
            f32 t6 = v1 * At<f32>(a2, 0x4);
            f32 t8 = __builtin_elementwise_fma(v2, At<f32>(a2, 0x8), __builtin_elementwise_fma(v0, v4, t6));
            m3 = (t8 < 0.0f) ? 5 : 4;
        }
        u32 t10 = m3 | 0xFFFFFFFAu;
        u32 m16;
        if ((((u32)(t10 + 3) < t10) && (u32)(t10 + 3) != 0)) {
            m16 = m3;
        } else {
            f32 v7 = self->mUnk0C;
            u32 m12;
            if (!(v7 <= f0)) {
                m12 = m3;
            } else {
                f32 t11 = self->mUnk14 * self->mUnk00;
                u32 m8;
                if (t11 >= f0) {
                    m8 = 1;  // cold
                } else {
                    m8 = ((self->mUnk1C * self->mUnk04) >= f0) ? 2 : 3;
                }
                m12 = m8;
            }
            m16 = m12;
        }
        m19 = m16;
    }
    return m19;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE920 __asm__("g_71013BE920");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");

struct Obj60AEBC {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

f32 Fn_710060AEBC(Obj60AEBC* self, f32 f0, f32 f1) __asm__("Fn_710060AEBC");

// 0x710060AEBC
f32 Fn_710060AEBC(Obj60AEBC* self, f32 f0, f32 f1) {
    f32 v0 = self->mUnk24;
    u32 v1 = (u32)self->mUnk4C;
    f32 m43;
    f32 m44;
    if (v1 == 0) {
        f32 v2 = self->mUnk1C;
        f32 m26;
        u64 m34;
        if (!(v0 > 0.0f)) {
            f32 v3 = self->mUnk44;
            f32 v4 = G_71013BE920;
            f32 t0 = v2 * v4;
            f32 m4;
            f32 m3;
            f32 m6;
            u64 m14;
            if (!(v3 > f0)) {
                f32 v5 = self->mUnk20;
                f32 t1 = t0 + f0;
                if (!(!(v5 < t1))) {
                    m4 = v5;
                    m3 = v5;
                    goto tail2;
                }
            } else {
                f32 t2 = t0 + f0;
                f32 t3 = t2 - v3;
                f32 t4 = (t3 >= 0.0f) ? t2 : v3;
                f32 t5 = t4 - v2;
                f32 t6 = (t5 >= 0.0f) ? v2 : t4;
                f32 v6 = self->mUnk20;
                if (!(!(v6 < t6))) {
                    m4 = t6;
                    m3 = v6;
                    goto tail2;
                }
            }
            m6 = 0.0f;
            m14 = (u64)(u64)self;
            goto tail3;
            tail2:;
            {
                self->mUnk48 = m4;
                self->mUnk4C = 0x1;
                f32 r0 = Fn_InverseLerpClamped60A850(f0, m3, m4);
                u64 xj0_0 = JUNK_X(0);
                f32 t7 = 1.0f - r0;
                m6 = t7;
                m14 = xj0_0;
            }
            tail3:;
            m26 = m6;
            m34 = m14;
            goto tail1;
        } else {
            f32 t8 = f1 - v2;
            f32 v7 = G_71013BE920;
            f32 t9 = t8 * v7;
            f32 v8 = self->mUnk40;
            f32 m24;
            f32 m23;
            if (v8 < f0) {
                f32 t10 = f0 - t9;
                f32 t11 = t10 - v8;
                f32 t12 = (t11 >= 0.0f) ? v8 : t10;
                f32 t13 = t12 - v2;
                f32 t14 = (t13 >= 0.0f) ? t12 : v2;
                f32 v9 = self->mUnk20;
                if (!(v9 > t14)) {
                    m26 = 0.0f;
                    m34 = (u64)(u64)self;
                    goto tail1;
                } else {
                    m24 = t14;
                    m23 = v9;
                    goto tail4;
                }
            } else {
                f32 v10 = self->mUnk20;
                f32 t15 = f0 - t9;
                if (!(v10 > t15)) {
                    m26 = 0.0f;
                    m34 = (u64)(u64)self;
                    goto tail1;
                } else {
                    m24 = v10;
                    m23 = v10;
                    goto tail4;
                }
            }
            tail4:;
            {
                self->mUnk48 = m24;
                self->mUnk4C = 0x1;
                m43 = m24;
                m44 = m23;
                goto tail0;
            }
        }
        tail1:;
        {
            return m26;
        }
    } else {
        if (!(v0 > 0.0f)) {
            f32 v11 = self->mUnk20;
            f32 v12 = self->mUnk48;
            f32 r1 = Fn_InverseLerpClamped60A850(f0, v11, v12);
            f32 t16 = 1.0f - r1;
            return t16;
        } else {
            f32 v13 = self->mUnk48;
            f32 v14 = self->mUnk20;
            m43 = v13;
            m44 = v14;
            goto tail0;
        }
    }
    tail0:;
    {
        return Fn_InverseLerpClamped60A850(m43, m44, f0);
    }
}

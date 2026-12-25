// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001F2158[] __asm__("g_71001F2158");
u64 Fn_71001F1E48(void*, void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_71001F1E48");
u64 Fn_71001F2158(void*, u64, u64, u64, u64, u64) __asm__("Fn_71001F2158");

struct Obj1F1C78 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 Fn_71001F1C78(Obj1F1C78* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001F1C78");

// 0x71001F1C78
u64 Fn_71001F1C78(Obj1F1C78* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk40;
    u64 v1 = self->mUnk48;
    u64 t0 = (u64)(-v1);
    u64 t1 = (u64)((u64)a3 + v1);
    u64 t2 = (u64)(t1 - 0x1ull);
    u64 t3 = (u64)(t0 & (u64)a3);
    u64 t4 = (u64)(t2 + (u64)a5);
    u64 t5 = (u64)(t3 + v0);
    u64 t6 = (u64)(t4 & t0);
    u64 m74;
    u64 m91;
    f32 m58;
    f32 m83;
    f32 m59;
    f32 m84;
    f32 m60;
    f32 m85;
    f32 m61;
    f32 m86;
    u64 m53;
    if (t5 != t6) {
        u64 t7 = (u64)(t2 & t0);
        u64 t8 = (u64)(t7 - (u64)a3);
        u64 m20;
        u64 m14;
        u64 m47;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (t7 <= (u64)a3) {
            m20 = t0;
            m14 = 0x0;
            m0 = f0;
            m1 = f1;
            m2 = f2;
            m3 = f3;
            goto tail1;
        }
        {
            At<u64>(loc8, 0x0) = 0x0;
            u64 r0 = Fn_71001F1E48(self, (loc8 + 0x0), a2, a3, a4, t8, G_71001F2158, a6);
            if (!((u32)((u32)r0 & 0xFFu) != 0)) {
                u64 v2 = self->mUnk48;
                u64 t9 = (u64)(-v2);
                u64 v3 = At<u64>(loc8, 0x0);
                m20 = t9;
                m14 = v3;
                m0 = 0.0f;
                m1 = 0.0f;
                m2 = 0.0f;
                m3 = 0.0f;
                goto tail1;
            }
            m47 = r0;
            goto tail2;
        }
        tail1:;
        {
            u64 t10 = (u64)((u64)a5 + (u64)a3);
            u64 t11 = (u64)(m20 & t10);
            u64 t12 = (u64)(t10 - t11);
            u64 m39;
            u64 m36;
            u64 m44;
            f32 m22;
            f32 m23;
            f32 m24;
            f32 m25;
            if (t10 <= t11) {
                m39 = t12;
                m36 = m14;
                m22 = m0;
                m23 = m1;
                m24 = m2;
                m25 = m3;
                goto tail3;
            }
            {
                u64 t13 = (u64)((u64)a4 + t11);
                u64 t14 = (u64)(t13 - (u64)a3);
                At<u64>(loc8, 0x0) = 0x0;
                u64 r1 = Fn_71001F1E48(self, (loc8 + 0x0), a2, t11, t14, t12, G_71001F2158, a6);
                if (!((u32)((u32)r1 & 0xFFu) != 0)) {
                    u64 v4 = At<u64>(loc8, 0x0);
                    u64 t15 = (u64)(v4 + m14);
                    m39 = 0x0;
                    m36 = t15;
                    m22 = 0.0f;
                    m23 = 0.0f;
                    m24 = 0.0f;
                    m25 = 0.0f;
                    goto tail3;
                }
                m44 = r1;
                goto tail4;
            }
            tail3:;
            {
                u64 t16 = (u64)(t11 - t7);
                if (t11 <= t7) {
                    m74 = m36;
                    m58 = m22;
                    m59 = m23;
                    m60 = m24;
                    m61 = m25;
                    goto tail0;
                }
                u64 t17 = (u64)((u64)a4 + t7);
                At<u64>(loc8, 0x0) = 0x0;
                u64 t18 = (u64)(t17 - (u64)a3);
                u64 r2 = Fn_71001F2158((loc8 + 0x0), t7, t18, t16, a6, m39);
                if (!((u32)((u32)r2 & 0xFFu) != 0)) {
                    u64 v5 = At<u64>(loc8, 0x0);
                    u64 t19 = (u64)(v5 + m36);
                    m74 = t19;
                    m58 = 0.0f;
                    m59 = 0.0f;
                    m60 = 0.0f;
                    m61 = 0.0f;
                    goto tail0;
                }
                m44 = r2;
            }
            tail4:;
            m47 = m44;
        }
        tail2:;
        m53 = m47;
    } else {
        u64 m51;
        if (v0 <= (u64)a5) {
            At<u64>(loc8, 0x0) = 0x0;
            u64 r3 = Fn_71001F2158((loc8 + 0x0), a3, a4, a5, a6, 0x0);
            m51 = r3;
        } else {
            At<u64>(loc8, 0x0) = 0x0;
            u64 r4 = Fn_71001F1E48(self, (loc8 + 0x0), a2, a3, a4, a5, G_71001F2158, a6);
            m51 = r4;
        }
        if ((u32)((u32)m51 & 0xFFu) == 0) {
            u64 v6 = At<u64>(loc8, 0x0);
            m74 = v6;
            m58 = 0.0f;
            m59 = 0.0f;
            m60 = 0.0f;
            m61 = 0.0f;
            goto tail0;
        }
        m53 = m51;
    }
    m91 = m53;
    m83 = 0.0f;
    m84 = 0.0f;
    m85 = 0.0f;
    m86 = 0.0f;
    goto tail6;
    tail0:;
    {
        if (!((u64)a1 == 0)) {
            At<u64>(a1, 0x0) = m74;
        }
        u32 t20 = (u32)((m74 == (u64)a5) ? 0x0u : 0x5u);
        m91 = (u64)t20;
        m83 = m58;
        m84 = m59;
        m85 = m60;
        m86 = m61;
    }
    tail6:;
    return m91;
}

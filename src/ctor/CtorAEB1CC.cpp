// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE50 __asm__("g_71013BEE50");

struct ObjAEB1CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    f32 mUnkE0;  // 0xE0
};

Floats3f Fn_7100AEB1CC(ObjAEB1CC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, u8* a2, u8* a3) __asm__("Fn_7100AEB1CC");

// 0x7100AEB1CC
Floats3f Fn_7100AEB1CC(ObjAEB1CC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, u8* a2, u8* a3) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = self->mUnk30;
    f32 v3 = At<f32>((void*)v2, 0xAC);
    At<f32>(a3, 0x0) = v3;
    u64 v4 = self->mUnkC0;
    f32 m34;
    f32 m35;
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    void* m41;
    f32 m102;
    f32 m103;
    f32 m104;
    u64 m110;
    if (v4 == 0) {
        m34 = v3;
        m35 = f1;
        m36 = f2;
        m37 = f3;
        m38 = f4;
        m39 = f5;
        m41 = a2;
        goto tail0;
    }
    {
        f32 v5 = At<f32>((void*)v1, 0xC);
        f32 v6 = At<f32>((void*)v1, 0x1C);
        f32 v7 = At<f32>((void*)v1, 0x2C);
        f32 v8 = At<f32>(a2, 0x0);
        f32 v9 = At<f32>(a2, 0x4);
        f32 t0 = v5 - v8;
        f32 t1 = v6 - v9;
        f32 v10 = At<f32>(a2, 0x8);
        u64 v11 = self->mUnk30;
        f32 t2 = v7 - v10;
        f32 t3 = t1 * t1;
        f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
        f32 v12 = At<f32>((void*)v11, 0xB0);
        f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
        f32 t6 = v12 * v12;
        f32 m17;
        f32 m18;
        f32 m19;
        u64 m25;
        if (t5 <= t6) {
            goto tail1;  // cold
        } else {
            if (t1 < 0.0f) {
                goto tail1;  // cold
            } else {
                m34 = t1;
                m35 = t5;
                m36 = t6;
                m37 = t3;
                m38 = v7;
                m39 = t4;
                m41 = a2;
                goto tail0;
            }
        }
        tail1:;
        {
            At<u32>(a3, 0x0) = 0x0;
            f32 v13 = self->mUnkE0;
            f32 v14 = G_71013BEE50;
            f32 m0;
            f32 m1;
            f32 m2;
            u64 m8;
            if (!(v13 > v14)) {
                m0 = 0.0f;
                m1 = 0.0f;
                m2 = 0.0f;
                m8 = (u64)(u64)self;
            } else {
                u64 v15 = self->mUnkC0;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x20);
                Floats3f r0 = ((Floats3f (*)(u64, u64, void*, u64, f32, f32, f32, f32, f32, f32))v17)(v15, a1, a2, v1, f0, 0.0f, 0.0f, t3, v7, t4);
                u64 xj0_0 = JUNK_X(0);
                m0 = r0.f0;
                m1 = r0.f1;
                m2 = r0.f2;
                m8 = xj0_0;
            }
            m17 = m0;
            m18 = m1;
            m19 = m2;
            m25 = m8;
        }
        m102 = m17;
        m103 = m18;
        m104 = m19;
        m110 = m25;
        goto tail4;
    }
    tail0:;
    {
        u64 v18 = self->mUnkA0;
        f32 m55;
        f32 m56;
        f32 m85;
        f32 m86;
        f32 m87;
        u64 m93;
        if (v18 == 0) {
            m55 = m38;
            m56 = m39;
            goto tail5;
        }
        {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x58);
            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v20)(v18, m34, m35, m36, m37, m38, m39);
            u64 m44;
            u64 m43;
            f32 m45;
            f32 m46;
            f32 m47;
            u64 m49;
            if ((((u32)r1 >> 0) & 1) != 0) {
                u64 v21 = self->mUnkA0;  // cold
                u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                u64 v23 = At<u64>((void*)v22, 0x68);  // cold
                m44 = v23;  // cold
                m43 = v21;  // cold
                goto tail6;  // cold
            } else {
                m55 = 0.0f;
                m56 = 0.0f;
                goto tail5;
            }
            tail6:;
            {
                Floats3f r2 = ((Floats3f (*)(u64, u64, void*, u64, f32))m44)(m43, a1, m41, v1, f0);
                u64 xj2_0 = JUNK_X(0);
                m45 = r2.f0;
                m46 = r2.f1;
                m47 = r2.f2;
                m49 = xj2_0;
            }
            m85 = m45;
            m86 = m46;
            m87 = m47;
            m93 = m49;
            goto tail8;
        }
        tail5:;
        {
            u64 v24 = self->mUnkB0;
            f32 m68;
            f32 m69;
            f32 m70;
            u64 m76;
            if (v24 == 0) {
                m68 = 0.0f;  // cold
                m69 = 0.0f;  // cold
                m70 = 0.0f;  // cold
                m76 = v24;  // cold
            } else {
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x20);
                Floats3f r3 = ((Floats3f (*)(u64, u64, void*, u64, f32, f32, f32, f32, f32, f32))v26)(v24, a1, m41, v1, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), m55, m56);
                u64 xj3_0 = JUNK_X(0);
                m68 = r3.f0;
                m69 = r3.f1;
                m70 = r3.f2;
                m76 = xj3_0;
            }
            m85 = m68;
            m86 = m69;
            m87 = m70;
            m93 = m76;
        }
        tail8:;
        m102 = m85;
        m103 = m86;
        m104 = m87;
        m110 = m93;
    }
    tail4:;
    return {m102, m103, m104};
}

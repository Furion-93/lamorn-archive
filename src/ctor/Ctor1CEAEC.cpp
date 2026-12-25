// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

Floats3f Fn_71001CEDE8(void*) __asm__("Fn_71001CEDE8");
Floats3f Fn_7100F93FAC(void*, u64) __asm__("Fn_7100F93FAC");

struct Obj1CEAEC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u32 mUnkC0;  // 0xC0
};

Floats3f Fn_71001CEAEC(Obj1CEAEC* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001CEAEC");

// 0x71001CEAEC
Floats3f Fn_71001CEAEC(Obj1CEAEC* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk40;
    self->mUnk80 = 0x1;
    u64 m17;
    f32 m9;
    f32 m10;
    f32 m11;
    if (v0 == (u64)((u64)self + 0x40)) {
        m17 = (u64)(u64)self;
        m9 = f0;
        m10 = f1;
        m11 = f2;
    } else {
        u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
        u64 m6;
        f32 m2;
        f32 m3;
        f32 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x28);
            u64 v2 = At<u64>((void*)l2, 0x30);
            u64 v3 = At<u64>((void*)l2, 0x38);
            u64 t1 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t1, 0x0);
                u64 t2 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t2, 0x0);
                m0 = v5;
            }
            Floats3f r0 = ((Floats3f (*)(u64, u64, u64, u64, u64))m0)(t1, a1, t0, a3, a4);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>((void*)l2, 0x0);
            if (v6 != (u64)((u64)self + 0x40)) {
                f32 nl0 = r0.f0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = xj0_0;
                m2 = r0.f0;
                m3 = r0.f1;
                m4 = r0.f2;
                break;
            }
        }
        m17 = m6;
        m9 = m2;
        m10 = m3;
        m11 = m4;
    }
    u32 v7 = self->mUnkC0;
    self->mUnk80 = 0x0;
    u64 m33;
    u64 m35;
    u64 m34;
    u64 m36;
    if (v7 != 0) {
        u64 v8 = self->mUnk98;  // cold
        u64 v9 = self->mUnkA0;  // cold
        u64 v10 = self->mUnk88;  // cold
        u64 v11 = self->mUnk90;  // cold
        u64 m31;  // cold
        u64 m32;  // cold
        if ((u64)((u64)v9 + 0x1) != 0x20ull) {  // cold
            m31 = v8;  // cold
            m32 = (u64)((u64)v9 + 0x1);  // cold
        } else {
            u64 v12 = At<u64>((void*)v8, 0x8);  // warm 1
            m31 = v12;  // warm 1
            m32 = 0x0;  // warm 1
        }
        m33 = v10;  // warm 1
        m35 = m31;  // warm 1
        m34 = v11;  // warm 1
        m36 = m32;  // warm 1
    } else {
        u64 v13 = self->mUnk98;
        u64 v14 = self->mUnkA0;
        m33 = v13;
        m35 = v13;
        m34 = v14;
        m36 = v14;
    }
    u32 m86;
    u64 m76;
    f32 m68;
    f32 m69;
    f32 m70;
    if ((u8*)m35 != (u8*)m33) {
        goto tail0;  // warm 1
    }
    {
        if ((u8*)m36 != (u8*)m34) {
            goto tail0;  // warm 1
        }
        m86 = v7;
        m76 = m17;
        m68 = m9;
        m69 = m10;
        m70 = m11;
        goto tail1;
    }
    tail0:;
    {
        u64 m62;
        f32 m58;
        f32 m59;
        f32 m60;
        u64 l3 = m17;
        u64 l4 = m33;
        u64 l5 = m34;
        for (;;) {
            u64 t3 = (u64)(l4 + (l5 << 4));
            u64 t4 = (u64)(t3 + 0x10ull);
            u32 v15 = At<u32>((void*)t3, 0x18);
            u64 m46;
            u32 m47;
            u64 m52;
            f32 m48;
            f32 m49;
            f32 m50;
            if (v15 == 0) {
                u64 v16 = At<u64>((void*)t4, 0x0);
                m46 = v16;
                m47 = 0x1;
                goto tail2;
            }
            {
                if (v15 == 0x1u) {
                    u64 v17 = At<u64>((void*)t4, 0x0);
                    m46 = v17;
                    m47 = 0x0;
                    goto tail2;
                }
                u64 m42;
                f32 m38;
                f32 m39;
                f32 m40;
                if (v15 != 0x2u) {
                    m42 = l3;
                    m38 = JUNK_S(0);
                    m39 = JUNK_S(1);
                    m40 = JUNK_S(2);
                } else {
                    u64 v18 = At<u64>((void*)t4, 0x0);
                    Floats3f r1 = Fn_7100F93FAC(self, v18);
                    u64 xj1_0 = JUNK_X(0);
                    m42 = xj1_0;
                    m38 = r1.f0;
                    m39 = r1.f1;
                    m40 = r1.f2;
                }
                m52 = m42;
                m48 = m38;
                m49 = m39;
                m50 = m40;
                goto tail3;
            }
            tail2:;
            {
                u64 v19 = self->mUnk00;
                u64 v20 = At<u64>((void*)v19, 0x10);
                Floats3f r2 = ((Floats3f (*)(void*, u64, u64))v20)(self, m46, (u64)m47);
                u64 xj2_0 = JUNK_X(0);
                m52 = xj2_0;
                m48 = r2.f0;
                m49 = r2.f1;
                m50 = r2.f2;
            }
            tail3:;
            u64 m56;
            u64 m57;
            if ((u64)((u64)l5 + 0x1) != 0x20ull) {
                m56 = l4;
                m57 = (u64)((u64)l5 + 0x1);
            } else {
                u64 v21 = At<u64>((void*)l4, 0x8);
                m56 = v21;
                m57 = 0x0;
            }
            if (((u8*)m35 != (u8*)m56) || ((u8*)m36 != (u8*)m57)) {
                u64 nl3 = m52;
                u64 nl4 = m56;
                u64 nl5 = m57;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m62 = m52;
                m58 = m48;
                m59 = m49;
                m60 = m50;
                break;
            }
        }
        u32 v22 = self->mUnkC0;
        m86 = v22;
        m76 = m62;
        m68 = m58;
        m69 = m59;
        m70 = m60;
    }
    tail1:;
    f32 m95;
    f32 m96;
    f32 m97;
    u64 m103;
    if (m86 != 0) {
        f32 m88;  // warm 1
        f32 m89;  // warm 1
        f32 m90;  // warm 1
        u64 m92;  // warm 1
        u64 l6 = m76;  // warm 1
        for (;;) {  // warm 1
            Floats3f r3 = Fn_71001CEDE8((u8*)self + 0x88);  // warm 1
            u64 xj3_0 = JUNK_X(0);  // warm 1
            u32 v23 = self->mUnkC0;  // warm 1
            if (v23 == 0) {  // warm 1
                m88 = r3.f0;  // warm 1
                m89 = r3.f1;  // warm 1
                m90 = r3.f2;  // warm 1
                m92 = xj3_0;  // warm 1
                break;
            } else {
                l6 = xj3_0;  // warm 1
                continue;
            }
        }
        m95 = m88;  // warm 1
        m96 = m89;  // warm 1
        m97 = m90;  // warm 1
        m103 = m92;  // warm 1
    } else {
        m95 = m68;
        m96 = m69;
        m97 = m70;
        m103 = m76;
    }
    return {m95, m96, m97};
}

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

Floats3f Fn_71001BF9B0(void*) __asm__("Fn_71001BF9B0");
Floats3f Fn_7100E86C3C(void*, u64) __asm__("Fn_7100E86C3C");

struct Obj1BF588 {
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

Floats3f Fn_71001BF588(Obj1BF588* self, u64 a1, u32 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001BF588");

// 0x71001BF588
Floats3f Fn_71001BF588(Obj1BF588* self, u64 a1, u32 a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x50];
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
        u32 t0 = (u32)((u32)a2 & 0x1u);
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
            Floats3f r0 = ((Floats3f (*)(u64, u64, u64))m0)(t1, a1, (u64)t0);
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
    u64 m32;
    u64 m34;
    u64 m33;
    u64 m35;
    if (v7 != 0) {
        u64 v8 = self->mUnk98;
        u64 v9 = self->mUnkA0;
        u64 v10 = self->mUnk88;
        u64 v11 = self->mUnk90;
        u64 m29;
        u64 m30;
        if ((u64)((u64)v9 + 0x1) != 0x20ull) {
            m29 = v8;
            m30 = (u64)((u64)v9 + 0x1);
        } else {
            u64 v12 = At<u64>((void*)v8, 0x8);
            m29 = v12;
            m30 = 0x0;
        }
        m32 = v10;
        m34 = m29;
        m33 = v11;
        m35 = m30;
    } else {
        u64 v13 = self->mUnk98;
        u64 v14 = self->mUnkA0;
        m32 = v13;
        m34 = v13;
        m33 = v14;
        m35 = v14;
    }
    u32 m76;
    u64 m74;
    f32 m66;
    f32 m67;
    f32 m68;
    if (m32 != m34) {
        goto tail0;
    }
    {
        if (m33 != m35) {
            goto tail0;
        }
        m76 = v7;
        m74 = m17;
        m66 = m9;
        m67 = m10;
        m68 = m11;
        goto tail1;
    }
    tail0:;
    {
        u64 m60;
        f32 m56;
        f32 m57;
        f32 m58;
        u64 l3 = m17;
        u64 l4 = m32;
        u64 l5 = m33;
        u64 l6 = m34;
        u64 l7 = m35;
        for (;;) {
            At<u64>(frame, 0x28) = l7;
            u64 t3 = (u64)(l4 + (l5 << 4));
            At<u64>(frame, 0x8) = l6;
            u64 t4 = (u64)(t3 + 0x10ull);
            u32 v15 = At<u32>((void*)t3, 0x18);
            u64 m44;
            u32 m45;
            u64 m50;
            f32 m46;
            f32 m47;
            f32 m48;
            if (v15 == 0) {
                u64 v16 = At<u64>((void*)t4, 0x0);
                m44 = v16;
                m45 = 0x1;
                goto tail2;
            }
            {
                if (v15 == 0x1u) {
                    u64 v17 = At<u64>((void*)t4, 0x0);
                    m44 = v17;
                    m45 = 0x0;
                    goto tail2;
                }
                u64 m40;
                f32 m36;
                f32 m37;
                f32 m38;
                if (v15 != 0x2u) {
                    m40 = l3;
                    m36 = JUNK_S(0);
                    m37 = JUNK_S(1);
                    m38 = JUNK_S(2);
                } else {
                    u64 v18 = At<u64>((void*)t4, 0x0);
                    Floats3f r1 = Fn_7100E86C3C(self, v18);
                    u64 xj1_0 = JUNK_X(0);
                    m40 = xj1_0;
                    m36 = r1.f0;
                    m37 = r1.f1;
                    m38 = r1.f2;
                }
                m50 = m40;
                m46 = m36;
                m47 = m37;
                m48 = m38;
                goto tail3;
            }
            tail2:;
            {
                u64 v19 = self->mUnk00;
                u64 v20 = At<u64>((void*)v19, 0x10);
                Floats3f r2 = ((Floats3f (*)(void*, u64, u64))v20)(self, m44, (u64)m45);
                u64 xj2_0 = JUNK_X(0);
                m50 = xj2_0;
                m46 = r2.f0;
                m47 = r2.f1;
                m48 = r2.f2;
            }
            tail3:;
            u64 m54;
            u64 m55;
            if ((u64)((u64)l5 + 0x1) != 0x20ull) {
                m54 = l4;
                m55 = (u64)((u64)l5 + 0x1);
            } else {
                u64 v21 = At<u64>((void*)l4, 0x8);
                m54 = v21;
                m55 = 0x0;
            }
            u64 v22 = At<u64>(frame, 0x8);
            u64 v23 = At<u64>(frame, 0x28);
            if ((m54 != v22) || (m55 != v23)) {
                u64 nl3 = m50;
                u64 nl4 = m54;
                u64 nl5 = m55;
                u64 nl6 = v22;
                u64 nl7 = v23;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m60 = m50;
                m56 = m46;
                m57 = m47;
                m58 = m48;
                break;
            }
        }
        u32 v24 = self->mUnkC0;
        m76 = v24;
        m74 = m60;
        m66 = m56;
        m67 = m57;
        m68 = m58;
    }
    tail1:;
    f32 m95;
    f32 m96;
    f32 m97;
    u64 m103;
    if (m76 != 0) {
        f32 m88;
        f32 m89;
        f32 m90;
        u64 m92;
        u64 l8 = m74;
        for (;;) {
            Floats3f r3 = Fn_71001BF9B0((u8*)self + 0x88);
            u64 xj3_0 = JUNK_X(0);
            u32 v25 = self->mUnkC0;
            if (v25 == 0) {
                m88 = r3.f0;
                m89 = r3.f1;
                m90 = r3.f2;
                m92 = xj3_0;
                break;
            } else {
                l8 = xj3_0;
                continue;
            }
        }
        m95 = m88;
        m96 = m89;
        m97 = m90;
        m103 = m92;
    } else {
        m95 = m66;
        m96 = m67;
        m97 = m68;
        m103 = m74;
    }
    return {m95, m96, m97};
}

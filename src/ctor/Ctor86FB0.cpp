// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005A05F0(void*, u64) __asm__("Fn_71005A05F0");

struct Obj86FB0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u32 mUnkC0;  // 0xC0
};

u64 Fn_7100086FB0(Obj86FB0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100086FB0");

// 0x7100086FB0
u64 Fn_7100086FB0(Obj86FB0* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = self->mUnk40;
    self->mUnk80 = 0x1;
    u64 m18;
    if (v0 != (u64)((u64)self + 0x40)) {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x28);
            u64 v2 = At<u64>((void*)l2, 0x30);
            u64 v3 = At<u64>((void*)l2, 0x38);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            f32 r0 = ((f32 (*)(u64, u64, u64, f32))m0)(t0, a1, (u64)(u32)a2, f0);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>((void*)l2, 0x0);
            if (v6 == (u64)((u64)self + 0x40)) {
                m6 = xj0_0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m18 = m6;
    } else {
        m18 = (u64)(u64)self;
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
        u64 v11 = At<u64>(self, 0x90);
        u64 m30;
        u64 m31;
        if ((u64)((u64)v9 + 0x1) != 0x20ull) {
            m30 = v8;
            m31 = (u64)((u64)v9 + 0x1);
        } else {
            u64 v12 = At<u64>((void*)v8, 0x8);
            m30 = v12;
            m31 = 0x0;
        }
        m32 = v10;
        m34 = m30;
        m33 = v11;
        m35 = m31;
    } else {
        u64 v13 = self->mUnk98;
        u64 v14 = self->mUnkA0;
        m32 = v13;
        m34 = v13;
        m33 = v14;
        m35 = v14;
    }
    u32 m77;
    u64 m75;
    if (m32 != m34) {
        goto tail0;
    }
    {
        if (m33 != m35) {
            goto tail0;
        }
        m77 = v7;
        m75 = m18;
        goto tail1;
    }
    tail0:;
    {
        u64 m61;
        u64 l3 = m18;
        u64 l4 = m32;
        u64 l5 = m33;
        for (;;) {
            u64 t2 = (u64)(l4 + (l5 << 4));
            u64 t3 = (u64)(t2 + 0x10ull);
            u32 v15 = At<u32>((void*)t2, 0x18);
            u64 m45;
            u32 m46;
            u64 m51;
            if (!(v15 != 0)) {
                u64 v18 = At<u64>((void*)t3, 0x0);
                m45 = v18;
                m46 = 0x1;
                goto tail2;
            }
            {
                if (!(v15 != 0x1u)) {
                    u64 v17 = At<u64>((void*)t3, 0x0);
                    m45 = v17;
                    m46 = 0x0;
                    goto tail2;
                }
                u64 m41;
                if (v15 != 0x2u) {
                    m41 = l3;
                } else {
                    u64 v16 = At<u64>((void*)t3, 0x0);
                    u64 r1 = Fn_71005A05F0(self, v16);
                    m41 = r1;
                }
                m51 = m41;
                goto tail3;
            }
            tail2:;
            {
                u64 v19 = self->mUnk00;
                u64 v20 = At<u64>((void*)v19, 0x10);
                u64 r2 = ((u64 (*)(void*, u64, u32))v20)(self, m45, (u64)m46);
                m51 = r2;
            }
            tail3:;
            u64 m55;
            u64 m56;
            if ((u64)((u64)l5 + 0x1) == 0x20ull) {
                u64 v21 = At<u64>((void*)l4, 0x8);
                m55 = v21;
                m56 = 0x0;
            } else {
                m55 = l4;
                m56 = (u64)((u64)l5 + 0x1);
            }
            if ((m55 != m34) || (m56 != m35)) {
                u64 nl3 = m51;
                u64 nl4 = m55;
                u64 nl5 = m56;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m61 = m51;
                break;
            }
        }
        u32 v22 = self->mUnkC0;
        m77 = v22;
        m75 = m61;
    }
    tail1:;
    if (m77 != 0) {
        u64 v23 = self->mUnk88;
        u64 v24 = At<u64>(self, 0x90);
        u64 v25 = self->mUnk98;
        u64 v26 = self->mUnkA0;
        u32 t4 = (u32)(m77 - 0x1u);
        u64 l6 = v24;
        u64 l7 = (u64)t4;
        u64 l8 = v26;
        u64 l9 = v25;
        u64 l10 = v23;
        for (;;) {
            self->mUnkC0 = (u32)l7;
            u64 m90;
            u64 m91;
            u64 m92;
            u64 m93;
            if (l10 != l9) {
                goto tail4;
            }
            {
                if (l6 != l8) {
                    goto tail4;
                }
                self->mUnk98 = 0x0;
                self->mUnkA0 = 0x0;
                self->mUnk88 = 0x0;
                At<u64>(self, 0x90) = 0x0;
                m90 = 0x0;
                m91 = 0x0;
                m92 = 0x0;
                m93 = 0x0;
                goto tail5;
            }
            tail4:;
            {
                At<void*>(self, 0x90) = (u8*)l6 + 0x1;
                u64 m88;
                u64 m89;
                if ((u64)((u64)l6 + 0x1) != 0x20ull) {
                    m88 = (u64)((u64)l6 + 0x1);
                    m89 = l10;
                } else {
                    u64 v27 = At<u64>((void*)l10, 0x8);
                    self->mUnk88 = v27;
                    At<u64>(self, 0x90) = 0x0;
                    m88 = 0x0;
                    m89 = v27;
                }
                m90 = m88;
                m91 = l8;
                m92 = l9;
                m93 = m89;
            }
            tail5:;
            u32 t5 = (u32)((u32)l7 - 0x1u);
            if ((u32)(t5 + 0x1u) == 0) {
                break;
            } else {
                u64 nl6 = m90;
                u64 nl7 = (u64)t5;
                u64 nl8 = m91;
                u64 nl9 = m92;
                u64 nl10 = m93;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            }
        }
    }
    return m75;
}

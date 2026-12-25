// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002E49F4(void*) __asm__("Fn_71002E49F4");
u64 Fn_7100B24DB4(void*, u64) __asm__("Fn_7100B24DB4");

struct Obj2E4858 {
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

u64 Fn_71002E4858(Obj2E4858* self, u64 a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71002E4858");

// 0x71002E4858
u64 Fn_71002E4858(Obj2E4858* self, u64 a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk40;
    self->mUnk80 = 0x1;
    u64 m19;
    if (v0 == (u64)((u64)self + 0x40)) {
        m19 = (u64)(u64)self;
    } else {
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
            f32 r0 = ((f32 (*)(u64, u64, u64, f32, f32))m0)(t0, a1, a2, f0, f1);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>((void*)l2, 0x0);
            if (v6 != (u64)((u64)self + 0x40)) {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = xj0_0;
                break;
            }
        }
        m19 = m6;
    }
    u32 v7 = self->mUnkC0;
    self->mUnk80 = 0x0;
    u64 m34;
    u64 m36;
    u64 m35;
    u64 m37;
    if (v7 != 0) {
        u64 v8 = self->mUnk98;
        u64 v9 = self->mUnkA0;
        u64 v10 = self->mUnk88;
        u64 v11 = self->mUnk90;
        u64 m31;
        u64 m32;
        if ((u64)((u64)v9 + 0x1) != 0x20ull) {
            m31 = v8;
            m32 = (u64)((u64)v9 + 0x1);
        } else {
            u64 v12 = At<u64>((void*)v8, 0x8);
            m31 = v12;
            m32 = 0x0;
        }
        m34 = v10;
        m36 = m31;
        m35 = v11;
        m37 = m32;
    } else {
        u64 v13 = self->mUnk98;
        u64 v14 = self->mUnkA0;
        m34 = v13;
        m36 = v13;
        m35 = v14;
        m37 = v14;
    }
    u32 m78;
    u64 m76;
    if (m34 != m36) {
        goto tail0;
    }
    {
        if (m35 != m37) {
            goto tail0;
        }
        m78 = v7;
        m76 = m19;
        goto tail1;
    }
    tail0:;
    {
        u64 m62;
        u64 l3 = m19;
        u64 l4 = m34;
        u64 l5 = m35;
        u64 l6 = m36;
        u64 l7 = m37;
        for (;;) {
            At<u64>(frame, 0x38) = l7;
            u64 t2 = (u64)(l4 + (l5 << 4));
            At<u64>(frame, 0x8) = l6;
            u64 t3 = (u64)(t2 + 0x10ull);
            u32 v15 = At<u32>((void*)t2, 0x18);
            u64 m46;
            u32 m47;
            u64 m52;
            if (v15 == 0) {
                u64 v16 = At<u64>((void*)t3, 0x0);
                m46 = v16;
                m47 = 0x1;
                goto tail2;
            }
            {
                if (v15 == 0x1u) {
                    u64 v17 = At<u64>((void*)t3, 0x0);
                    m46 = v17;
                    m47 = 0x0;
                    goto tail2;
                }
                u64 m42;
                if (v15 != 0x2u) {
                    m42 = l3;
                } else {
                    u64 v18 = At<u64>((void*)t3, 0x0);
                    u64 r1 = Fn_7100B24DB4(self, v18);
                    m42 = r1;
                }
                m52 = m42;
                goto tail3;
            }
            tail2:;
            {
                u64 v19 = self->mUnk00;
                u64 v20 = At<u64>((void*)v19, 0x10);
                u64 r2 = ((u64 (*)(void*, u64, u64))v20)(self, m46, (u64)m47);
                m52 = r2;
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
            u64 v22 = At<u64>(frame, 0x8);
            u64 v23 = At<u64>(frame, 0x38);
            if ((m56 != v22) || (m57 != v23)) {
                u64 nl3 = m52;
                u64 nl4 = m56;
                u64 nl5 = m57;
                u64 nl6 = v22;
                u64 nl7 = v23;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m62 = m52;
                break;
            }
        }
        u32 v24 = self->mUnkC0;
        m78 = v24;
        m76 = m62;
    }
    tail1:;
    u64 m105;
    if (m78 != 0) {
        u64 m94;
        u64 l8 = m76;
        for (;;) {
            u64 r3 = Fn_71002E49F4((u8*)self + 0x88);
            u32 v25 = self->mUnkC0;
            if (v25 == 0) {
                m94 = r3;
                break;
            } else {
                l8 = r3;
                continue;
            }
        }
        m105 = m94;
    } else {
        m105 = m76;
    }
    return m105;
}

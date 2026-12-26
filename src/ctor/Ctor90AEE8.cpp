// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7100B2922C(void*) __asm__("Fn_7100B2922C");
u64 Fn_7100F7D8BC(void*, u64) __asm__("Fn_7100F7D8BC");

struct Obj90AEE8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x38];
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

u64 Fn_710090AEE8(Obj90AEE8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710090AEE8");

// 0x710090AEE8
u64 Fn_710090AEE8(Obj90AEE8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = self->mUnk40;
    self->mUnk80 = 1;
    u64 m18;
    if (v0 != (u64)((u64)self + 0x40)) {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>(l2, 0x28);
            u64 v2 = At<u64>(l2, 0x30);
            u64 v3 = At<u64>(l2, 0x38);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 t1 = (u64)((u8*)At<u64>(t0, 0)) + v2;
                m0 = At<u64>(t1, 0);
            }
            f32 r0 = ((f32 (*)(u64, u64, u64, u64, f32))m0)(t0, a1, a2, a3, f0);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>(l2, 0);
            if (v6 == (u64)((u64)self + 0x40)) {
                m6 = xj0_0;
                break;
            } else {
                l0 = r0;
                l1 = xj0_0;
                l2 = v6;
                continue;
            }
        }
        m18 = m6;
    } else {
        m18 = (u64)self;
    }
    u32 v7 = self->mUnkC0;
    self->mUnk80 = 0;
    u64 m33;
    u64 m35;
    u64 m34;
    u64 m36;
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
            m31 = At<u64>(v8, 0x8);
            m32 = 0;
        }
        m33 = v10;
        m35 = m31;
        m34 = v11;
        m36 = m32;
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
    if ((u8*)m35 != (u8*)m33) {
        goto tail0;
    }
    {
        if ((u8*)m36 != (u8*)m34) {
            goto tail0;
        }
        m86 = v7;
        m76 = m18;
        goto tail1;
    }
    tail0:;
    {
        u64 m62;
        u64 l3 = m18;
        u64 l4 = m33;
        u64 l5 = m34;
        for (;;) {
            u64 t2 = l4 + (l5 << 4);
            u64 t3 = t2 + 0x10ull;
            u32 v15 = At<u32>(t2, 0x18);
            u64 m46;
            u32 m47;
            u64 m52;
            if (v15 == 0) {
                m46 = At<u64>(t3, 0);
                m47 = 1;
                goto tail2;
            }
            {
                if (v15 == 1) {
                    m46 = At<u64>(t3, 0);
                    m47 = 0;
                    goto tail2;
                }
                u64 m42;
                if (v15 != 2) {
                    m42 = l3;
                } else {
                    u64 r1 = Fn_7100F7D8BC(self, At<u64>(t3, 0));
                    m42 = r1;
                }
                m52 = m42;
                goto tail3;
            }
            tail2:;
            {
                u64 r2 = ((u64 (*)(void*, u64, u64))At<u64>(self->mUnk00, 0x10))(self, m46, (u64)m47);
                m52 = r2;
            }
            tail3:;
            u64 m56;
            u64 m57;
            if ((u64)l5 + 0x1 != 0x20ull) {
                m56 = l4;
                m57 = (u64)((u64)l5 + 0x1);
            } else {
                m56 = At<u64>(l4, 0x8);
                m57 = 0;
            }
            if (((u8*)m35 != (u8*)m56) || ((u8*)m36 != (u8*)m57)) {
                l3 = m52;
                l4 = m56;
                l5 = m57;
                continue;
            } else {
                m62 = m52;
                break;
            }
        }
        m86 = self->mUnkC0;
        m76 = m62;
    }
    tail1:;
    u64 m103;
    if (m86 != 0) {
        u64 m92;
        u64 l6 = m76;
        for (;;) {
            u64 r3 = Fn_7100B2922C((u8*)self + 0x88);
            if (self->mUnkC0 == 0) {
                m92 = r3;
                break;
            } else {
                l6 = r3;
                continue;
            }
        }
        m103 = m92;
    } else {
        m103 = m76;
    }
    return m103;
}

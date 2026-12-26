// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71002E3D3C(void*) __asm__("Fn_71002E3D3C");
u64 Fn_7100E8670C(void*, u64) __asm__("Fn_7100E8670C");

struct Obj2DF148 {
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

u64 Fn_71002DF148(Obj2DF148* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71002DF148");

// 0x71002DF148
u64 Fn_71002DF148(Obj2DF148* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk40;
    self->mUnk80 = 1;
    u64 m17;
    if (v0 == (u64)((u64)self + 0x40)) {
        m17 = (u64)self;
    } else {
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
            f32 r0 = ((f32 (*)(u64, u64, u64))m0)(t0, a1, a2);
            u64 xj0_0 = JUNK_X(0);
            u64 v6 = At<u64>(l2, 0);
            if (v6 != (u64)((u64)self + 0x40)) {
                l0 = r0;
                l1 = xj0_0;
                l2 = v6;
                continue;
            } else {
                m6 = xj0_0;
                break;
            }
        }
        m17 = m6;
    }
    u32 v7 = self->mUnkC0;
    self->mUnk80 = 0;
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
            m29 = At<u64>(v8, 0x8);
            m30 = 0;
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
    if (m32 != m34) {
        goto tail0;
    }
    {
        if (m33 != m35) {
            goto tail0;
        }
        m76 = v7;
        m74 = m17;
        goto tail1;
    }
    tail0:;
    {
        u64 m60;
        u64 l3 = m17;
        u64 l4 = m32;
        u64 l5 = m33;
        u64 l6 = m34;
        u64 l7 = m35;
        for (;;) {
            At<u64>(frame, 0x28) = l7;
            u64 t2 = l4 + (l5 << 4);
            At<u64>(frame, 0x8) = l6;
            u64 t3 = t2 + 0x10ull;
            u32 v15 = At<u32>(t2, 0x18);
            u64 m44;
            u32 m45;
            u64 m50;
            if (v15 == 0) {
                m44 = At<u64>(t3, 0);
                m45 = 1;
                goto tail2;
            }
            {
                if (v15 == 1) {
                    m44 = At<u64>(t3, 0);
                    m45 = 0;
                    goto tail2;
                }
                u64 m40;
                if (v15 != 2) {
                    m40 = l3;
                } else {
                    u64 r1 = Fn_7100E8670C(self, At<u64>(t3, 0));
                    m40 = r1;
                }
                m50 = m40;
                goto tail3;
            }
            tail2:;
            {
                u64 r2 = ((u64 (*)(void*, u64, u64))At<u64>(self->mUnk00, 0x10))(self, m44, (u64)m45);
                m50 = r2;
            }
            tail3:;
            u64 m54;
            u64 m55;
            if ((u64)l5 + 0x1 != 0x20ull) {
                m54 = l4;
                m55 = (u64)((u64)l5 + 0x1);
            } else {
                m54 = At<u64>(l4, 0x8);
                m55 = 0;
            }
            u64 v22 = At<u64>(frame, 0x8);
            u64 v23 = At<u64>(frame, 0x28);
            if ((m54 != v22) || (m55 != v23)) {
                l3 = m50;
                l4 = m54;
                l5 = m55;
                l6 = v22;
                l7 = v23;
                continue;
            } else {
                m60 = m50;
                break;
            }
        }
        m76 = self->mUnkC0;
        m74 = m60;
    }
    tail1:;
    u64 m103;
    if (m76 != 0) {
        u64 m92;
        u64 l8 = m74;
        for (;;) {
            u64 r3 = Fn_71002E3D3C((u8*)self + 0x88);
            if (self->mUnkC0 == 0) {
                m92 = r3;
                break;
            } else {
                l8 = r3;
                continue;
            }
        }
        m103 = m92;
    } else {
        m103 = m74;
    }
    return m103;
}

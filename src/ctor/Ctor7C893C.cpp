// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj7C893C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u64 mUnkD0;  // 0xD0
};

struct Arg1_7C893C {
    u8 mPad00[0x84];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

Floats3f Fn_71007C893C(Obj7C893C* self, Arg1_7C893C* a1, u64 a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71007C893C");

// 0x71007C893C
Floats3f Fn_71007C893C(Obj7C893C* self, Arg1_7C893C* a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnkA0;
    u64 v2 = At<u64>(v0, 0x38);
    f32 m43;
    f32 m44;
    f32 m45;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x40))(v1);
        u64 m1;
        u64 m0;
        f32 m2;
        f32 m3;
        f32 m4;
        if ((((u32)r0 >> 0) & 1) != 0) {
            u64 v5 = self->mUnkA0;  // cold
            m1 = At<u64>(At<u64>(v5, 0), 0x48);  // cold
            m0 = v5;  // cold
            goto tail1;  // cold
        } else {
            goto tail0;
        }
        tail1:;
        {
            Floats3f r1 = ((Floats3f (*)(u64, void*, u64, u64, u64, u64, f32))m1)(m0, a1, v2, a2, a3, a4, f0);
            u64 xj1_0 = JUNK_X(0);
            m2 = r1.f0;
            m3 = r1.f1;
            m4 = r1.f2;
        }
        m43 = m2;
        m44 = m3;
        m45 = m4;
        goto tail3;
    }
    tail0:;
    {
        u64 v8 = self->mUnkD0;
        f32 m25;
        f32 m26;
        f32 m27;
        if (v8 == 0) {
            f32 v9 = a1->mUnk84;  // warm 1
            f32 v10 = a1->mUnk88;  // warm 1
            f32 v11 = a1->mUnk8C;  // warm 1
            m25 = v9;  // warm 1
            m26 = v10;  // warm 1
            m27 = v11;  // warm 1
        } else {
            u64 v13 = At<u64>(At<u64>(v8, 0), 0x30);
            Floats3f r2 = ((Floats3f (*)(u64, void*, u64, u64, u64, u64, f32))v13)(v8, a1, v2, a2, a3, a4, f0);
            u64 xj2_0 = JUNK_X(0);
            m25 = r2.f0;
            m26 = r2.f1;
            m27 = r2.f2;
        }
        m43 = m25;
        m44 = m26;
        m45 = m27;
    }
    tail3:;
    return {m43, m44, m45};
}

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

u64 Fn_7100543B08(u64) __asm__("Fn_7100543B08");
Floats3f Fn_FrameDir2C1138_WorldDir(u64) __asm__("_ZNK14FrameDir2C11388WorldDirEv");

struct Obj8D1DBC {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
};

Floats3f Fn_71008D1DBC(Obj8D1DBC* self, u32 a1, u32 a2) __asm__("Fn_71008D1DBC");

// 0x71008D1DBC
Floats3f Fn_71008D1DBC(Obj8D1DBC* self, u32 a1, u32 a2) {
    u64 v0 = self->mUnkA8;
    f32 m55;
    f32 m56;
    f32 m57;
    u64 m63;
    if ((u32)a2 != 0) {
        f32 m19;  // cold
        f32 m20;  // cold
        f32 m21;  // cold
        u64 m27;  // cold
        if (!((u32)a2 == 0x1u)) {  // cold
            goto tail0;  // cold
        }
        {
            u64 v1 = At<u64>((void*)v0, 0x8);  // cold
            if (v1 == 0) {  // cold
                goto tail0;  // cold
            }
            u32 v2 = At<u32>((void*)v1, 0x10);  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            u64 m8;  // cold
            if ((s32)v2 <= (s32)(u32)a1) {  // cold
                m0 = 0.0f;  // cold
                m1 = 1.0f;  // cold
                m2 = 0.0f;  // cold
                m8 = (u64)(u64)self;  // cold
            } else {
                u64 t0 = (u64)(v1 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x28u);  // cold
                u64 t1 = (u64)(t0 + 0x18ull);  // cold
                Floats3f r0 = Fn_FrameDir2C1138_WorldDir(t1);  // cold
                u64 xj0_0 = JUNK_X(0);  // cold
                m0 = r0.f0;  // cold
                m1 = r0.f1;  // cold
                m2 = r0.f2;  // cold
                m8 = xj0_0;  // cold
            }
            m19 = m0;  // cold
            m20 = m1;  // cold
            m21 = m2;  // cold
            m27 = m8;  // cold
            goto tail1;  // cold
        }
        tail0:;
        {
            m19 = 0.0f;  // cold
            m20 = 1.0f;  // cold
            m21 = 0.0f;  // cold
            m27 = (u64)(u64)self;  // cold
        }
        tail1:;
        m55 = m19;  // cold
        m56 = m20;  // cold
        m57 = m21;  // cold
        m63 = m27;  // cold
    } else {
        u32 v3 = At<u32>((void*)v0, 0x18);
        f32 m37;
        f32 m38;
        f32 m39;
        u64 m45;
        if ((s32)v3 <= (s32)(u32)a1) {
            m37 = 0.0f;
            m38 = 1.0f;
            m39 = 0.0f;
            m45 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)(v0 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x58u);
            u64 t3 = (u64)(t2 + 0x20ull);
            u64 r1 = Fn_7100543B08(t3);
            f32 v4 = At<f32>((void*)r1, 0x4C);
            f32 v5 = At<f32>((void*)r1, 0x50);
            f32 v6 = At<f32>((void*)r1, 0x54);
            m37 = v4;
            m38 = v5;
            m39 = v6;
            m45 = r1;
        }
        m55 = m37;
        m56 = m38;
        m57 = m39;
        m63 = m45;
    }
    return {m55, m56, m57};
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

u64 EntryRequirements(u64) __asm__("Fn_7100543B08");
Floats3f FrameDir2C1138_WorldDir(u64) __asm__("_ZNK14FrameDir2C11388WorldDirEv");

struct Obj8D1DBC {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
};

Floats3f Fn_71008D1DBC(Obj8D1DBC* self, u32 a1, u32 a2) __asm__("Fn_71008D1DBC");

// 0x71008D1DBC
[[gnu::cold]] Floats3f Fn_71008D1DBC(Obj8D1DBC* self, u32 a1, u32 a2) {  // hot
    f32 m56;
    f32 m38;
    f32 m57;
    u64 v0 = self->mUnkA8;
    f32 m55;
    auto rhs = 0;
    auto lhs = (u32)a2;
    if (lhs != rhs) {
        f32 m19;
        f32 m20;
        f32 m21;
        u64 m27;
        if ((u32)a2 != 1) {
            goto tail0;
        }
        {
            u64 v1 = At<u64>(v0, 0x8);  // count 191
            if (v1 == 0) {  // count 191
                goto tail0;
            }
            u32 v2 = At<u32>(v1, 0x10);  // count 188
            f32 m0;  // count 188
            f32 m1;
            f32 m2;
            u64 m8;  // count 188
            if ((s32)v2 <= (s32)(u32)a1) {  // count 188
                m0 = 0.0f;
                m1 = 1.0f;
                m2 = 0.0f;
                m8 = (u64)self;
            } else {
                u64 t0 = v1 + (u64)(u32)a1 * (u64)(u32)0x28u;  // count 185
                Floats3f r0 = FrameDir2C1138_WorldDir(t0 + 0x18ull);  // count 185
                u64 xj0_0 = JUNK_X(0);  // count 185
                m0 = r0.f0;
                m1 = r0.f1;
                m2 = r0.f2;
                m8 = xj0_0;
            }
            m19 = m0;
            m20 = m1;
            m21 = m2;
            m27 = m8;
            goto tail1;
        }
        tail0:;
        {
            m19 = 0.0f;
            m20 = 1.0f;
            m21 = 0.0f;
            m27 = (u64)self;
        }
        tail1:;
        m55 = m19;
        m56 = m20;
        m57 = m21;
    } else {
        u32 v3 = At<s32>(v0, 0x18);
        f32 m37;
        f32 m39;
        u64 m45;
        if ((s32)v3 <= (s32)(u32)a1) {  // cold
            m37 = 0.0f;
            m38 = 1.0f;
            m39 = 0.0f;
            m45 = (u64)self;
        } else {
            u64 t2 = v0 + (u64)(u32)a1 * (u64)(u32)0x58u;
            u64 r1 = EntryRequirements(t2 + 0x20ull);
            f32 v4 = At<f32>(r1, 0x4C);
            f32 v5 = At<f32>(r1, 0x50);
            f32 v6 = At<f32>(r1, 0x54);
            m37 = v4;
            m38 = v5;
            m39 = v6;
            m45 = r1;
        }
        m55 = m37;
        m56 = m38;
        m57 = m39;
    }
    return {m55, m56, m57};
}

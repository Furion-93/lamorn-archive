// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj8A80C4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x570];
    u64 mUnk598;  // 0x598
    u32 mUnk5A0;  // 0x5A0
};

struct Arg2_8A80C4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

f32 Fn_71008A80C4(Obj8A80C4* self, u64 a1, Arg2_8A80C4* a2) __asm__("Fn_71008A80C4");

// 0x71008A80C4
f32 Fn_71008A80C4(Obj8A80C4* self, u64 a1, Arg2_8A80C4* a2) {
    u64 v0 = a2->mUnk00;
    self->mUnk5A0 = a2->mUnk08;
    self->mUnk598 = v0;
    f32 r0 = Vec3Length(a2);
    u64 xj0_0 = JUNK_X(0);
    f32 v2 = At<f32>(kBudget, 0);
    u8* v3 = (u8*)self->mUnk20;
    u64 v4 = At<u64>(v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
    f32 t0 = (r0 < v2) ? 0.0f : r0;
    u64 m3;
    u64 m10;
    if ((u32)v5 == 0) {
        m3 = v4;
        goto tail0;
    }
    {
        u64 l0 = v4;
        u64 l1 = v5 << 2;
        for (;;) {
            u32 v6 = At<u32>(l0, 0);
            if (v6 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t2 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t2;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v4))[v5];
        u64 m6;
        if (m3 == t3) {
            m6 = (u64)kNoParam;  // cold
        } else {
            m6 = At<u64>(v3, 0xB0) + (m3 - v4);
        }
        m10 = m6;
    }
    tail1:;
    u32 v8 = At<u32>(m10, 0);
    f32 m63;
    u64 m70;
    if ((u32)(v8 + 1) == 0) {
        m63 = r0;
        m70 = xj0_0;
    } else {
        u8* t7 = (u8*)((u64)((u64)a1 + (((u64)v8 & 0x1FFFFull) << 4)));
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v9 = At<u64>(t8, 0);
        f32 m47;
        u64 m54;
        if (v9 == 0) {
            m47 = r0;
            m54 = xj0_0;
        } else {
            u32 v10 = At<u32>(v9, 0x18);
            f32 m31;
            u64 m38;
            if (v10 != v8) {
                m31 = r0;
                m38 = xj0_0;
            } else {
                u32 v11 = At<u8>(v9, 0x1C);
                f32 m17;
                u64 m22;
                if ((v11 & 6) != 2) {
                    m17 = r0;
                    m22 = xj0_0;
                } else {
                    u64 r1 = ((u64 (*)(u64, f32, f32))VtableEntry(v9, 0x10))(v9, r0, 0.0f);
                    if ((u32)r1 == 0xE7D5ED8Bu) {
                        u8* v14 = At<u8*>(v9, 0x208);
                        At<f32>(At<u8*>(v14, 0), 0x4D0) = __builtin_fabsf(t0);
                    }
                    m17 = JUNK_S(0);
                    m22 = r1;
                }
                m31 = m17;
                m38 = m22;
            }
            m47 = m31;
            m54 = m38;
        }
        m63 = m47;
        m70 = m54;
    }
    return m63;
}

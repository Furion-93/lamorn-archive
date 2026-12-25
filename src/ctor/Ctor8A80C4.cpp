// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj8A80C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x570];
    u64 mUnk598;  // 0x598
    u32 mUnk5A0;  // 0x5A0
};

f32 Fn_71008A80C4(Obj8A80C4* self, u64 a1, u8* a2) __asm__("Fn_71008A80C4");

// 0x71008A80C4
f32 Fn_71008A80C4(Obj8A80C4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u32 v1 = At<u32>(a2, 0x8);
    self->mUnk5A0 = v1;
    self->mUnk598 = v0;
    f32 r0 = Fn_Vec3Length(a2);
    u64 xj0_0 = JUNK_X(0);
    f32 v2 = At<f32>(G_71013BEC88, 0);
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
    f32 t0 = (r0 < v2) ? 0.0f : r0;
    u64 m3;
    u64 m10;
    if ((u32)v5 == 0) {
        m3 = v4;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v5 << 2);
        u64 l0 = v4;
        u64 l1 = t1;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, 0x0);
            if (v6 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t2 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v4))[v5];
        u64 m6;
        if (m3 == t3) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v7 = At<u64>((void*)v3, 0xB0);
            u64 t4 = (u64)(m3 - v4);
            u64 t5 = (u64)(v7 + t4);
            m6 = t5;
        }
        m10 = m6;
    }
    tail1:;
    u32 v8 = At<u32>((void*)m10, 0x0);
    f32 m63;
    u64 m70;
    if ((u32)(v8 + 0x1u) == 0) {
        m63 = r0;
        m70 = xj0_0;
    } else {
        u64 t6 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t7 = (u64)((u64)a1 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v9 = At<u64>((void*)t8, 0x0);
        f32 m47;
        u64 m54;
        if (v9 == 0) {
            m47 = r0;
            m54 = xj0_0;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            f32 m31;
            u64 m38;
            if (v10 != v8) {
                m31 = r0;
                m38 = xj0_0;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t9 = (u32)(v11 & 0x6u);
                f32 m17;
                u64 m22;
                if (t9 != 0x2u) {
                    m17 = r0;
                    m22 = xj0_0;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r1 = ((u64 (*)(u64, f32, f32))v13)(v9, r0, 0.0f);
                    if (!((u32)r1 != 0xE7D5ED8Bu)) {
                        u64 v14 = At<u64>((void*)v9, 0x208);
                        f32 t10 = __builtin_fabsf(t0);
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        At<f32>((void*)v15, 0x4D0) = t10;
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


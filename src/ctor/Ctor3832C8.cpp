// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj3832C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
};

Floats2f Fn_71003832C8(Obj3832C8* self, u64 a1, f32 f0) __asm__("Fn_71003832C8");

// 0x71003832C8
Floats2f Fn_71003832C8(Obj3832C8* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk2A8;
    f32 m90;
    f32 m89;
    u64 m92;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x0;
    u64 l3 = v0;
    for (;;) {
        if (l3 == 0) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v3 == 0) {
                m3 = v2;
                goto tail0;
            }
            {
                u64 t0 = (u64)(v3 << 2);
                u64 l4 = v2;
                u64 l5 = t0;
                for (;;) {
                    u32 v4 = At<u32>((void*)l4, 0x0);
                    if (v4 == 0xCDF88CA0u) {
                        m3 = l4;
                        goto tail0;
                    } else {
                        u64 t1 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t1;
                            l4 = nl4;
                            l5 = nl5;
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
                u64 t2 = (u64)&((f32*)(v2))[v3];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v5 = At<u64>((void*)v1, 0xB0);
                    u64 t3 = (u64)(m3 - v2);
                    u64 t4 = (u64)(v5 + t3);
                    m6 = t4;
                }
                m10 = m6;
            }
            tail1:;
            u32 v6 = At<u32>((void*)m10, 0x0);
            f32 m72;
            f32 m76;
            u64 m77;
            f32 m58;
            f32 m62;
            u64 m63;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
            if (!ent0) {
                m58 = 0.0f;
                m62 = 0.0f;
                m63 = l1;
            } else {
                f32 m44;
                f32 m48;
                u64 m49;
                f32 m30;
                f32 m34;
                u64 m35;
                f32 m23;
                f32 m27;
                u64 m28;
                f32 m16;
                f32 m20;
                u64 m21;
                u64 v7 = (u64)ent0;
                u64 v14 = self->mUnk30;
                f32 r2 = Fn_7100252810(v7, a1, (u8*)v14 + 0x9C4);
                u64 v15 = self->mUnk30;
                f32 r3 = Fn_7100252810(v7, a1, (u8*)v15 + 0x9D8);
                u64 xj3_0 = JUNK_X(0);
                m16 = r3;
                m20 = r2;
                m21 = xj3_0;
                m23 = m16;
                m27 = m20;
                m28 = m21;
                m30 = m23;
                m34 = m27;
                m35 = m28;
                m44 = m30;
                m48 = m34;
                m49 = m35;
                m58 = m44;
                m62 = m48;
                m63 = m49;
            }
            m72 = m58;
            m76 = m62;
            m77 = m63;
            f32 t9 = m72 * m72;
            f32 t10 = __builtin_elementwise_fma(m76, m76, t9);
            f32 v16 = G_71013BE600;
            if (t10 < v16) {
                m90 = 0.0f;
                m89 = 0.0f;
                m92 = m77;
                break;
            } else {
                m90 = m76;
                m89 = m72;
                m92 = m77;
                break;
            }
        } else {
            u64 v17 = At<u64>((void*)l3, 0x18);
            u64 v18 = At<u64>((void*)l3, 0x20);
            u64 v19 = At<u64>((void*)l3, 0x28);
            u64 t11 = (u64)(v17 + (u64)((s64)v19 >> 1));
            u64 m87;
            if ((((u32)v19 >> 0) & 1) == 0) {
                m87 = v18;
            } else {
                u64 v20 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)((u8*)v20) + v18;
                u64 v21 = At<u64>((void*)t12, 0x0);
                m87 = v21;
            }
            u64 v22 = At<u64>((void*)l3, 0x10);
            u64 r4 = ((u64 (*)(u64, u64))m87)(t11, a1);
            if ((((u32)r4 >> 0) & 1) == 0) {
                f32 nl0 = 0.0f;
                u64 nl1 = r4;
                u64 nl3 = v22;
                l0 = nl0;
                l1 = nl1;
                l3 = nl3;
                continue;
            } else {
                m90 = 0.0f;
                m89 = 0.0f;
                m92 = r4;
                break;
            }
        }
    }
    return {m90, m89};
}

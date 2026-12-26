// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 StickAxisA(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj3832C8 {
    u8 mPad00[0x20];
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
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = 0;
    u64 l3 = v0;
    for (;;) {
        if (l3 == 0) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>(v1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v3 == 0) {
                m3 = v2;
                goto tail0;
            }
            {
                u64 l4 = v2;
                u64 l5 = v3 << 2;
                for (;;) {
                    u32 v4 = At<u32>(l4, 0);
                    if (v4 == 0xCDF88CA0u) {
                        m3 = l4;
                        goto tail0;
                    } else {
                        u64 t1 = l5 - 4;
                        if (l5 == 4) {
                            break;
                        }
                        l4 = (u64)l4 + 0x4;
                        l5 = t1;
                    }
                }
                m10 = (u64)kNoParam;
                goto tail1;
            }
            tail0:;
            {
                u64 t2 = (u64)&((f32*)(v2))[v3];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)kNoParam;  // cold
                } else {
                    u64 v5 = At<u64>(v1, 0xB0);
                    m6 = v5 + (m3 - v2);
                }
                m10 = m6;
            }
            tail1:;
            u32 v6 = At<u32>(m10, 0);
            f32 m72;
            f32 m76;
            f32 m58;
            f32 m62;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
            if (!ent0) {
                m58 = 0.0f;
                m62 = 0.0f;
            } else {
                f32 m44;
                f32 m48;
                f32 m30;
                f32 m34;
                f32 m23;
                f32 m27;
                f32 m16;
                f32 m20;
                u64 v7 = (u64)ent0;
                f32 r2 = StickAxisA(v7, a1, (u8*)self->mUnk30 + 0x9C4);
                f32 r3 = StickAxisA(v7, a1, (u8*)self->mUnk30 + 0x9D8);
                u64 xj3_0 = JUNK_X(0);
                m16 = r3;
                m20 = r2;
                m23 = m16;
                m27 = m20;
                m30 = m23;
                m34 = m27;
                m44 = m30;
                m48 = m34;
                m58 = m44;
                m62 = m48;
            }
            m72 = m58;
            m76 = m62;
            if (__builtin_elementwise_fma(m76, m76, m72 * m72) < G_71013BE600) {
                m90 = 0.0f;
                m89 = 0.0f;
                break;
            }
            m90 = m76;
            m89 = m72;
            break;
        }
        u64 v17 = At<u64>(l3, 0x18);
        u64 v18 = At<u64>(l3, 0x20);
        u64 v19 = At<u64>(l3, 0x28);
        u64 t11 = (u64)(v17 + (u64)((s64)v19 >> 1));
        u64 m87;
        if ((((u32)v19 >> 0) & 1) == 0) {
            m87 = v18;
        } else {
            u64 v20 = At<u64>(t11, 0);
            u64 t12 = (u64)((u8*)v20) + v18;
            u64 v21 = At<u64>(t12, 0);
            m87 = v21;
        }
        u64 v22 = At<u64>(l3, 0x10);
        u64 r4 = ((u64 (*)(u64, u64))m87)(t11, a1);
        if ((((u32)r4 >> 0) & 1) == 0) {
            l0 = 0.0f;
            l1 = r4;
            l3 = v22;
            continue;
        }
        m90 = 0.0f;
        m89 = 0.0f;
        break;
    }
    return {m90, m89};
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_71002431CC(u64, void*) __asm__("Fn_71002431CC");

struct Obj243068;

f32 Fn_7100243068(Obj243068* self, u8* a1) __asm__("Fn_7100243068");

// 0x7100243068
f32 Fn_7100243068(Obj243068* self, u8* a1) {
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    f32 m121;
    u64 m129;
    if (v1 == 0) {
        m121 = 0.0f;
        m129 = (u64)self;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v4 = At<u32>(l0, 0);
                if (v4 == 0x7BC4824Bu) {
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
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t3) {
                m6 = (u64)kNoParam;  // cold
            } else {
                m6 = At<u64>(v1, 0xB0) + (m3 - v2);
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>(m10, 0);
        f32 m97;
        u64 m105;
        f32 m74;
        u64 m82;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x7BC4824Bu);
        if (!ent0) {
            m74 = 0.0f;
            m82 = (u64)self;
        } else {
            f32 m51;
            u64 m59;
            f32 m28;
            u64 m36;
            f32 m22;
            u64 m26;
            f32 m16;
            u64 m20;
            f32 r2 = Fn_71002431CC((u64)ent0, a1);
            u64 xj2_0 = JUNK_X(0);
            m16 = r2;
            m20 = xj2_0;
            m22 = m16;
            m26 = m20;
            m28 = m22;
            m36 = m26;
            m51 = m28;
            m59 = m36;
            m74 = m51;
            m82 = m59;
        }
        m97 = m74;
        m105 = m82;
        m121 = m97;
        m129 = m105;
    }
    f32 t10 = m121 / 96.0f;
    f32 t12 = ((0.0f - t10) >= 0.0f) ? 0.0f : t10;
    return ((t12 + -1.0f) >= 0.0f) ? 1.0f : t12;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");

struct ObjC23448 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f GetC23448(ObjC23448* self, u64 a1);

// 0x7100C23448
Floats2f GetC23448(ObjC23448* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {  // warm
            u64 t7 = (u64)(l1 - 0x4ull);  // warm 10
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
            u32 v4 = At<u32>((void*)l0, 0x0);  // warm 10
            if (v4 == 0xCDF88CA0u) {  // warm 10
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {  // warm 10
                    u64 nl1 = t7;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 10
                    break;  // warm 10
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    f32 m60;
    f32 m59;
    f32 m52;
    f32 m51;
    u64 m53;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m52 = 1.0f;
        m51 = 1.0f;
        m53 = (u64)(u64)self;
    } else {
        f32 m44;
        f32 m43;
        u64 m45;
        f32 m36;
        f32 m35;
        u64 m37;
        f32 m28;
        f32 m27;
        u64 m29;
        f32 m20;
        f32 m19;
        u64 m21;
        u64 v7 = (u64)ent0;
        u64 v14 = self->mUnk30;
        f32 r2 = Fn_7100252810(v7, a1, (u8*)v14 + 0xAC);
        u64 v15 = self->mUnk30;
        f32 r3 = Fn_7100252810(v7, a1, (u8*)v15 + 0x98);
        m20 = r2;
        m19 = r3;
        m21 = 0x0;
        m28 = m20;
        m27 = m19;
        m29 = m21;
        m36 = m28;
        m35 = m27;
        m37 = m29;
        m44 = m36;
        m43 = m35;
        m45 = m37;
        m52 = m44;
        m51 = m43;
        m53 = m45;
    }
    m60 = m52;
    m59 = m51;
    return {m60, m59};
}

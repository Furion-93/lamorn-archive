// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC63658 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

u64 GetC63658(ObjC63658* self, u64 a1, u64 a2, u64 a3);

// 0x7100C63658
u64 GetC63658(ObjC63658* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m34;
    if (r0 == 0) {
        m34 = r0;  // cold
    } else {
        u64 v2 = At<u64>((void*)r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)r0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x2095A979u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)r0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u32 m31;
        u32 m29;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x2095A979u);
        if (!ent0) {
            m29 = 0x0;
        } else {
            u32 m27;
            u32 m25;
            u32 m23;
            u32 m22;
            u64 v8 = (u64)ent0;
            u64 t12 = (u64)((u8*)v8) + 0x4DECull;
            f32 v15 = At<f32>((void*)t12, 0x0);
            u64 v16 = self->mUnk08;
            u32 v17 = At<u32>((void*)v16, 0xC);
            u32 m20;
            if (v17 != 0x4u) {
                u32 m17;
                if (v17 > 0x5u) {
                    m17 = 0x0;
                } else {
                    u32 m14;
                    switch (v17) {
                        case 4:
                        {
                            m14 = 0x0;
                        }
                        break;
                        case 2:
                        {
                            f32 v18 = self->mUnk18;
                            u32 t13 = (u32)((v15 > v18) ? 1 : 0);
                            m14 = t13;
                        }
                        break;
                        case 5:
                        {
                            f32 v19 = self->mUnk18;
                            u32 t14 = (u32)((v15 <= v19) ? 1 : 0);
                            m14 = t14;
                        }
                        break;
                        case 0:
                        {
                            f32 v20 = self->mUnk18;
                            f32 t15 = __builtin_fabsf(v15 - v20);
                            f32 v21 = G_71013BEEAC;
                            u32 t16 = (u32)((t15 < v21) ? 1 : 0);
                            m14 = t16;
                        }
                        break;
                        case 1:
                        {
                            f32 v22 = self->mUnk18;
                            f32 t17 = __builtin_fabsf(v15 - v22);
                            f32 v23 = G_71013BEEAC;
                            u32 t18 = (u32)((!(t17 < v23)) ? 1 : 0);
                            m14 = t18;
                        }
                        break;
                        case 3:
                        {
                            f32 v24 = self->mUnk18;
                            u32 t19 = (u32)((v15 < v24) ? 1 : 0);
                            m14 = t19;
                        }
                        break;
                    }
                    m17 = m14;
                }
                m20 = m17;
            } else {
                f32 v25 = self->mUnk18;
                u32 t20 = (u32)((v15 >= v25) ? 1 : 0);
                m20 = t20;
            }
            m22 = m20;
            m23 = m22;
            m25 = m23;
            m27 = m25;
            m29 = m27;
        }
        m31 = m29;
        m34 = (u64)m31;
    }
    return m34;
}

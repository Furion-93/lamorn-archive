// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC63658 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

u64 GetC63658(ObjC63658* self, u64 a1, u64 a2, u64 a3);

// 0x7100C63658
u64 GetC63658(ObjC63658* self, u64 a1, u64 a2, u64 a3) {
    u32 v1 = At<u32>((u8*)self->mUnk08, 0x8);
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m34;
    if (r0 == 0) {
        m34 = r0;  // cold
    } else {
        u64 v2 = At<u64>(r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 m0 = v2 == (v2 + (v3 << 2)) ? (u64)kNoParam : At<u64>(r0, 0xB0) + (v2 - v2);
            m9 = m0;
        } else {
            u64 m3;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x2095A979u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    m3 = At<u64>(r0, 0xB0) + (l0 - v2);
                    break;
                }
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
            m9 = m3;
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m31;
        u32 m29;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x2095A979u);
        if (!ent0) {
            m29 = 0;
        } else {
            u32 m27;
            u32 m25;
            u32 m23;
            u32 m22;
            u8* t12 = (u8*)((u64)((u8*)((u64)ent0)) + 0x4DECull);
            f32 v15 = At<f32>(t12, 0);
            u32 v17 = At<u32>((u8*)self->mUnk08, 0xC);
            u32 m20;
            if (v17 != 4) {
                u32 m17;
                if (v17 > 5) {
                    m17 = 0;
                } else {
                    u32 m14;
                    switch (v17) {
                        case 4:
                        {
                            m14 = 0;
                        }
                        break;
                        case 2:
                        {
                            m14 = v15 > self->mUnk18;
                        }
                        break;
                        case 5:
                        {
                            m14 = v15 <= self->mUnk18;
                        }
                        break;
                        case 0:
                        {
                            m14 = __builtin_fabsf(v15 - self->mUnk18) < G_71013BEEAC;
                        }
                        break;
                        case 1:
                        {
                            u32 t18 = (u32)((!(__builtin_fabsf(v15 - self->mUnk18) < G_71013BEEAC)) ? 1 : 0);
                            m14 = t18;
                        }
                        break;
                        case 3:
                        {
                            m14 = v15 < self->mUnk18;
                        }
                        break;
                    }
                    m17 = m14;
                }
                m20 = m17;
            } else {
                f32 v25 = self->mUnk18;
                m20 = v15 >= v25;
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

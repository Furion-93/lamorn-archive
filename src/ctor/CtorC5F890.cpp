// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5F890 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC5F890(ObjC5F890* self, u64 a1, u64 a2, u64 a3);

// 0x7100C5F890
u64 GetC5F890(ObjC5F890* self, u64 a1, u64 a2, u64 a3) {
    u32 v1 = At<u32>(self->mUnk08, 0x8);
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m25;
    if (r0 == 0) {
        m25 = r0;
    } else {
        u64 v2 = At<u64>(r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;
            } else {  // cold
                m0 = At<u64>(r0, 0xB0) + (v2 - v2);
            }
            m9 = m0;  // cold
        } else {
            u64 m3;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0xA60A6693u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m3 = (u64)kNoParam;
                        break;
                    } else {
                        m3 = At<u64>(r0, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m22;
        u32 m20;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0xA60A6693u);
        if (!ent0) {
            m20 = 0;
        } else {
            u32 m18;
            u32 m16;
            u32 m14;
            u32 m13;
            u32 v17 = At<u32>(self->mUnk08, 0xC);
            m13 = At<u32>((u64)ent0, 0xD8) == v17;
            m14 = m13;
            m16 = m14;
            m18 = m16;
            m20 = m18;
        }
        m22 = m20;
        m25 = (u64)m22;
    }
    return m25;
}

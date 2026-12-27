// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjCFEBD8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 GetCFEBD8(ObjCFEBD8* self, u64 a1, u64 a2, u64 a3);

// 0x7100CFEBD8
[[gnu::cold]] u32 GetCFEBD8(ObjCFEBD8* self, u64 a1, u64 a2, u64 a3) {  // hot
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>(self->mUnk08, 0x110));
    u64 m47;
    if (r0 == 0) {
        m47 = r0;
    } else {
        u64 v2 = At<u64>(r0, 0x20);
        u32 v8 = ((const ParamSet*)(v2))->GetCounted(0x556AF09Au);  // inline GetCounted
        u32 m44;
        u32 m42;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0x556AF09Au);
        if (!ent0) {
            m42 = 0;
        } else {
            u32 m40;
            u32 m38;
            u32 m36;
            u32 m31;
            u64 v16 = self->mUnk08;
            u32 v18 = At<u32>(At<u64>((u64)ent0, 0x30), 0x8);
            u64 v19 = At<u64>(v16, 0xA8);
            u64 v20 = (u64)(s32)At<u32>(v16, 0x8);
            u64 t12 = v19 + (v20 << 2);
            u64 m21;
            if ((s32)(u32)v20 < (s32)1) {
                m21 = v19;
            } else {
                u64 m15;
                u64 l2 = v19;
                u64 l3 = v20 & 0x3FFFFFFFFFFFFFFFull;
                for (;;) {
                    u64 t14 = l3 >> 1;
                    u64 t17 = (u64)&((f32*)(l2))[t14];
                    u32 v21 = At<u32>(t17, 0);
                    u64 t18 = (v21 < v18) ? (l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1))) : t14;
                    u64 t19 = (u64)((v21 < v18) ? (u64)((u64)t17 + 0x4) : l2);
                    if ((s64)t18 > (s64)0) {
                        l2 = t19;  // count 1000
                        l3 = t18;
                        continue;
                    }
                    m15 = t19;
                    break;
                }
                m21 = m15;
            }
            u32 m27;
            if (t12 == m21) {
                m27 = 0;
            } else {
                u32 v22 = At<u32>(m21, 0);
                u32 m24;
                if (v22 <= v18) {
                    u64 v23 = At<u64>(v16, 0xF0);  // cold
                    u32 m22;  // cold
                    if (v23 == 0) {  // cold
                        m22 = 0;
                    } else {
                        u64 t22 = (u64)((u8*)v23) + ((s64)(m21 - v19) >> 2);  // cold
                        m22 = At<u8>(t22, 0) != 0;  // cold
                    }
                    m24 = m22;
                } else {
                    m24 = 0;
                }
                m27 = m24;
            }
            m31 = m27;
            m36 = m31;
            m38 = m36;
            m40 = m38;
            m42 = m40;
        }
        m44 = m42;  // count 4263
        m47 = (u64)m44;
    }
    return m47;
}

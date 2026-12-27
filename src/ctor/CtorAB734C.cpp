// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"


struct ObjAB734C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) __asm__("Fn_7100AB734C");

// 0x7100AB734C
u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) {  // hot
    u8* v0 = (u8*)self->mUnk20;
    u32 v6 = ((const ParamSet*)(v0))->GetCounted(0x3FFFCCB4u);  // inline GetCounted
    u32 m52;
    u32 m45;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x3FFFCCB4u);
    if (!ent0) {
        m45 = 1;
    } else {
        u32 m38;
        u32 m31;
        u32 m25;
        u64 v7 = (u64)ent0;
        u8* t12 = (u8*)((u64)(a1) + 0x6F0298ull);
        u8* v14 = At<u8*>(At<u8*>(At<u8*>(t12, 0), 0x8), 0x188);
        u32 m23;
        if (v14 != 0) {
            asm("");  // warm 10
            u64 v15 = (u64)(s32)At<u32>(v14, 0x1D0);  // warm 10
            u32 m20;  // warm 10
            if ((u32)v15 == 0) {  // warm 10
                m20 = 1;  // warm 10
            } else {
                u64 v16 = At<u64>(v14, 0x1D8);
                u32 m15;
                u64 l2 = v16;
                u64 endl3 = (u64)(v16) + (v15 << 4);
                for (;;) {
                    u64 nl2 = (u64)l2 + 0x10;  // cold
                    u8* v17 = At<u8*>(l2, 0);  // cold
                    if (At<u32>(v17, 0x8) == 0x4Eu) {  // cold
                        m15 = At<u8>(v17, 0x1A8) == 0;  // cold
                        break;  // cold
                    } else {
                        if ((u64)l2 + 0x10 != endl3) {  // cold
                            l2 = nl2;
                            continue;
                        } else {
                            m15 = 1;
                            break;
                        }
                    }
                }
                m20 = m15;
            }
            m23 = m20;  // count 4263
        } else {
            m23 = 1;
        }
        m25 = m23;
        m31 = m25;
        m38 = m31;  // count 574
        m45 = m38;
    }
    m52 = m45;
    return m52;
}

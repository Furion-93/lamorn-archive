// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjAB734C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) __asm__("Fn_7100AB734C");

// 0x7100AB734C
u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x3FFFCCB4u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);  // cold
                    break;  // cold
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m4 = (u64)kNoParam;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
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
            u64 v15 = (u64)(s32)At<u32>(v14, 0x1D0);  // cold
            u32 m20;  // cold
            if ((u32)v15 == 0) {  // cold
                m20 = 1;  // cold
            } else {
                u64 v16 = At<u64>(v14, 0x1D8);  // cold
                u32 m15;  // cold
                u64 l2 = v16;  // cold
                u64 l3 = v15 << 4;  // cold
                for (;;) {  // cold
                    u64 t15 = l3 - 0x10ull;
                    u64 nl2 = (u64)l2 + 0x10;
                    u8* v17 = At<u8*>(l2, 0);  // cold
                    if (At<u32>(v17, 0x8) == 0x4Eu) {  // cold
                        m15 = At<u8>(v17, 0x1A8) == 0;  // cold
                        break;
                    } else {
                        if (l3 != 0x10ull) {  // cold
                            l2 = nl2;  // cold
                            l3 = t15;  // cold
                            continue;
                        } else {
                            m15 = 1;  // cold
                            break;
                        }
                    }
                }
                m20 = m15;  // cold
            }
            m23 = m20;  // cold
        } else {
            m23 = 1;
        }
        m25 = m23;
        m31 = m25;
        m38 = m31;
        m45 = m38;
    }
    m52 = m45;
    return m52;
}

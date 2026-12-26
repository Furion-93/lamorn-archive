// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj9BBC50;

u32 Get9BBC50(Obj9BBC50* self, u8* a1);

// 0x71009BBC50
u32 Get9BBC50(Obj9BBC50* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // cold
        if (v0 == (v0 + (v1 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x97EE0FEAu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // warm 300
                if (l0 == t4) {  // warm 300
                    m3 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;  // warm 300
                l1 = t7;  // warm 300
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m30;
    u64 m28;
    u32 m27;
    u64 m25;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x97EE0FEAu);
    if (!ent0) {
        m27 = 1;  // cold
        m25 = (u64)self;  // cold
    } else {
        u32 m24;
        u64 m22;
        u32 m21;
        u64 m19;
        u32 m18;
        u64 m16;
        u32 m15;
        u64 m13;
        u64 r2 = LinkChecker_IsLinkReady((u64)ent0, self);
        m15 = 0;
        m13 = r2;
        m18 = m15;
        m16 = m13;
        m21 = m18;
        m19 = m16;
        m24 = m21;
        m22 = m19;
        m27 = m24;
        m25 = m22;
    }
    m30 = m27;
    m28 = m25;
    return (m30 | (u32)m28) & 1;
}

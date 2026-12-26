// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj92E60;

u32 Fn_7100092E60(Obj92E60* self) __asm__("Fn_7100092E60");

// 0x7100092E60
u32 Fn_7100092E60(Obj92E60* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u32 m28;
    if (v1 == 0) {
        m28 = 0;  // cold
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;  // warm 300
            u64 l0 = v2;  // warm 300
            u64 l1 = v3 << 2;  // warm 300
            for (;;) {  // warm 300
                u64 t8 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x97EE0FEAu) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t8;
                }
            }
            m11 = m4;  // warm 300
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m26;
        u32 m24;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x97EE0FEAu);
        if (!ent0) {
            m24 = 0;  // cold
        } else {
            u32 m22;
            u32 m20;
            u32 m18;
            u32 m16;
            u64 r2 = LinkChecker_IsLinkReady((u64)ent0, self);
            u32 m15;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m15 = 0;  // cold
            } else {
                m15 = 1;
            }
            m16 = m15;
            m18 = m16;
            m20 = m18;
            m22 = m20;
            m24 = m22;
        }
        m26 = m24;
        m28 = m26;
    }
    return m28;
}

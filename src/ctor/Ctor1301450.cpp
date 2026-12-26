// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1301450;

u32 Get1301450(Obj1301450* self, u8* a1);

// 0x7101301450
u32 Get1301450(Obj1301450* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u32 m50;
    if (v1 == 0) {
        m50 = 0;  // cold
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
                if (At<u32>(l0, 0) == 0x12616225u) {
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
        u32 m44;
        u32 m38;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x12616225u);
        if (!ent0) {
            m38 = 0;  // cold
        } else {
            u32 m32;
            u32 m26;
            u32 m20 = At<u8>((u64)ent0, 0xC5C) != 0;
            m26 = m20;
            m32 = m26;
            m38 = m32;
        }
        m44 = m38;
        m50 = m44;
    }
    return m50;
}

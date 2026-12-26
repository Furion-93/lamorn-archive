// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj11FC870;

u32 Init11FC870(Obj11FC870* self, u8* a1, u8* a2, u8* a3);

// 0x71011FC870
u32 Init11FC870(Obj11FC870* self, u8* a1, u8* a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u32 m43;
    if (v1 == 0) {
        m43 = 0;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;
            } else {  // cold
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x48DC4314u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)kNoParam;
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    u64 t8 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t8;
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m39;
        u32 m35;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x48DC4314u);
        if (!ent0) {
            m35 = 0;
        } else {
            u32 m31;
            u32 m27;
            u32 m23;
            u32 m20;
            u32 v15 = At<u8>((u64)ent0, 0x3D4);
            u32 m16;
            if (v15 != 0) {
                u32 m15;
                if ((v15 - 1) >= 2) {
                    m15 = 0;
                } else {
                    m15 = 0xE;
                }
                m16 = m15;
            } else {
                At<u16>(a2, 0) = 0xE;
                At<u16>(a3, 0) = 0x12;
                m16 = 0;
            }
            m20 = m16;
            m23 = m20;
            m27 = m23;
            m31 = m27;
            m35 = m31;
        }
        m39 = m35;
        m43 = m39;
    }
    return m43;
}

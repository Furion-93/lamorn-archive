// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsReady(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj25A340;

u32 Fn_710025A340(Obj25A340* self) __asm__("Fn_710025A340");

// 0x710025A340
u32 Fn_710025A340(Obj25A340* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u64 m38;
    if (v1 == 0) {
        m38 = v1;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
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
                if (v5 == 0x9007569Fu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];  // warm 300
                    if (l0 == t5) {  // warm 300
                        m4 = (u64)kNoParam;  // cold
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
                    l0 = (u64)l0 + 0x4;  // warm 300
                    l1 = t8;  // warm 300
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m35;
        u32 m32;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x9007569Fu);
        if (!ent0) {
            m32 = 0;  // cold
        } else {
            u32 m29;
            u32 m26;
            u32 m23;
            u32 m20;
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x266Cull;
            u32 v15 = At<u8>(t13, 0);
            u32 m17;
            if (v15 != 0) {
                m17 = 1;  // cold
            } else {
                u64 r2 = IsReady(v8, self);
                m17 = (u32)r2 ^ 1;
            }
            m20 = m17;
            m23 = m20;
            m26 = m23;
            m29 = m26;
            m32 = m29;
        }
        m35 = m32;
        m38 = (u64)m35;
    }
    return (u32)m38 & 1;
}

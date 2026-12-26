// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj69F630;

struct Arg1_69F630 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

f32 Fn_710069F630(Obj69F630* self, Arg1_69F630* a1) __asm__("Fn_710069F630");

// 0x710069F630
f32 Fn_710069F630(Obj69F630* self, Arg1_69F630* a1) {
    u64 v0 = a1->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    f32 v7 = G_71013BEE48;
    f32 m48;
    f32 m41;
    u64 m42;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v6, 0x9007569Fu);
    if (!ent0) {
        m41 = v7;
        m42 = (u64)self;
    } else {
        f32 m34;
        u64 m35;
        f32 m27;
        u64 m28;
        f32 m20;
        u64 m21;
        f32 m15;
        f32 v16 = At<f32>(At<u64>((u64)ent0, 0x30), 0xDA8);
        m15 = v16;
        m20 = m15;
        m21 = 0x9007569Fu;
        m27 = m20;
        m28 = m21;
        m34 = m27;
        m35 = m28;
        m41 = m34;
        m42 = m35;
    }
    m48 = m41;
    return m48;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj69F630 {
    u8 mData[1];
};

f32 Fn_710069F630(Obj69F630* self, u8* a1) __asm__("Fn_710069F630");

// 0x710069F630
f32 Fn_710069F630(Obj69F630* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    f32 v7 = G_71013BEE48;
    f32 m48;
    f32 m41;
    u64 m42;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v6, 0x9007569Fu);
    if (!ent0) {
        m41 = v7;
        m42 = (u64)(u64)self;
    } else {
        f32 m34;
        u64 m35;
        f32 m27;
        u64 m28;
        f32 m20;
        u64 m21;
        f32 m15;
        u64 v8 = (u64)ent0;
        u64 r1 = 0x9007569Fu;
        u64 v15 = At<u64>((void*)v8, 0x30);
        f32 v16 = At<f32>((void*)v15, 0xDA8);
        m15 = v16;
        m20 = m15;
        m21 = r1;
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

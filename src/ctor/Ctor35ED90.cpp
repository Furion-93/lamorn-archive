// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
struct F4 { f32 a, b, c, d; };
struct Vec3 { f32 x, y, z; };
F4 Fn_710035F154(void*, f32) __asm__("Fn_710035F154");
u64 Fn_710035F370(void*, void*, void*, void*, void*) __asm__("Fn_710035F370");
void Init35EF48(void*, void*, void*, void*, void*) __asm__("_Z10Init35EF48P9Obj35EF48PhS1_S1_S1_");

struct Obj35ED90;

struct Arg1_35ED90 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Vec3 Fn_710035ED90(Obj35ED90* self, Arg1_35ED90* a1, f32 f0) __asm__("Fn_710035ED90");

// 0x710035ED90
Vec3 Fn_710035ED90(Obj35ED90* self, Arg1_35ED90* a1, f32 f0) {
    alignas(4) u8 loc4[0x8C];
    u64 v0 = a1->mUnk38;
    u64 v1 = a1->mUnkF0;
    u64 v2 = (u64)(s32)a1->mUnkE8;
    At<u32>(loc4, 0x84) = 0;
    At<u64>(loc4, 0x7C) = 0;
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x97EE0FEAu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m9 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 v4 = a1->mUnkB0;
            u64 t3 = m3 - v1;
            m6 = v4 + t3;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m9, 0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x97EE0FEAu);
    if (ent0) {
        u64 v6 = (u64)ent0;
        u32 v13 = At<u32>(v6, 0x684);
        At<u32>(loc4, 0x84) = v13;
        u64 v14 = At<u64>(v6, 0x67C);
        At<u64>(loc4, 0x7C) = v14;
    }
    At<u32>(loc4, 0x74) = 0;
    At<u64>(loc4, 0x6C) = 0;
    u64 r2 = Fn_710035F370(self, a1, (u8*)v0 + 0x3C, loc4 + 0x7C, loc4 + 0x6C);
    Vec3 m119;
    if ((((u32)r2 >> 0) & 1) == 0) {
        f32 v15 = At<f32>(loc4, 0x7C);  // cold
        f32 t9 = At<f32>(loc4, 0x80) * f0;  // cold
        f32 v17 = At<f32>(loc4, 0x84);  // cold
        f32 v18 = At<f32>(v0, 0x3C);  // cold
        f32 v19 = At<f32>(v0, 0x40);  // cold
        f32 t10 = v15 * f0;  // cold
        f32 t11 = v17 * f0;  // cold
        f32 t13 = t10 + v18;  // cold
        f32 t14 = t11 + At<f32>(v0, 0x44);  // cold
        m119 = Vec3{t13, t9 + v19, t14};  // cold
    } else {
        Init35EF48(loc4, (u8*)v0 + 0x3C, loc4 + 0x7C, G_71013BFA7C, loc4 + 0x6C);
        F4 r4 = Fn_710035F154(loc4, f0);
        m119 = Vec3{r4.a, r4.b, r4.c};
    }
    return m119;
}

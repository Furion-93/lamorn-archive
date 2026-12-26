// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BEFA8[] __asm__("g_71013BEFA8") __attribute__((aligned(8)));
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Overlaps(u64, void*, u64, u64) __asm__("Fn_7100383480");

struct Obj1231C40 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x288];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0xC30];
    u32 mUnkEF8;  // 0xEF8
    u8 mPadEFC[0x5A4];
    u64 mUnk14A0;  // 0x14A0
    u8 mPad14A8[0x8];
    u64 mUnk14B0;  // 0x14B0
};

struct Arg1_1231C40 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_7101231C40(Obj1231C40* self, Arg1_1231C40* a1) __asm__("Fn_7101231C40");

// 0x7101231C40
u32 Fn_7101231C40(Obj1231C40* self, Arg1_1231C40* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x40];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>(v0, 0xDA8);
    u64 v3 = At<u64>(v1, 0x38);
    f32 t0 = v2 * 0.0f;
    f32 v4 = At<f32>(v3, 0x3C);
    f32 v5 = At<f32>(v3, 0x40);
    f32 t1 = t0 + v4;
    f32 t2 = v2 + v5;
    f32 v6 = At<f32>(v3, 0x44);
    u64 v7 = a1->mUnk6F02B8;
    f32 t3 = t0 + v6;
    f32 m2;
    f32 m1;
    f32 m0;
    f32 m3;
    u64 m4;
    if (v7 == 0) {
        At<f32>(loc10, 0x2C) = v2;  // cold
        At<f32>(loc8, 0x4) = t2;  // cold
        At<f32>(loc10, 0x28) = t1;  // cold
        At<f32>(loc8, 0) = t3;  // cold
        EnsureRecords(a1);  // cold
        f32 v8 = At<f32>(loc8, 0);  // cold
        f32 v9 = At<f32>(loc8, 0x4);  // cold
        u64 v10 = a1->mUnk6F02B8;  // cold
        f32 v12 = At<f32>(loc10, 0x2C);  // cold
        m2 = At<f32>(loc10, 0x28);  // cold
        m1 = v9;  // cold
        m0 = v12;  // cold
        m3 = v8;  // cold
        m4 = v10;  // cold
    } else {
        m2 = t1;
        m1 = t2;
        m0 = v2;
        m3 = t3;
        m4 = v7;
    }
    u64 v13 = self->mUnk14B0;
    f32 v14 = At<f32>(G_71013BEFA8, 0);
    At<f32>(loc10, 0) = m2;
    At<f32>(loc10, 0x4) = m1;
    u64 v15 = self->mUnk14A0;
    At<f32>(loc10, 0x8) = m3;
    At<f32>(loc10, 0xC) = m0 * v14;
    u64 r1 = Overlaps(m4, loc10, v13, v15);
    u32 m10;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u64 v16 = self->mUnk2C0;
        u32 m8;
        u64 l0 = v16;
        for (;;) {
            if (l0 == 0) {
                u32 v17 = self->mUnkEF8;
                m8 = (v17 > 6) ? 0 : ((0x5Au >> (v17 & 31)) & 1);
                break;
            } else {
                u64 v18 = At<u64>(l0, 0x18);
                u64 v19 = At<u64>(l0, 0x20);
                u64 v20 = At<u64>(l0, 0x28);
                u64 t8 = (u64)(v18 + (u64)((s64)v20 >> 1));
                u64 m6;
                if ((((u32)v20 >> 0) & 1) == 0) {
                    m6 = v19;
                } else {
                    u64 t9 = (u64)((u8*)At<u64>(t8, 0)) + v19;
                    m6 = At<u64>(t9, 0);
                }
                u64 v23 = At<u64>(l0, 0x10);
                u64 r2 = ((u64 (*)(u64, void*))m6)(t8, a1);
                if ((((u32)r2 >> 0) & 1) == 0) {
                    l0 = v23;
                    continue;
                } else {
                    m8 = 0;
                    break;
                }
            }
        }
        m10 = m8;
    } else {
        m10 = 0;
    }
    return m10;
}

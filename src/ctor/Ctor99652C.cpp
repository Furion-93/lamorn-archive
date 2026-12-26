// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct Obj99652C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_710099652C(Obj99652C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710099652C");

// 0x710099652C
void Fn_710099652C(Obj99652C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
        u64 v6 = self->mUnk18;
        m20 = v6;
    }
    if (m20 != 0) {
        u8* v7 = At<u8*>(G_710182C348, 0x10);
        u64 t8 = (u64)(v7) + (((m20 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v9 = At<u64>(t8, 0);
        u64 v10 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (v9 == 0) ? v10 : v9;
        if (t9 != 0) {
            ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m20);
        }
    }
    u64 v13 = self->mUnk08;
    if (v13 != 0) {
        u8* v14 = At<u8*>(G_710182C348, 0x10);
        u64 t13 = (u64)(v14) + (((v13 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v16 = At<u64>(t13, 0);
        u64 v17 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (v16 == 0) ? v17 : v16;
        if (t14 == 0) {
            return;
        }
        u64 v18 = At<u64>(t14, 0);
        u64 v19 = At<u64>(v18, 0x30);
        ((u64 (*)(u64, u64, u64))v19)(t14, v13, v19);
        return;
    }
}

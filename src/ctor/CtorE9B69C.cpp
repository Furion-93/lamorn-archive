// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B9540[] __asm__("g_71017B9540");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjE9B69C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitE9B69C(ObjE9B69C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E9B69C
void InitE9B69C(ObjE9B69C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mUnk00 = G_71017B9540;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != (u8*)t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk20;
        m20 = v6;
    }
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C348, 0x20);
    u64 m36;
    u64 m37;
    u64 m38;
    if (m20 != 0) {
        u64 t5 = (u64)(m20 - v8);  // warm 1
        u64 t6 = (u64)(t5 >> 17);  // warm 1
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t8 = (u64)((u8*)v7) + t7;  // warm 1
        u64 v10 = At<u64>((void*)t8, 0x0);  // warm 1
        u64 t9 = (u64)((v10 == 0x0ull) ? v9 : v10);  // warm 1
        u64 m27;  // warm 1
        u64 m28;  // warm 1
        u64 m29;  // warm 1
        if (t9 == 0) {  // warm 1
            m27 = v8;  // cold
            m28 = v7;  // cold
            m29 = v9;  // cold
        } else {  // warm 1
            u64 v11 = At<u64>((void*)t9, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x30);  // cold
            ((void (*)(u64, u64))v12)(t9, m20);  // cold
            u64 v13 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v14 = At<u64>(G_710182C348, 0);  // cold
            u64 v15 = At<u64>(G_710182C348, 0x20);  // cold
            m27 = v14;  // cold
            m28 = v13;  // cold
            m29 = v15;  // cold
        }
        m36 = m27;  // warm 1
        m37 = m28;  // warm 1
        m38 = m29;  // warm 1
    } else {
        m36 = v8;
        m37 = v7;
        m38 = v9;
    }
    u64 t10 = (u64)((u64)(u64)self - m36);
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 t13 = (u64)((u8*)m37) + t12;
    u64 v16 = At<u64>((void*)t13, 0x0);
    u64 t14 = (u64)((v16 == 0x0ull) ? m38 : v16);
    if (t14 == 0) {
        return;  // cold
    } else {
        u64 v17 = At<u64>((void*)t14, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x30);
        ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
        return;
    }
}

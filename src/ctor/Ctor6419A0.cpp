// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A98[] __asm__("g_71017B3A98");
extern u8 G_71017B3B48[] __asm__("g_71017B3B48");

struct Obj6419A0 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x16];
    u16 mUnk22;  // 0x22
    u8 mPad24[0x4];
    u16 mUnk28;  // 0x28
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_71006419A0(Obj6419A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006419A0");

// 0x71006419A0
void Fn_71006419A0(Obj6419A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk04;
    u32 m4;
    if (((v0 >> 6) & 1) != 0) {
        u32 t0 = (u32)(v0 & 0xFFFFFFBFu);
        u64 v1 = self->mUnk40;
        self->mUnk04 = t0;
        u64 v2 = (u64)(s16)self->mUnk28;
        u64 v3 = self->mUnk30;
        u64 v4 = At<u64>((u8*)self + (u64)v2, 0x0);
        u64 l8 = v4;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l8, 0x0);
            u64 t2 = (u64)(G_71017B3B48) + ((u64)v5 << 3);
            u64 v6 = At<u64>((void*)t2, 0x0);
            u64 r0 = ((u64 (*)(void*, u64, u64))v6)((u8*)l8 + 0x1, v1, v3);
            if (r0 != 0) {
                u64 nl8 = r0;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
        u32 v7 = self->mUnk04;
        u32 t3 = (u32)(v7 | 0x80u);
        self->mUnk04 = t3;
        m4 = t3;
    } else {
        m4 = v0;
    }
    u32 m13;
    if (((m4 >> 7) & 1) != 0) {
        u32 t4 = (u32)(m4 & 0xFFFFFF7Fu);
        u64 v8 = self->mUnk40;
        u64 v9 = self->mUnk48;
        self->mUnk04 = t4;
        u64 v10 = (u64)(s16)self->mUnk28;
        u8* t5 = (u8*)self + v10;
        u64 v11 = At<u64>((void*)t5, 0x8);
        u64 l14 = v11;
        for (;;) {
            u32 v12 = (u32)At<u8>((void*)l14, 0x0);
            u64 t6 = (u64)(G_71017B3A98) + ((u64)v12 << 3);
            u64 v13 = At<u64>((void*)t6, 0x0);
            u64 r1 = ((u64 (*)(void*, u64, u64))v13)((u8*)l14 + 0x1, v9, v8);
            if (r1 != 0) {
                l14 = r1;
                continue;
            } else {
                break;
            }
        }
        u32 v14 = self->mUnk04;
        u32 v15 = self->mUnk08;
        u32 t7 = (u32)(v15 & 0x300u);
        u32 t8 = (u32)(v14 | t7);
        u32 v16 = (u32)self->mUnk22;
        self->mUnk04 = t8;
        u32 t9 = (u32)(v16 + 0x1u);
        self->mUnk22 = (u16)t9;
        m13 = t8;
    } else {
        m13 = m4;
    }
    if (((m13 >> 8) & 1) != 0) {
        u32 t10 = (u32)(m13 & 0xFFFFFEFFu);
        u64 v17 = (u64)(s16)self->mUnk28;
        self->mUnk04 = t10;
        u32 v18 = (u32)self->mUnk22;
        u8* t11 = (u8*)self + v17;
        At<u16>((void*)t11, 0x28) = (u16)v18;
        u64 v19 = (u64)(s16)self->mUnk28;
        u8* t12 = (u8*)self + v19;
        u64 v20 = At<u64>((void*)t12, 0x20);
        if (!(v20 == 0)) {
            u64 l16 = v20;
            for (;;) {
                u64 v21 = At<u64>((void*)l16, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x18);
                ((u64 (*)(u64, u64))v22)(l16, a1);
                u64 v23 = At<u64>((void*)l16, 0x38);
                if (v23 != 0) {
                    u64 nl16 = v23;
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct Obj10818B8 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void Init10818B8(Obj10818B8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010818B8
void Init10818B8(Obj10818B8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkA0;
    u64 v1 = At<u64>(G_7101822E08, 0);
    u64 l16 = (u64)v0;
    for (;;) {
        u64 m37;
        u32 m38;
        if ((((u32)l16 >> 31) & 1) != 0) {
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m37 = v1;  // cold
            m38 = 0x0;  // cold
        } else {
            u32 v2 = self->mUnk90;
            u64 m29;
            u32 m30;
            if ((s32)(u32)l16 >= (s32)v2) {
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m29 = v1;  // warm 1
                m30 = 0x0;  // warm 1
            } else {
                u64 v3 = self->mUnk98;
                u64 t8 = (u64)(v3 + ((u64)(u32)(u32)l16 << 4));
                u64 v4 = At<u64>((void*)t8, 0x0);
                u64 v5 = At<u64>((void*)t8, 0x8);
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m22;
                if (v4 == 0) {
                    m22 = 0x0;  // warm 1
                } else {
                    u32 v6 = self->mUnkA0;
                    u64 v7 = self->mUnk98;
                    u64 t13 = (u64)(v7 + ((u64)v6 << 4));
                    u64 v8 = At<u64>((void*)t13, 0x0);
                    u64 v9 = At<u64>((void*)t13, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v10 = At<u64>((void*)v8, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x88);
                    Pair2 p0 = ((Pair2 (*)(u64))v11)(v8);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u32 t18 = (u32)((u32)r0 ^ 0x1u);
                    ReleaseRefWarm1((void*)v9);
                    m22 = t18;
                }
                m29 = v5;
                m30 = m22;
            }
            m37 = m29;
            m38 = m30;
        }
        ReleaseRefWarm1((void*)m37);
        if (((m38 >> 0) & 1) != 0) {
            u32 v16 = self->mUnkA0;  // warm 10
            u32 t27 = (u32)(v16 + 0x1u);  // warm 10
            self->mUnkA0 = t27;  // warm 10
            u64 nl16 = (u64)t27;  // warm 10
            l16 = nl16;  // warm 10
            continue;  // warm 10
        } else {
            break;
        }
    }
}

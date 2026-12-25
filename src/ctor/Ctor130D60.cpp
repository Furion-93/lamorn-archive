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

extern ENGINE_API u8 G_7101776810[] __asm__("g_7101776810");
extern u8 G_7101777A38[] __asm__("g_7101777A38");

struct Obj130D60 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    void* mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x28];
    void* mUnk90;  // 0x90
    u8 mPad98[0x18];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x84];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x200];
    u8 mUnk358;  // 0x358
};

void Init130D60(Obj130D60* self, u64 a1);

// 0x7100130D60
void Init130D60(Obj130D60* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk358;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk138;
        u64 v2 = self->mUnk140;
        At<u64>((void*)v1, 0x18) = v2;
        u32 v3 = (u32)self->mUnk148;
        if (v3 != 0) {
            u64 v4 = self->mUnk150;  // warm 10
            if (!(v4 == 0)) {  // warm 10
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
                u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);  // warm 1
                u64 y0 = p0.y;  // warm 1
            }
        }
    }
    u32 v7 = self->mUnkB0;
    self->mUnk90 = (G_7101776810 + 0x10);
    if (!((s32)v7 < (s32)0x1u)) {
        u64 l2 = 0x0;
        u64 l3 = (u64)((u64)self + 0xC0);
        u64 l4 = (u64)v7;
        for (;;) {  // warm
            u32 v8 = (u32)At<u8>((void*)l3, -0x8);  // warm 10
            u64 m24;  // warm 10
            u64 m25;  // warm 10
            if (v8 != 0) {  // warm 10
                u64 v9 = At<u64>((void*)l3, 0x0);  // warm 10
                u64 m20;  // warm 10
                u64 m21;  // warm 10
                if (v9 == 0) {  // warm 10
                    m20 = l3;  // warm 10
                    m21 = l4;  // warm 10
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);  // warm 10
                    At<u64>(frame, 0x8) = l3;  // warm 10
                    u64 v11 = At<u64>((void*)v10, 0x8);  // warm 10
                    Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);  // warm 10
                    u64 y1 = p1.y;  // warm 10
                    u64 v12 = At<u64>(frame, 0x8);  // warm 10
                    u32 v13 = self->mUnkB0;  // warm 10
                    m20 = v12;  // warm 10
                    m21 = (u64)v13;  // warm 10
                }
                m24 = m20;  // warm 10
                m25 = m21;  // warm 10
            } else {
                m24 = l3;  // warm 10
                m25 = l4;  // warm 10
            }
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)(u32)m25) {  // warm 10
                u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 10
                u64 nl3 = (u64)((u64)m24 + 0x10);  // warm 10
                u64 nl4 = m25;  // warm 10
                l2 = nl2;  // warm 10
                l3 = nl3;  // warm 10
                l4 = nl4;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
    }
    self->mUnk38 = (G_7101777A38 + 0x10);
    ReleaseRefAtWarm1((u8*)self + 0x60);
    ReleaseRefAtWarm1((u8*)self + 0x50);
    self->mUnk00 = (G_7101777A38 + 0x10);
    ReleaseRefAtWarm1((u8*)self + 0x28);
    u64 v26 = self->mUnk18;
    u32 m47;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m47 = t13;
    if ((s32)m47 <= (s32)0x0u) {
        u64 v27 = self->mUnk18;  // warm 10
        u64 v28 = At<u64>((void*)v27, 0x0);  // warm 10
        u64 v29 = At<u64>((void*)v28, 0x8);  // warm 10
        ((void (*)(u64))v29)(v27);  // warm 10
        return;  // warm 10
    } else {
        return;
    }
}

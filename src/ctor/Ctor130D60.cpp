// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101776810[] __asm__("g_7101776810");
extern u8 G_7101777A38[] __asm__("g_7101777A38");

struct Obj130D60 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x10];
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
    if (self->mUnk358 != 0) {
        u8* v1 = (u8*)self->mUnk138;
        At<u64>(v1, 0x18) = self->mUnk140;
        if (self->mUnk148 != 0) {
            u64 v4 = self->mUnk150;  // warm 10
            if (v4 != 0) {  // warm 10
                u8* v5 = At<u8*>(v4, 0);  // warm 1
                Pair2 p0 = ((Pair2 (*)(u64))At<u64>(v5, 0x8))(v4);  // warm 1
                u64 y0 = p0.y;  // warm 1
            }
        }
    }
    u32 v7 = self->mUnkB0;
    self->mUnk90 = G_7101776810 + 0x10;
    if (!((s32)v7 < (s32)1)) {
        u64 l2 = 0;
        u64 l3 = (u64)self + 0xC0;
        u64 l4 = (u64)v7;
        for (;;) {  // warm
            u32 v8 = At<u8>(l3, -8);  // warm 10
            u64 m24;  // warm 10
            u64 m25;  // warm 10
            if (v8 != 0) {  // warm 10
                u64 v9 = At<u64>(l3, 0);  // warm 10
                u64 m20;  // warm 10
                u64 m21;  // warm 10
                if (v9 == 0) {  // warm 10
                    m20 = l3;  // warm 10
                    m21 = l4;  // warm 10
                } else {
                    u8* v10 = At<u8*>(v9, 0);  // warm 10
                    At<u64>(frame, 0x8) = l3;  // warm 10
                    Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v10, 0x8))(v9);  // warm 10
                    u64 y1 = p1.y;  // warm 10
                    u32 v13 = self->mUnkB0;  // warm 10
                    m20 = At<u64>(frame, 0x8);  // warm 10
                    m21 = (u64)v13;  // warm 10
                }
                m24 = m20;  // warm 10
                m25 = m21;  // warm 10
            } else {
                m24 = l3;  // warm 10
                m25 = l4;  // warm 10
            }
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)(u32)m25) {  // warm 10
                l2 = (u64)l2 + 0x1;  // warm 10
                l3 = (u64)m24 + 0x10;  // warm 10
                l4 = m25;  // warm 10
                continue;  // warm 10
            }
            break;  // warm 10
        }
    }
    self->mUnk38 = G_7101777A38 + 0x10;
    ReleaseRefAtWarm1((u8*)self + 0x60);
    ReleaseRefAtWarm1((u8*)self + 0x50);
    self->mUnk00 = G_7101777A38 + 0x10;
    ReleaseRefAtWarm1((u8*)self + 0x28);
    if ((s32)DROP_REF_COUNT(self->mUnk18) <= 0) {
        u64 v27 = self->mUnk18;  // warm 10
        u64 v29 = (u64)VtableEntry(v27, 0x8);  // warm 10
        ((void (*)(u64))v29)(v27);  // warm 10
        return;  // warm 10
    }
}

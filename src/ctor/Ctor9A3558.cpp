// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
u64 ReservePodItems4F0278(void*, u64) __asm__("_Z21ReservePodItems4F0278P12PodItemArrayILm40EEm");

struct Obj9A3558 {
    u8 mPad00[0x190];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x24];
    u8 mUnk1C4;  // 0x1C4
};

struct Arg2_9A3558 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_71009A3558(Obj9A3558* self, u64 a1, Arg2_9A3558* a2, u64 a3, f32 f0) __asm__("Fn_71009A3558");

// 0x71009A3558
u64 Fn_71009A3558(Obj9A3558* self, u64 a1, Arg2_9A3558* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk1C4;
    u64 m20;
    if (v0 != 0) {
        m20 = (u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk190;
        u64 v2 = (u64)(s32)self->mUnk194;
        u64 m7;
        u64 m8;
        u64 m5;
        if ((u64)((u64)v1 + 0x1) > v2) {
            u32 t0 = (u32)v2 << 1;  // cold
            u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);  // cold
            u64 l0 = t2;  // cold
            for (;;) {  // cold
                u64 t3 = l0 << 1;  // cold
                if (l0 < (u64)((u64)v1 + 0x1)) {  // cold
                    l0 = t3;  // cold
                    continue;
                }
                break;
            }
            u64 r0 = ReservePodItems4F0278((u8*)self + 0x190, l0);  // cold
            u32 v3 = self->mUnk190;  // cold
            u32 v4 = self->mUnk194;  // cold
            m7 = (u64)v3;  // cold
            m8 = (u64)v4;  // cold
            m5 = r0;  // cold
        } else {
            m7 = v1;
            m8 = v2;
            m5 = (u64)self;
        }
        u64 v5 = a2->mUnk00;
        u32 v6 = a2->mUnk08;
        At<u64>(frame, 0x20) = v5;
        u64 v7 = At<u64>(kNoRef, 0);
        u64 v8 = At<u64>(G_71013CB29C, 0);
        u32 v9 = At<u32>(kNoRef, 0x10);
        At<u32>(frame, 0x28) = v6;
        At<u64>(frame, 0x8) = v7;
        At<u64>(frame, 0x10) = v8;
        At<u32>(frame, 0x18) = v9;
        u64 m15;
        u64 m13;
        if ((s32)(u32)m7 >= (s32)(u32)m8) {
            u32 t5 = (u32)(((u32)m8 == 0) ? 4 : ((u32)m8 << 1));  // cold
            u64 t6 = (u64)(s32)t5;  // cold
            u64 r1 = ReservePodItems4F0278((u8*)self + 0x190, t6);  // cold
            m15 = (u64)self->mUnk190;  // cold
            m13 = r1;  // cold
        } else {
            m15 = m7;
            m13 = m5;
        }
        self->mUnk190 = (u32)m15 + 1;
        u64 v11 = self->mUnk198;
        u64 t8 = v11 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0x28u;
        u64 v12 = At<u64>(frame, 0x20);
        u64 v13 = At<u64>(frame, 0x8);
        u64 v14 = At<u64>(frame, 0x10);
        At<f32>(t8, 0x10) = f0;
        At<u32>(t8, 0) = (u32)a3;
        At<u64>(t8, 0x4) = v12;
        u32 v15 = At<u32>(frame, 0x28);
        At<u64>(t8, 0x14) = v13;
        At<u64>(t8, 0x1C) = v14;
        At<u32>(t8, 0xC) = v15;
        At<u32>(t8, 0x24) = At<u32>(frame, 0x18);
        m20 = m13;
    }
    return m20;
}

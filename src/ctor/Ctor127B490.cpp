// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_CallDelegateSlot2(u64, u64, u64, void*) __asm__("_Z17CallDelegateSlot2P13DelegateSlot2PvjS1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj127B490 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u8 mPad9D4[0x28];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0xE0];
    u64 mUnkAE0;  // 0xAE0
};

u64 Fn_710127B490(Obj127B490* self, u64 a1, f32 f0) __asm__("Fn_710127B490");

// 0x710127B490
u64 Fn_710127B490(Obj127B490* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk9D0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(v0 << 2);
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)self + 0x9D4;
        u64 l3 = t0;
        for (;;) {
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // warm
            u32 v1 = At<u32>((void*)l2, 0x0);  // warm
            u64 m3;  // warm
            if (((v1 >> 31) & 1) != 0) {  // warm
                m3 = l1;  // warm
            } else {
                u32 v2 = self->mUnk9FC;  // warm
                u64 m2;  // warm
                if ((s32)v2 <= (s32)v1) {  // warm
                    m2 = l1;  // warm
                } else {
                    u64 v3 = At<u64>(G_71013CB294, 0);  // warm
                    u64 v4 = At<u64>(G_71013CB294, 0x8);  // warm
                    u32 v5 = At<u32>(G_71013CB294, 0x10);  // warm
                    At<u32>(frame, 0x10) = 0x0;  // warm
                    At<u64>(frame, 0x8) = 0x0;  // warm
                    At<u32>(frame, 0x24) = v5;  // warm
                    At<u64>(frame, 0x14) = v3;  // warm
                    At<u64>(frame, 0x1C) = v4;  // warm
                    At<u32>(frame, 0x38) = v5;  // warm
                    At<u64>(frame, 0x28) = v3;  // warm
                    At<u64>(frame, 0x30) = v4;  // warm
                    u64 t1 = (u64)((u64)(u64)((u8*)self + 0x734) + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x4Cu);  // warm
                    u32 v6 = At<u32>((void*)t1, 0x18);  // warm
                    At<u32>(frame, 0x3C) = 0xE;  // warm
                    Fn_memcpy((frame + 0x40), (frame + 0x8), 0x34);  // warm
                    u64 v7 = self->mUnkAE0;  // warm
                    At<u64>(frame, 0x74) = 0x0;  // warm
                    At<u32>(frame, 0x7C) = v6;  // warm
                    At<u32>(frame, 0x80) = 0xFFFFFFFF;  // warm
                    At<u64>(frame, 0x84) = 0x0;  // warm
                    At<u32>(frame, 0x8C) = 0x4;  // warm
                    u64 m0;  // warm
                    if (v7 == 0) {  // warm
                        m0 = v7;  // warm
                    } else {
                        u64 v8 = self->mUnk20;  // warm
                        u32 v9 = At<u32>((void*)v8, 0x18);  // warm
                        u64 r1 = Fn_CallDelegateSlot2(v7, a1, (u64)v9, (frame + 0x3C));  // warm
                        m0 = r1;  // warm
                    }
                    m2 = m0;  // warm
                }
                m3 = m2;  // warm
            }
            u64 t2 = (u64)(l3 - 0x4ull);  // warm
            if (l3 != 0x4ull) {  // warm
                u64 nl1 = m3;  // warm
                u64 nl3 = t2;  // warm
                l1 = nl1;  // warm
                l2 = nl2;  // warm
                l3 = nl3;  // warm
                continue;  // warm
            } else {
                m4 = m3;  // warm
                break;  // warm
            }
        }
        m6 = m4;
    }
    return m6;
}

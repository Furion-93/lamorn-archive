// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710035B9B8(void*, u64) __asm__("Fn_710035B9B8");
void Fn_7100F1F108(void*, void*) __asm__("Fn_7100F1F108");

struct Obj35BD08 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
};

u64 Fn_710035BD08(Obj35BD08* self, u64 a1) __asm__("Fn_710035BD08");

// 0x710035BD08
u64 Fn_710035BD08(Obj35BD08* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m21;
    u64 m18;
    u64 m19;
    if (((u32)(u64)v0 + 0x1 >= 0x41u) ? v1 == 0 : 0) {
        At<u64>(frame, 0x8) = a1;
        self->mUnk04 = 1;
        Fn_7100F1F108((u8*)self + 0x510, v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x28) = self;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)At<u64>(frame, 0x28) + 0xC;
            u64 l1 = (v2 + (v2 << 2)) << 2;
            for (;;) {
                Fn_710035B9B8((u8*)self + 0x510, l0);
                u64 t2 = l1 - 0x14ull;
                if (l1 == 0x14ull) {
                    break;
                }
                l0 = (u64)l0 + 0x14;
                l1 = t2;
            }
        }
        u64 v4 = At<u64>(frame, 0x28);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(v4, 0x518);
        u32 v7 = At<u8>(v4, 0x4);
        At<u64>(v4, 0x520) = v6;
        m21 = v7;
        m18 = v4;
        m19 = v5;
    } else {
        m21 = v1;
        m18 = (u64)self;
        m19 = a1;
    }
    u64 m26;
    if (m21 != 0) {
        Fn_710035B9B8((u8*)m18 + 0x510, m19);
        At<u64>(m18, 0x520) = At<u64>(m18, 0x518);
        m26 = m18;
    } else {
        u32 v9 = At<u32>(m19, 0x10);
        u64 v10 = (u64)(s32)At<u32>(m18, 0x8);
        u64 t3 = (u64)((u64)((u8*)m18 + 0x8) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
        u64 v11 = At<u64>(m19, 0);
        u64 v12 = At<u64>(m19, 0x8);
        At<u32>(t3, 0x14) = v9;
        At<u64>(t3, 0x4) = v11;
        At<u64>(t3, 0xC) = v12;
        At<u32>(m18, 0x8) = At<u32>(m18, 0x8) + 1;
        m26 = m18;
    }
    At<u32>(m26, 0) = At<u32>(m26, 0) + 1;
    return m26;
}

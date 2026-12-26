// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005C7890(void*, u64, f32) __asm__("Fn_71005C7890");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj5C77D8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init5C77D8(Obj5C77D8* self, u64 a1, f32 f0);

// 0x71005C77D8
u64 Init5C77D8(Obj5C77D8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m18;
    u64 m19;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m9;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = (u64)v0 + 0x40;
        u64 l7 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = At<u8>(l2, 0x28);  // warm
            u64 m3;  // warm
            u64 m4;  // warm
            u64 m5;  // warm
            u64 m2;  // warm
            u64 m1;  // warm
            u64 m6;  // warm
            u64 m7;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l1;  // warm
                At<u64>(frame, 0x8) = l7;  // warm
                At<u64>(frame, 0x10) = l6;  // warm
                u64 r0 = SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x8);  // warm
                u64 v5 = At<u64>(frame, 0x10);  // warm
                u64 v6 = At<u64>(frame, 0x18);  // warm
                u64 v7 = At<u64>(v4, 0x58);  // warm
                m3 = (u64)At<u32>(v4, 0x50);  // warm
                m4 = 0x30;  // warm
                m5 = v7;  // warm
                m2 = r0;  // warm
                m1 = v6;  // warm
                m6 = v5;  // warm
                m7 = v4;  // warm
            } else {
                m3 = l3;  // warm
                m4 = l4;  // warm
                m5 = l5;  // warm
                m2 = (u64)l2 + 0x30;  // warm
                m1 = l1;  // warm
                m6 = l6;  // warm
                m7 = l7;  // warm
            }
            u64 t0 = m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4;  // warm
            again = m2 != t0;  // warm
            m9 = m1;  // warm
            m10 = m2;  // warm
            l1 = m1;  // warm
            l2 = m2;  // warm
            l3 = m3;  // warm
            l4 = m4;  // warm
            l5 = m5;  // warm
            l6 = m6;  // warm
            l7 = m7;  // warm
        } while (again);  // warm
        m18 = m9;
        m19 = m10;
    } else {
        m18 = (u64)self;
        m19 = a1;
    }
    if (At<u8>(m18, 0x38) != 0) {
        return m18;
    }
    if ((At<u8>(m18, 0x1C) & 0xF8u) != 0xD8u) {
        return m18;
    }
    At<u8>(m18, 0x38) = 1;
    u64 v11 = At<u64>(m18, 0x30);
    return Fn_71005C7890((u8*)v11 + 0x8, m19, At<f32>(v11, 0x1C));
}

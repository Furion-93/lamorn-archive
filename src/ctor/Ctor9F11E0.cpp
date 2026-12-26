// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100552F74(u64, void*) __asm__("Fn_7100552F74");
u64 Fn_7100F23D28(u64, void*) __asm__("Fn_7100F23D28");

struct Obj9F11E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_9F11E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_71009F11E0(Obj9F11E0* self, Arg1_9F11E0* a1, u64 a2, f32 f0) __asm__("Fn_71009F11E0");

// 0x71009F11E0
Pair2 Fn_71009F11E0(Obj9F11E0* self, Arg1_9F11E0* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[8];
    alignas(8) u8 loc8[0x48];
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m42;
    u64 m44;
    if (v2 != v0 && v3 != v1) {
        u64 m28;
        u64 m29;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v3;
        u64 l5 = v2;
        for (;;) {  // warm
            At<u64>(loc0, 0) = l5;  // warm 10
            At<u64>(loc8, 0) = l4;  // warm 10
            u64 r0 = Fn_7100F23D28(a2, loc0);  // warm 10
            u64 m21;  // warm 10
            u64 m18;  // warm 10
            u64 m20;  // warm 10
            u64 m19;  // warm 10
            u64 m16;  // warm 10
            if ((((u32)r0 >> 0) & 1) == 0) {  // warm 10
                m21 = (u64)l5 + 0x14;  // cold
                m18 = l2;  // cold
                m20 = (u64)l4 + 0x60;  // cold
                m19 = l3;  // cold
                m16 = r0;  // cold
            } else {
                u64 m10;  // warm 10
                if (l5 == (u64)((u8*)l2 - 0x14)) {  // warm 10
                    m10 = r0;  // warm 10
                } else {
                    u64 m4;  // warm 10
                    if (l4 == (u64)((u8*)l3 - 0x60)) {  // warm 10
                        m4 = r0;  // warm 10
                    } else {
                        u64 v4 = At<u64>(l2, -0x14);  // warm 10
                        u64 v5 = At<u64>(l2, -0xC);  // warm 10
                        At<u32>(l5, 0x10) = At<u32>(l2, -4);  // warm 10
                        At<u64>(l5, 0) = v4;  // warm 10
                        At<u64>(l5, 0x8) = v5;  // warm 10
                        u64 r1 = Fn_7100552F74(l4, (u8*)l3 - 0x60);  // warm 10
                        m4 = r1;  // warm 10
                    }
                    m10 = m4;  // warm 10
                }
                m21 = l5;  // warm 10
                m18 = (u64)l2 - 0x14;  // warm 10
                m20 = l4;  // warm 10
                m19 = (u64)l3 - 0x60;  // warm 10
                m16 = m10;  // warm 10
            }
            if ((m21 == m18) || (m20 == m19)) {
                m28 = m18;  // warm 10
                m29 = m19;  // warm 10
                break;  // warm 10
            }
            l1 = m16;  // warm 10
            l2 = m18;  // warm 10
            l3 = m19;  // warm 10
            l4 = m20;  // warm 10
            l5 = m21;  // warm 10
        }
        m42 = m28;
        m44 = m29;
    } else {
        m42 = v0;
        m44 = v1;
    }
    return Pair2{m42, m44};
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71007D4950(u64, u64) __asm__("Fn_71007D4950");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjF3776C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitF3776C(ObjF3776C* self, u64 a1, f32 f0);

// 0x7100F3776C
u64 InitF3776C(ObjF3776C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m50;
    u64 m37;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m26;
        u64 m19;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = v0;
        u64 l4 = (u64)v0 + 0x40;
        u64 l5 = (u64)v1;
        u64 l6 = 0x30;
        u64 l7 = v2;
        u64 l8 = a1;
        u64 l9 = v2;
        for (;;) {
            u32 v3 = At<u8>(l9, 0x28);
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m13;
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m7;
            u64 m12;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l4;
                At<u64>(frame, 0x8) = l8;
                At<u64>(frame, 0x10) = l2;
                At<u64>(frame, 0) = l3;
                u64 r0 = SharedEntry30Vector_Erase(l4, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>(v4, 0x58);
                m8 = (u64)At<u32>(v4, 0x50);
                m9 = 0x30;
                m10 = v8;
                m13 = r0;
                m4 = r0;
                m5 = v6;
                m6 = v4;
                m7 = v7;
                m12 = v5;
            } else {
                m8 = l5;
                m9 = l6;
                m10 = l7;
                m13 = (u64)l9 + 0x30;
                m4 = l1;
                m5 = l2;
                m6 = l3;
                m7 = l4;
                m12 = l8;
            }
            u64 t0 = m10 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)(u32)m9;
            if (m13 == t0) {
                m26 = m12;
                m19 = m5;
                break;
            }
            u64 nl3 = m6;
            u64 nl7 = m10;
            l1 = m4;
            l2 = m5;
            l3 = nl3;
            l4 = m7;
            l5 = m8;
            l6 = m9;
            l7 = nl7;
            l8 = m12;
            l9 = m13;
        }
        m50 = m26;
        m37 = m19;
    } else {
        m50 = a1;
        m37 = (u64)self;
    }
    u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(m50, 0x10), 0x8)) + 0x7F5F0ull);
    return Fn_71007D4950(At<u64>(t1, 0), m37);
}

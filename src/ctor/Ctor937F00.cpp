// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(u64) __asm__("Fn_7100154340");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj937F00;

u64 Fn_7100937F00(Obj937F00* self, u8* a1) __asm__("Fn_7100937F00");

// 0x7100937F00
u64 Fn_7100937F00(Obj937F00* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0x2C) = 0;
    u64 m2;
    u32 m3;
    u64 m0;
    if (v0 == 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = a1;
        CInputStream_Read(a1, frame + 0x2C, 4, 0);
        u64 v1 = At<u64>(frame, 0);
        u64 v2 = At<u64>(frame, 0x8);
        u32 v3 = At<u32>(frame, 0x2C);
        m2 = v2;
        m3 = v3;
        m0 = v1;
    } else {
        u8* v4 = At<u8*>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v4) + v5;
        u32 v6 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m2 = (u64)a1;
        m3 = v6;
        m0 = (u64)self;
    }
    u32 t2 = (At<u32>(m2, 0x38) != 0) ? m3 : ((u32)__builtin_bswap32(m3));
    u64 m11;
    if (t2 != 0) {
        u64 v9 = At<u64>(m0, 0);
        u8* v10 = At<u8*>(m0, 0x8);
        At<u64>(frame, 0x8) = m2;
        u64 t3 = (u64)((u64)(v10 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t5 = (u64)(t3 + ((u64)(u32)t2 << 4));
        At<u64>(m0, 0) = (v9 > 8) ? v9 : 8;
        At<u64>(m0, 0x8) = t5;
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        u64 l2 = m2;
        for (;;) {
            At<u32>(frame, 0) = (u32)l1;
            Pair2 p1 = Fn_Measure(l2);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v11 = At<u64>(l0, 0);
            u64 m5;
            u64 m4;
            if (y1 != 0) {
                u64 v12 = At<u64>(l0, 0x8);
                m5 = (v11 > r1) ? v11 : r1;
                m4 = (((r1 + v12) - 1) & -r1) + y1;
            } else {
                u64 v13 = At<u64>(l0, 0x8);
                m5 = v11;
                m4 = v13;
            }
            u32 v14 = At<u32>(frame, 0);
            u32 t12 = v14 - 1;
            At<u64>(l0, 0) = m5;
            At<u64>(l0, 0x8) = m4;
            u64 v15 = At<u64>(frame, 0x8);
            if (v14 == 1) {
                break;
            }
            l1 = (u64)t12;
            l2 = v15;
        }
        m11 = l0;
    } else {
        m11 = m0;
    }
    return m11;
}

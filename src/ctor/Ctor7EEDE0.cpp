// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj7EEDE0;

Pair2 Fn_71007EEDE0(Obj7EEDE0* self, u8* a1, u64 a2) __asm__("Fn_71007EEDE0");

// 0x71007EEDE0
Pair2 Fn_71007EEDE0(Obj7EEDE0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0x2C) = 0;
    u64 m18;
    u64 m17;
    u64 m8;
    u64 m11;
    if (v0 == 0) {
        At<void*>(frame, 0x20) = self;
        At<u64>(frame, 0x10) = a2;
        At<void*>(frame, 0x18) = a1;
        Fn_CInputStream_Read(a1, frame + 0x2C, 4, 1);
        u64 v1 = At<u64>(frame, 0x10);
        u64 v2 = At<u64>(frame, 0x18);
        u64 v3 = At<u64>(frame, 0x20);
        m18 = (u64)(frame + 0x2C);
        m17 = v2;
        m8 = v3;
        m11 = v1;
    } else {
        m18 = At<u64>(a1, 0x20) + At<u64>(a1, 0x8);
        m17 = (u64)a1;
        m8 = (u64)self;
        m11 = a2;
    }
    u32 v6 = At<u32>(m18, 0);
    u32 v7 = At<u32>(m17, 0x38);
    u32 t2 = v6;
    if (!((v7 != 0)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(v6)));  // cold
    u64 v8 = At<u64>(m8, 0);
    u64 m21;
    u64 m19;
    if (t2 != 0) {
        u64 t3 = (v8 > 4) ? v8 : 4;
        u64 t4 = (u64)((u64)((u64)At<u64>(m8, 0x8) + 0x3) & 0xFFFFFFFFFFFFFFFCull);
        u64 t5 = (u64)(t4 + ((u64)(u32)t2 << 4));
        m21 = t3;
        m19 = t5;
    } else {
        u64 v10 = At<u64>(m8, 0x8);
        m21 = v8;
        m19 = v10;
    }
    At<u64>(m8, 0) = m21;
    At<u64>(m8, 0x8) = m19;
    u64 t6 = m11 & 0xFFFFull;
    u64 v11 = At<u64>(m17, 0x8);
    u64 m51;
    u64 m43;
    u64 m42;
    u64 m40;
    u64 m61;
    if (!((u32)((u32)m11 & 0xFFFFu) != 0)) {
        m51 = m17;
        m43 = v11;
        m42 = t6;
        m40 = m8;
        goto tail0;
    }
    {
        u64 v12 = At<u64>(m17, 0x10);
        u64 m26;
        u64 l0 = t6;
        u64 l1 = v11;
        for (;;) {
            u64 t7 = v12 - l1;
            u64 t8 = (l0 < t7) ? l0 : t7;
            if (t8 == 0) {
                u8* v13 = At<u8*>(m17, 0);
                At<u64>(frame, 0x20) = m8;
                At<u64>(frame, 0x10) = l1;
                At<u64>(frame, 0x18) = m17;
                u64 v14 = At<u64>(v13, 0x20);
                At<u64>(frame, 0x8) = t6;
                u64 r1 = ((u64 (*)(u64, u64, u64))v14)(m17, l0, m11);
                u64 v15 = At<u64>(frame, 0x8);
                u64 v16 = At<u64>(frame, 0x10);
                u64 v17 = At<u64>(frame, 0x18);
                u64 v18 = At<u64>(frame, 0x20);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m51 = v17;
                    m43 = v16;
                    m42 = v15;
                    m40 = v18;
                    goto tail0;
                } else {
                    m26 = v18;
                    break;
                }
            } else {
                u64 t9 = t8 + l1;
                u64 t10 = l0 - t8;
                if ((u8*)l0 == (u8*)t8) {
                    m51 = m17;
                    m43 = t9;
                    m42 = t6;
                    m40 = m8;
                    goto tail0;
                } else {
                    l0 = t10;
                    l1 = t9;
                    continue;
                }
            }
        }
        m61 = m26;
        goto tail1;
    }
    tail0:;
    {
        u64 v19 = At<u64>(m51, 0x30);
        At<u64>(m51, 0x8) = m43;
        At<u64>(m51, 0x30) = v19 + m42;
        m61 = m40;
    }
    tail1:;
    return Pair2{At<u64>(m61, 0), At<u64>(m61, 0x8)};
}

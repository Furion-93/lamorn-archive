// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710010C68C(void*, u64) __asm__("Fn_710010C68C");
void Fn_710010C700(void*, u64) __asm__("Fn_710010C700");

struct Obj10C550 {
    u8 mPad00[0x58];
    u64 mUnk58;  // 0x58
};

u64 Fn_710010C550(Obj10C550* self, u8* a1, u64 a2) __asm__("Fn_710010C550");

// 0x710010C550
u64 Fn_710010C550(Obj10C550* self, u8* a1, u64 a2) {
    u64 t0 = (u64)(((u64)a2 > 0x20ull) ? (u64)a2 : 0x20ull);
    u64 v1 = At<u64>((u8*)self->mUnk58, 0);
    u64 t1 = v1 & 0xFFFFFFFFFFFFFFF0ull;
    u64 m46;
    if ((u64)(v1 & 0xFFFFFFFFFFFFFFF0ull) == 0) {
        m46 = t1;
    } else {
        u32 v2 = (u32)At<u8>((void*)t1, 0);
        u64 m38;
        if (((v2 >> 0) & 1) != 0) {
            m38 = 0;  // cold
        } else {
            u64 v3 = At<u64>((void*)t1, 0x8);
            u64 t2 = (u64)(t0 + (u64)a1);
            u64 t3 = t2 - 1;
            u64 t6 = (u64)((v3 == 0) ? 0 : ((v3 - t1) - 0x10ull));
            u64 m28;
            if (t6 < t3) {
                m28 = 0;  // cold
            } else {
                Fn_710010C700(self, t1);
                u64 v4 = At<u64>((void*)t1, 0x8);
                u64 t7 = -t0;
                u64 t8 = t1 + 0x10ull;
                u64 t11 = ((v4 - t2) + t0) & t7;
                u64 m8;
                u64 m6;
                if (t8 == t11) {
                    m8 = v4;  // cold
                    m6 = t1;  // cold
                } else {
                    u64 t12 = t1 | 1;
                    At<u64>((void*)t11, 0x8) = 0;
                    At<u64>((void*)t11, -0x10) = t12;
                    At<u64>((void*)t11, -8) = v4;
                    At<u64>((void*)t11, 0) = 0;
                    u64 t14 = (u64)((At<u64>((void*)v4, 0) & 0xFull) | (u64)((u64)t11 - 0x10));
                    At<u64>((void*)v4, 0) = t14;
                    At<void*>((void*)t1, 0x8) = (u8*)t11 - 0x10;
                    Fn_710010C68C(self, t1);
                    m8 = At<u64>((void*)t11, -8);
                    m6 = (u64)((u64)t11 - 0x10);
                }
                if (m8 != 0) {
                    u64 t15 = m8 - m6;
                    u64 t16 = (u64)((u64)((u64)a1 + 0x2F) & 0xFFFFFFFFFFFFFFE0ull);
                    if (!((t15 - 0x10ull) <= t16)) {
                        u64 t18 = m6 + t16;
                        At<u64>((void*)t18, 0) = m6 | 1;
                        At<u64>((void*)t18, 0x8) = v4;
                        At<u64>((void*)t18, 0x10) = 0;
                        At<u64>((void*)t18, 0x18) = 0;
                        At<u64>((void*)v4, 0) = (At<u64>((void*)v4, 0) & 0xFull) | t18;
                        At<u64>((void*)m6, 0x8) = t18;
                        Fn_710010C68C(self, t18);
                    }
                }
                self->mUnk58 = m6;
                m28 = m6;
            }
            m38 = m28;
        }
        m46 = m38;
    }
    return m46;
}

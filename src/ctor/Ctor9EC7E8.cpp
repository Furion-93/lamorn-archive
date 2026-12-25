// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825360[] __asm__("g_7101825360") __attribute__((aligned(8)));
void Fn_FillPattern9EC87C(u64, u64, void*, u64) __asm__("_Z17FillPattern9EC87CPhmPKvm");

struct Obj9EC7E8 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71009EC7E8(Obj9EC7E8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71009EC7E8");

// 0x71009EC7E8
u32 Fn_71009EC7E8(Obj9EC7E8* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc1C[0x5];
    u64 v0 = self->mUnk00;
    u32 m41;
    if (v0 == 0) {
        m41 = 0x0;  // cold
    } else {
        u32 m34;
        if ((u64)a1 == 0) {
            m34 = 0x0;
        } else {
            u32 m27;
            if ((u64)a2 == 0) {
                m27 = 0x0;
            } else {
                u64 v1 = At<u64>(G_7101825360, 0);
                u32 m20;
                if (v1 > (u64)a1) {
                    m20 = 0x0;
                } else {
                    u64 v2 = At<u64>(G_7101825360, 0x8);
                    u64 t0 = (u64)((u64)a1 + (u64)a2);
                    u64 t1 = (u64)(v2 - v1);
                    u64 t2 = (u64)(v1 + t1);
                    u32 m13;
                    if (t2 < t0) {
                        m13 = 0x0;
                    } else {
                        u32 t3 = (u32)((u32)a1 | (u32)a2);
                        u32 m6;
                        if ((u64)((u64)t3 & 0xFFFFFull) != 0) {
                            m6 = 0x0;  // cold
                        } else {
                            u64 t4 = (u64)((u64)a1 - v1);
                            u64 t5 = (u64)((u64)a2 >> 20);
                            At<u8>(loc1C, 0x0) = (u8)(u32)a3;
                            u64 t6 = (u64)(v0 + (t4 >> 20));
                            Fn_FillPattern9EC87C(t6, t5, (loc1C + 0x0), 0x1);
                            m6 = 0x1;
                        }
                        m13 = m6;
                    }
                    m20 = m13;
                }
                m27 = m20;
            }
            m34 = m27;
        }
        m41 = m34;
    }
    return m41;
}

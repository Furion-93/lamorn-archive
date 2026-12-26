// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101825360[] __asm__("g_7101825360") __attribute__((aligned(8)));
void FillPattern9EC87C(u64, u64, void*, u64) __asm__("_Z17FillPattern9EC87CPhmPKvm");

struct Obj9EC7E8 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71009EC7E8(Obj9EC7E8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71009EC7E8");

// 0x71009EC7E8
u32 Fn_71009EC7E8(Obj9EC7E8* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc1C[5];
    u64 v0 = self->mUnk00;
    u32 m41;
    if (v0 == 0) {
        m41 = 0;  // cold
    } else {
        u32 m34;
        if ((u64)a1 == 0) {
            m34 = 0;
        } else {
            u32 m27;
            if ((u64)a2 == 0) {
                m27 = 0;
            } else {
                u64 v1 = At<u64>(G_7101825360, 0);
                u32 m20;
                if (v1 > (u64)a1) {
                    m20 = 0;
                } else {
                    u64 t2 = v1 + (At<u64>(G_7101825360, 0x8) - v1);
                    u32 m13;
                    if (t2 < ((u64)a1 + (u64)a2)) {
                        m13 = 0;
                    } else {
                        u32 m6;
                        if ((u64)((u64)((u32)a1 | (u32)a2) & 0xFFFFFull) != 0) {
                            m6 = 0;  // cold
                        } else {
                            u64 t5 = (u64)a2 >> 20;
                            At<u8>(loc1C, 0) = (u8)(u32)a3;
                            FillPattern9EC87C(v0 + (((u64)a1 - v1) >> 20), t5, loc1C, 1);
                            m6 = 1;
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

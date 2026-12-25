// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u32 Fn_71006F1430(void*, u64, u32, u32) __asm__("Fn_71006F1430");
u32 Fn_Get97BDD0(void*, u64) __asm__("_Z9Get97BDD0P9Obj97BDD0Ph");

struct Obj97BD3C {
    u8 mPad0[0x1F4];
    u32 mUnk1F4;  // 0x1F4
};

u32 Fn_710097BD3C(Obj97BD3C* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_710097BD3C");

// 0x710097BD3C
u32 Fn_710097BD3C(Obj97BD3C* self, u64 a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnk1F4;
    u32 t0 = (u32)(v0 - 0x1u);
    u32 m3;
    if (t0 > 0x7u) {
        m3 = 0xFFFFFFFF;  // cold
    } else {
        u32 m0;
        switch (t0) {
        case 0:
        case 2:
        case 4:
        case 6:
            {
                m0 = 0x0;
            }
            break;
        case 3:
        case 5:
        case 7:
            {
                u32 r0 = Fn_Get97BDD0(self, a1);
                u32 r1 = Fn_71006F1430(self, a1, (u64)v0, 0x2);
                u32 t1 = (u32)(r0 & r1);
                u32 t2 = (u32)(((u32)(t1 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
                m0 = t2;
            }
            break;
        case 1:
            {
                m0 = 0x2;
            }
            break;
        }
        m3 = m0;
    }
    return m3;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 MaskedChildSet_AddLow(u64, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");

struct Obj58A29C {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

void Init58A29C(Obj58A29C* self, u64 a1, f32 f0);

// 0x710058A29C
void Init58A29C(Obj58A29C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk10;
    u64 m11;
    if ((u32)v0 != 0) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)self + 0x18;
        u64 l4 = v0 << 3;
        for (;;) {
            u64 v1 = At<u64>(l3, 0);
            At<u64>(frame, 0x8) = l2;
            f32 r0 = MaskedChildSet_AddLow(l2, v1);
            u64 xj0_0 = JUNK_X(0);
            u64 v2 = At<u64>(frame, 0x8);
            u64 t1 = l4 - 8;
            if (l4 != 8) {
                l0 = r0;
                l1 = xj0_0;
                l2 = v2;
                l3 = (u64)l3 + 0x8;
                l4 = t1;
                continue;
            }
            m4 = xj0_0;
            break;
        }
        m11 = m4;
    } else {
        m11 = (u64)self;
    }

}

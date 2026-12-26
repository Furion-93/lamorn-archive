// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 DelegateOwner5966B0_InvokeFalse(u64) __asm__("_ZN19DelegateOwner5966B011InvokeFalseEv");
f32 DelegateOwner5966B0_InvokeTrue(u64) __asm__("_ZN19DelegateOwner5966B010InvokeTrueEv");

struct Obj596640 {
    u32 mUnk00;  // 0x00
};

u64 Get596640(Obj596640* self, u64 a1, u64 a2, f32 f0);

// 0x7100596640
u64 Get596640(Obj596640* self, u64 a1, u64 a2, f32 f0) {
    u64 m39;
    if ((u32)a2 == 0xEu) {
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v0 == 0) {
            m11 = (u64)self;
        } else {
            u64 m4;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)self;  // cold
            u64 l2 = (u64)self + 0x8;  // cold
            u64 l3 = v0 << 3;  // cold
            for (;;) {  // cold
                f32 r0 = DelegateOwner5966B0_InvokeFalse(At<u64>(l2, 0));
                u64 xj0_0 = JUNK_X(0);
                u64 t1 = l3 - 8;
                if (l3 == 8) {
                    m4 = xj0_0;
                    break;
                }
                l0 = r0;
                l1 = xj0_0;
                l2 = (u64)l2 + 0x8;
                l3 = t1;
            }
            m11 = m4;  // cold
        }
        m39 = m11;
    } else {
        u64 m32;
        if (((u32)a2 - 9) <= 2) {
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 m25;
            if ((u32)v2 == 0) {
                m25 = (u64)self;
            } else {
                u64 m18;
                f32 l4 = f0;
                u64 l5 = (u64)self;
                u64 l6 = (u64)self + 0x8;
                u64 l7 = v2 << 3;
                for (;;) {
                    f32 r1 = DelegateOwner5966B0_InvokeTrue(At<u64>(l6, 0));
                    u64 xj1_0 = JUNK_X(0);
                    u64 t4 = l7 - 8;
                    if (l7 == 8) {
                        m18 = xj1_0;
                        break;
                    }
                    l4 = r1;
                    l5 = xj1_0;
                    l6 = (u64)l6 + 0x8;
                    l7 = t4;
                }
                m25 = m18;
            }
            m32 = m25;
        } else {
            m32 = (u64)self;
        }
        m39 = m32;
    }
    return m39;
}

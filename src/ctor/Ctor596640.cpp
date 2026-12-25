// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_DelegateOwner5966B0_InvokeFalse(u64) __asm__("_ZN19DelegateOwner5966B011InvokeFalseEv");
f32 Fn_DelegateOwner5966B0_InvokeTrue(u64) __asm__("_ZN19DelegateOwner5966B010InvokeTrueEv");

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
            m11 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)(v0 << 3);  // cold
            u64 m4;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)(u64)self;  // cold
            u64 l2 = (u64)((u64)self + 0x8);  // cold
            u64 l3 = t0;  // cold
            for (;;) {  // cold
                u64 v1 = At<u64>((void*)l2, 0x0);
                f32 r0 = Fn_DelegateOwner5966B0_InvokeFalse(v1);
                u64 xj0_0 = JUNK_X(0);
                u64 t1 = (u64)(l3 - 0x8ull);
                if (l3 != 0x8ull) {
                    f32 nl0 = r0;
                    u64 nl1 = xj0_0;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = xj0_0;
                    break;
                }
            }
            m11 = m4;  // cold
        }
        m39 = m11;
    } else {
        u32 t2 = (u32)((u32)a2 - 0x9u);
        u64 m32;
        if (t2 <= 0x2u) {
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 m25;
            if ((u32)v2 == 0) {
                m25 = (u64)(u64)self;
            } else {
                u64 t3 = (u64)(v2 << 3);
                u64 m18;
                f32 l4 = f0;
                u64 l5 = (u64)(u64)self;
                u64 l6 = (u64)((u64)self + 0x8);
                u64 l7 = t3;
                for (;;) {
                    u64 v3 = At<u64>((void*)l6, 0x0);
                    f32 r1 = Fn_DelegateOwner5966B0_InvokeTrue(v3);
                    u64 xj1_0 = JUNK_X(0);
                    u64 t4 = (u64)(l7 - 0x8ull);
                    if (l7 != 0x8ull) {
                        f32 nl4 = r1;
                        u64 nl5 = xj1_0;
                        u64 nl6 = (u64)((u64)l6 + 0x8);
                        u64 nl7 = t4;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m18 = xj1_0;
                        break;
                    }
                }
                m25 = m18;
            }
            m32 = m25;
        } else {
            m32 = (u64)(u64)self;
        }
        m39 = m32;
    }
    return m39;
}

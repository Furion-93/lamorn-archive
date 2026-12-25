// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_InsertD9B688(void*, u64, u64, u64) __asm__("_Z12InsertD9B688P15BlockListD9B688P11BlockD9B688mPK10ItemD9B688");

struct ObjD9B9D8 {
    u8 mData[1];
};

void Fn_7100D9B9D8(ObjD9B9D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100D9B9D8");

// 0x7100D9B9D8
void Fn_7100D9B9D8(ObjD9B9D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 m13;
    u64 m10;
    u64 m14;
    void* m15;
    u64 m59;
    if ((u64)a2 != (u64)a4) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a3;
        u64 l3 = a2;
        for (;;) {
            u64 v0 = At<u64>(a1, 0x0);
            u64 v1 = At<u64>(a1, 0x8);
            u64 t0 = (u64)(l3 + (l2 << 4));
            u64 t1 = (u64)(t0 + 0x18ull);
            f32 r0 = Fn_InsertD9B688(self, v0, v1, t1);
            u64 xj0_0 = JUNK_X(0);
            u64 v2 = At<u64>((void*)l3, 0x10);
            u64 m1;
            u64 m0;
            if (l2 != (u64)((u64)v2 - 0x1)) {
                m1 = l3;
                m0 = (u64)((u64)l2 + 0x1);
            } else {
                u64 v3 = At<u64>((void*)l3, 0x8);
                m1 = v3;
                m0 = 0x0;
            }
            if (m1 == (u64)a4) {
                m13 = m0;
                m10 = xj0_0;
                m14 = m1;
                m15 = a1;
                goto tail0;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = m0;
                u64 nl3 = m1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    } else {
        m13 = a3;
        m10 = (u64)(u64)self;
        m14 = a2;
        m15 = a1;
        goto tail0;
    }
    tail0:;
    {
        u64 m40;
        if (m13 == (u64)a5) {
            m40 = m10;  // cold
        } else {
            u64 m27;
            u64 l4 = m10;
            u64 l5 = m13;
            u64 l6 = m14;
            for (;;) {
                u64 v4 = At<u64>((void*)m15, 0x0);
                u64 v5 = At<u64>((void*)m15, 0x8);
                u64 t2 = (u64)(l6 + (l5 << 4));
                u64 t3 = (u64)(t2 + 0x18ull);
                u64 r1 = ((u64 (*)(void*, u64, u64, u64))Fn_InsertD9B688)(self, v4, v5, t3);
                u64 v6 = At<u64>((void*)l6, 0x10);
                u64 m22;
                u64 m21;
                if (l5 != (u64)((u64)v6 - 0x1)) {
                    m22 = l6;
                    m21 = (u64)((u64)l5 + 0x1);
                } else {
                    u64 v7 = At<u64>((void*)l6, 0x8);
                    m22 = v7;
                    m21 = 0x0;
                }
                if (m22 == (u64)a4) {
                    if (m21 == (u64)a5) {
                        m27 = r1;  // cold
                        break;
                    } else {
                        u64 nl4 = r1;
                        u64 nl5 = m21;
                        u64 nl6 = m22;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                } else {
                    u64 nl4 = r1;
                    u64 nl5 = m21;
                    u64 nl6 = m22;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m40 = m27;
        }
        m59 = m40;
    }
}

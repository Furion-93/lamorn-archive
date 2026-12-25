// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_FindNotPositiveFF4E50(void*, u64, u64, u64) __asm__("_Z21FindNotPositiveFF4E5014RingIterFF4E50S_");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjFF4080 {
    u8 mData[1];
};

Pair2 Fn_7100FF4080(ObjFF4080* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100FF4080");

// 0x7100FF4080
Pair2 Fn_7100FF4080(ObjFF4080* self, u64 a1, u64 a2, u64 a3) {
    Pair2 p0 = Fn_FindNotPositiveFF4E50(self, a1, a2, a3);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m54;
    if (r0 != (u64)a2) {
        goto tail0;
    }
    {
        if (y0 != (u64)a3) {
            goto tail0;
        }
        m54 = a3;
        goto tail1;
    }
    tail0:;
    {
        u64 m35;
        if (r0 != (u64)a2) {
            goto tail2;
        }
        {
            if ((u64)((u64)y0 + 0x1) != (u64)a3) {
                goto tail2;
            }
            m35 = y0;
            goto tail3;
        }
        tail2:;
        {
            u64 t0 = (u64)(0x2ull - (u64)a3);
            u64 m20;
            u64 l0 = y0;
            u64 l1 = (u64)((u64)y0 + 0x1);
            for (;;) {
                u64 v0 = At<u64>((void*)r0, 0x0);
                u64 v1 = At<u64>((void*)r0, 0x8);
                u64 v2 = (u64)(s32)At<u32>((void*)r0, 0x18);
                u64 t1 = (u64)(l1 + v1);
                u64 t2 = (u64)((t1 < v2) ? 0x0ull : v2);
                u64 t3 = (u64)(v1 - t2);
                u64 t4 = (u64)(l1 + t3);
                u64 t5 = (u64)(v0 + t4 * 0x24ull);
                f32 v3 = At<f32>((void*)t5, 0x8);
                u64 m8;
                if (v3 <= 0.0f) {
                    m8 = l0;
                } else {
                    u64 t6 = (u64)(v1 + l0);
                    u64 t7 = (u64)((t6 < v2) ? 0x0ull : v2);
                    u64 t8 = (u64)(t6 - t7);
                    u64 t9 = (u64)(v0 + t8 * 0x24ull);
                    Fn_memcpy(t9, t5, 0x24);
                    m8 = (u64)((u64)l0 + 0x1);
                }
                if (r0 != (u64)a2) {
                    u64 nl0 = m8;
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u64 t10 = (u64)(t0 + l1);
                    if (t10 != 0x1ull) {
                        u64 nl0 = m8;
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m20 = m8;
                        break;
                    }
                }
            }
            m35 = m20;
        }
        tail3:;
        m54 = m35;
    }
    tail1:;
    return Pair2{r0, m54};
}

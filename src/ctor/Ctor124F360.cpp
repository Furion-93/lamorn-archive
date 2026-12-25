// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710124F4A0(void*, void*, u64) __asm__("Fn_710124F4A0");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj124F360 {
    u8 mData[1];
};

void Get124F360(Obj124F360* self, u8* a1, u64 a2);

// 0x710124F360
void Get124F360(Obj124F360* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0x2C];
    u64 t0 = (u64)((u64)a2 - 0x2ull);
    u64 m13;
    if ((s64)(u64)a2 < (s64)0x2ull) {
        m13 = (u64)(u64)self;
    } else {
        Fn_memcpy((u64)(u64)(loc4 + 0x0), (u64)(u64)self, 0x2C);
        u64 t1 = (u64)(t0 >> 1);
        u64 m7;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        for (;;) {
            u64 t2 = (u64)(l0 + (u64)(u64)((u8*)l1 + 0x1) * 0x2Cull);
            u64 t3 = (u64)(l1 << 1);
            u64 t4 = (u64)((0x1ull & ~((u64)0x7FFFFFFFFFFFFFFF << 1)) | ((l1 & 0x7FFFFFFFFFFFFFFF) << 1));
            u64 t5 = (u64)(t3 + 0x2ull);
            u64 m2;
            u64 m3;
            if ((s64)t5 >= (s64)(u64)a2) {
                m2 = t2;
                m3 = t4;
            } else {
                u64 t6 = (u64)(l0 + (u64)(u64)((u8*)l1 + 0x1) * 0x2Cull);
                f32 v0 = At<f32>((void*)t2, 0x48);
                f32 v1 = At<f32>((void*)t6, 0x1C);
                u64 m0;
                u64 m1;
                if (!(v1 < v0)) {
                    m0 = t2;
                    m1 = t4;
                } else {
                    u64 t7 = (u64)(t2 + 0x2Cull);
                    m0 = t7;
                    m1 = t5;
                }
                m2 = m0;
                m3 = m1;
            }
            Fn_memcpy(l0, m2, 0x2B);
            if ((s64)m3 <= (s64)t1) {
                u64 nl0 = m2;
                u64 nl1 = m3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m7 = m2;
                break;
            }
        }
        u64 m9;
        if (m7 == (u64)(u64)((u8*)a1 - 0x2C)) {
            u64 r2 = Fn_memcpy(m7, (u64)(u64)(loc4 + 0x0), 0x2B);
            m9 = r2;
        } else {
            Fn_memcpy(m7, (u64)(u64)(u8*)a1 - 0x2C, 0x2B);
            Fn_memcpy((u64)(u64)(u8*)a1 - 0x2C, (u64)(u64)(loc4 + 0x0), 0x2B);
            u64 t8 = (u64)((u64)(u64)((u8*)m7 + 0x2C) - (u64)(u64)self);
            u64 t9 = (u64)((s64)t8 >> 2);
            u64 t10 = (u64)(t9 * 0x2E8BA2E8BA2E8BA3ull);
            u64 r5 = Fn_710124F4A0(self, (u8*)m7 + 0x2C, t10);
            m9 = r5;
        }
        m13 = m9;
    }

}

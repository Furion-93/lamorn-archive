// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710124F150(void*, u64) __asm__("Fn_710124F150");
void Fn_Get124F360(void*, u64, u64) __asm__("_Z10Get124F360P10Obj124F360Phm");
void Fn_Init124F1D0(void*, u64, void*) __asm__("_Z11Init124F1D0P10Obj124F1D0mPh");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj124F030 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
};

void Fn_710124F030(Obj124F030* self, u64 a1, u64 a2) __asm__("Fn_710124F030");

// 0x710124F030
void Fn_710124F030(Obj124F030* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x2C];
    if (!((u64)(u64)self == (u64)a1)) {
        Fn_710124F150(self, a1);
        u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
        void* m6;
        if ((u8*)a1 == (u8*)a2) {
            m6 = self;
        } else {
            u64 t1 = (u64)((s64)t0 >> 2);
            u64 t2 = (u64)(t1 * 0x2E8BA2E8BA2E8BA3ull);
            u64 l0 = a1;
            for (;;) {
                f32 v0 = At<f32>((void*)l0, 0x1C);
                f32 v1 = self->mUnk1C;
                if (!(!(v0 < v1))) {
                    Fn_memcpy((u64)(u64)(loc4 + 0x0), l0, 0x2C);
                    Fn_memcpy(l0, (u64)(u64)self, 0x2B);
                    Fn_memcpy((u64)(u64)self, (u64)(u64)(loc4 + 0x0), 0x2B);
                    Fn_Init124F1D0(self, t2, self);
                }
                if ((u64)(u64)((u8*)l0 + 0x2C) != (u64)a2) {
                    l0 = (u64)(u64)(u8*)l0 + 0x2C;
                    continue;
                } else {
                    break;
                }
            }
            m6 = self;
        }
        if (!((s64)t0 < (s64)0x2Dull)) {
            u64 t3 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
            u64 t4 = (u64)(t3 >> 3);
            u64 l1 = a1;
            u64 l2 = t4;
            for (;;) {
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x2C;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                Fn_Get124F360(m6, l1, l2);
                if (l2 > 0x2ull) {
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

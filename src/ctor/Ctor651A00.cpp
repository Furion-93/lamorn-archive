// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj651A00 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init651A00(Obj651A00* self, u64 a1, u64 a2);

// 0x7100651A00
u64 Init651A00(Obj651A00* self, u64 a1, u64 a2) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 + (t1 >> 63));
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
        u64 m12;
        if ((u8*)t4 != (u8*)a2) {
            u64 t5 = (u64)(v0 + t3 * 0x58ull);  // cold
            u64 t6 = (u64)(t5 + 0x8ull);  // cold
            u64 l0 = t6;  // cold
            u64 l1 = a2;  // cold
            u64 l2 = t3;  // cold
            for (;;) {  // cold
                u64 t7 = (u64)(v0 + l2 * 0x58ull);
                u32 v2 = At<u32>((void*)l1, 0x0);
                At<u32>((void*)t7, 0x0) = v2;
                u64 v3 = (u64)(s32)At<u32>((void*)l1, 0x4);
                At<u32>((void*)t7, 0x4) = (u32)v3;
                if ((s32)(u32)v3 >= (s32)0x1u) {
                    u64 l3 = 0x0;
                    for (;;) {
                        u64 t8 = (u64)&((f32*)(l1))[l3];
                        u32 v4 = At<u32>((void*)t8, 0x8);
                        u64 t9 = (u64)&((f32*)(l0))[l3];
                        At<u32>((void*)t9, 0x0) = v4;
                        if (v3 == (u64)(u64)((u8*)l3 + 0x1)) {
                            break;
                        } else {
                            l3 = (u64)(u64)(u8*)l3 + 0x1;  // cold
                            continue;  // cold
                        }
                    }
                }
                At<u32>((void*)l1, 0x4) = 0x0;
                u64 v5 = self->mUnk08;
                u64 v6 = (u64)(s32)self->mUnk00;
                u64 t10 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x58u);
                if ((u8*)((u8*)l1 + 0x58) == (u8*)t10) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x58;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m12 = (u64)(u64)(u8*)l2 + 0x1;  // cold
        } else {
            m12 = t3;
        }
        self->mUnk00 = (u32)m12;
    }
    return a1;
}

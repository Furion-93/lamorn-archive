// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj753C14 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100753C14(Obj753C14* self) __asm__("Fn_7100753C14");

// 0x7100753C14
void Fn_7100753C14(Obj753C14* self) {
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x38u);
        u64 l0 = v1;
        for (;;) {  // warm
            u32 v2 = (u32)At<u8>((void*)l0, 0x1);  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = (u64)(s32)self->mUnk00;  // cold
                u64 v4 = self->mUnk08;  // cold
                u64 m6;  // cold
                if ((s32)(u32)v3 < (s32)0x1u) {  // cold
                    m6 = v4;  // cold
                } else {
                    u64 t1 = (u64)(v3 << 6);  // cold
                    u64 t2 = (u64)(t1 - (v3 << 3));  // cold
                    u64 t3 = (u64)(t2 >> 3);  // cold
                    u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);  // cold
                    u64 m1;  // cold
                    u64 l1 = v4;  // cold
                    u64 l2 = t4;  // cold
                    for (;;) {  // cold
                        u64 t5 = (u64)(l2 >> 1);  // cold
                        u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // cold
                        u64 t7 = (u64)(l2 + t6);  // cold
                        u64 t8 = (u64)(l1 + t5 * 0x38ull);  // cold
                        u32 v5 = (u32)At<u8>((void*)t8, 0x0);  // cold
                        u64 t9 = (u64)((v5 < v2) ? t7 : t5);  // cold
                        u64 t10 = (u64)((v5 < v2) ? (u64)((u64)t8 + 0x38) : l1);  // cold
                        if ((s64)t9 > (s64)0x0ull) {  // cold
                            u64 nl1 = t10;  // cold
                            u64 nl2 = t9;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;  // cold
                        } else {
                            m1 = t10;  // cold
                            break;  // cold
                        }
                    }
                    m6 = m1;  // cold
                }
                u64 t11 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u);  // cold
                if (!(m6 == t11)) {  // cold
                    u32 v6 = (u32)At<u8>((void*)m6, 0x0);  // cold
                    if (v6 <= v2) {  // cold
                        At<u64>((void*)l0, 0x8) = m6;  // cold
                    }
                }
            }
            if ((u64)((u64)l0 + 0x38) != t0) {  // cold
                l0 = (u64)((u64)l0 + 0x38);  // cold
                continue;  // cold
            } else {
                break;  // cold
            }
        }
    }
}

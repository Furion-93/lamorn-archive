// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj671B00 {
    u8 mPad0[0x8C848];
    u32 mUnk8C848;  // 0x8C848
    u8 mPad8C84C[0x4];
    u64 mUnk8C850;  // 0x8C850
};

u32 Fn_7100671B00(Obj671B00* self) __asm__("Fn_7100671B00");

// 0x7100671B00
u32 Fn_7100671B00(Obj671B00* self) {
    u64 v0 = (u64)(s32)self->mUnk8C848;
    u32 m4;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk8C850;
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x30u);
        u64 t1 = (u64)(t0 - 0x30ull);
        u32 m0;
        u64 l0 = (u64)(u64)self;
        u64 l1 = t1;
        u64 l2 = (u64)(u64)(u8*)v1 + 0x8;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u32 t2 = (u32)(~v2);
            u32 t3 = (u32)(t2 >> 31);
            if (((v2 >> 31) & 1) == 0) {
                m0 = t3;
                break;
            } else {
                if (l1 == 0) {
                    m0 = t3;
                    break;
                } else {
                    u64 nl0 = (u64)t3;
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x30;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        m4 = m0;
    } else {
        m4 = 0x0;
    }
    return m4;
}

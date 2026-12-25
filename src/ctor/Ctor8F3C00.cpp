// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8F3C00 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71008F3C00(Obj8F3C00* self, u64 a1) __asm__("Fn_71008F3C00");

// 0x71008F3C00
u64 Fn_71008F3C00(Obj8F3C00* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m5;
    if ((u32)v0 == 0) {
        m5 = 0x0;  // cold
    } else {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x258u);
        u64 m0;
        u64 l0 = (u64)(u64)self;
        u64 l1 = a1;
        for (;;) {
        cont0:;
            u64 v2 = At<u64>((void*)l1, 0x0);
            u64 v3 = At<u64>((void*)l1, 0x8);
            u64 l2 = v1;
            u64 l3 = t0;
            for (;;) {
                u64 v4 = At<u64>((void*)l2, 0x0);
                if (v4 != v2) {
                    u64 t1 = (u64)(l3 - 0x258ull);
                    if (l3 == 0x258ull) {
                        m0 = 0x0;  // cold
                        goto brk0;  // cold
                    } else {
                        u64 nl2 = (u64)((u64)l2 + 0x258);
                        u64 nl3 = t1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                } else {
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    if (v5 != v3) {
                        u64 t2 = (u64)(l3 - 0x258ull);
                        if (l3 == 0x258ull) {
                            m0 = 0x0;  // cold
                            goto brk0;  // cold
                        } else {
                            u64 nl2 = (u64)((u64)l2 + 0x258);  // warm 10
                            u64 nl3 = t2;  // warm 10
                            l2 = nl2;  // warm 10
                            l3 = nl3;  // warm 10
                            continue;  // warm 10
                        }
                    } else {
                        u32 v6 = At<u32>((void*)l2, 0x2C);
                        if (v6 == 0x1u) {
                            m0 = l2;  // cold
                            goto brk0;  // cold
                        } else {
                            u64 nl0 = l2;
                            u64 nl1 = (u64)((u64)l2 + 0xA0);
                            l0 = nl0;
                            l1 = nl1;
                            goto cont0;
                        }
                    }
                }
            }
        }
        brk0:;
        m5 = m0;
    }
    return m5;
}

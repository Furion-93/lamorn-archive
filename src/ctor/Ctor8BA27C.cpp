// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008BA310(u64) __asm__("Fn_71008BA310");

struct Obj8BA27C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_71008BA27C(Obj8BA27C* self, u64 a1) __asm__("Fn_71008BA27C");

// 0x71008BA27C
u64 Fn_71008BA27C(Obj8BA27C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk34;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)(v0 << 3);
        u64 l0 = t0;
        u64 l1 = (u64)(u64)(u8*)self + 0x38;
        for (;;) {  // warm
            u32 v1 = At<u32>((void*)l1, 0x0);  // cold
            if (v1 == (u32)a1) {  // cold
                u64 t1 = (u64)((u64)(u64)((u8*)self + 0x38) + (v0 << 3));  // cold
                if (l1 == t1) {  // cold
                    return (u64)(u64)self;  // cold
                } else {
                    u32 v2 = At<u32>((void*)l1, 0x4);  // cold
                    u32 t2 = (u32)(v2 - 0x1u);  // cold
                    At<u32>((void*)l1, 0x4) = t2;  // cold
                    if (!(v2 != 0x1u)) {  // cold
                        u64 v3 = (u64)(s32)self->mUnk34;  // cold
                        u64 t3 = (u64)(l1 - (u64)(u64)((u8*)self + 0x38));  // cold
                        u64 t4 = (u64)((s64)t3 >> 3);  // cold
                        u64 t5 = (u64)((u64)(u64)((u8*)self + 0x38) + (v3 << 3));  // cold
                        u64 m3;  // cold
                        if (t5 == (u64)(u64)((u8*)l1 + 0x8)) {  // cold
                            m3 = t4;  // cold
                        } else {
                            u64 l2 = (u64)(u64)(u8*)l1 + 0x8;  // cold
                            u64 l3 = t4;  // cold
                            for (;;) {  // cold
                                u64 v4 = At<u64>((void*)l2, 0x0);  // cold
                                u64 t6 = (u64)&((u64*)((u8*)self + 0x38))[l3];  // cold
                                At<u64>((void*)t6, 0x0) = v4;  // cold
                                u64 v5 = (u64)(s32)self->mUnk34;  // cold
                                u64 t7 = (u64)((u64)(u64)((u8*)self + 0x38) + (v5 << 3));  // cold
                                if ((u64)(u64)((u8*)l2 + 0x8) != t7) {  // cold
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;  // cold
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;  // cold
                                    l2 = nl2;  // cold
                                    l3 = nl3;  // cold
                                    continue;  // cold
                                } else {
                                    break;  // cold
                                }
                            }
                            m3 = (u64)(u64)(u8*)l3 + 0x1;  // cold
                        }
                        self->mUnk34 = (u32)m3;  // cold
                    }
                    u64 v6 = self->mUnk00;  // cold
                    return Fn_71008BA310(v6);  // cold
                }
            } else {
                u64 t8 = (u64)(l0 - 0x8ull);  // cold
                if (l0 != 0x8ull) {  // cold
                    u64 nl0 = t8;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    return (u64)(u64)self;  // cold
                }
            }
        }
    } else {
        u64 t9 = (u64)((u64)(u64)((u8*)self + 0x38) + (v0 << 3));
        if ((u64)(u64)((u8*)self + 0x38) == t9) {
            return (u64)(u64)self;
        } else {
            u32 v7 = self->mUnk3C;
            u32 t10 = (u32)(v7 - 0x1u);
            self->mUnk3C = t10;
            if (!(v7 != 0x1u)) {
                u64 v8 = (u64)(s32)self->mUnk34;
                u64 t11 = (u64)((u64)(u64)((u8*)self + 0x38) - (u64)(u64)((u8*)self + 0x38));
                u64 t12 = (u64)((s64)t11 >> 3);
                u64 t13 = (u64)((u64)(u64)((u8*)self + 0x38) + (v8 << 3));
                u64 m10;
                if (t13 == (u64)(u64)((u8*)self + 0x40)) {
                    m10 = t12;
                } else {
                    u64 l4 = (u64)(u64)(u8*)self + 0x40;
                    u64 l5 = t12;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l4, 0x0);
                        u64 t14 = (u64)&((u64*)((u8*)self + 0x38))[l5];
                        At<u64>((void*)t14, 0x0) = v9;
                        u64 v10 = (u64)(s32)self->mUnk34;
                        u64 t15 = (u64)((u64)(u64)((u8*)self + 0x38) + (v10 << 3));
                        if ((u64)(u64)((u8*)l4 + 0x8) != t15) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m10 = (u64)(u64)(u8*)l5 + 0x1;
                }
                self->mUnk34 = (u32)m10;
            }
            u64 v11 = self->mUnk00;
            return Fn_71008BA310(v11);
        }
    }
}

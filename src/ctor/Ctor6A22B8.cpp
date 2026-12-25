// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj6A22B8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x98];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x33];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0xF];
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x8];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x18];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x2];
    u8 mUnk126;  // 0x126
};

f32 Fn_71006A22B8(Obj6A22B8* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1) __asm__("Fn_71006A22B8");

// 0x71006A22B8
f32 Fn_71006A22B8(Obj6A22B8* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x20];
    At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk14 = (u32)a3;
    self->mUnk104 = 0xFFFFFFFF;
    u32 t1 = (u32)(((u32)a4 == 0x1u) ? 1 : 0);
    self->mUnk08 = (u32)a3;
    self->mUnk126 = (u8)t1;
    self->mUnk00 = (u32)a2;
    f32 t2 = 3.4028234663852886e+38f;
    if ((!(f0 >= 1.8446742974197924e+19f)))  // warm 100
        t2 = (f32)(f0 * f0);  // warm 100
    self->mUnkF4 = t2;
    f32 m0;
    if (!(f1 >= 1.8446742974197924e+19f)) {
        f32 t3 = f1 * f1;  // cold
        m0 = t3;  // cold
    } else {
        m0 = 3.4028234663852886e+38f;
    }
    self->mUnkF8 = m0;
    self->mUnk120 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkE4 = 0x0;
    At<u32>(frame, 0x8) = 0xBCA078F7;
    At<void*>(frame, 0x10) = (u8*)self + 0x4;
    At<u8>(frame, 0x18) = 0x0;
    if (!((u32)((u32)a2 + 0x1u) == 0)) {
        u64 t4 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v0 = At<u64>((void*)t6, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != (u32)a2)) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t7 = (u32)(v2 & 0x6u);
                if (!(t7 != 0x2u)) {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    if (!(v3 == 0)) {
                        u64 l0 = (u64)(u64)(frame + 0x8);
                        u64 l1 = 0xBCA078F7;
                        for (;;) {  // warm
                            u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                            if (!((u32)l1 == 0)) {  // cold
                                u64 v5 = At<u64>((void*)v3, 0xF0);  // cold
                                u64 v6 = (u64)(s32)At<u32>((void*)v3, 0xE8);  // cold
                                u64 m8;  // cold
                                u64 t11 = (u64)(v6 << 2);  // cold
                                u8* e3 = (u8*)((u64)((u8*)v5 + (t11)));  // cold
                                if ((u8*)v5 == e3) {  // cold
                                    u64 t8 = (u64)(v5 + (v6 << 2));  // cold
                                    u64 m1;  // cold
                                    if (v5 == t8) {  // cold
                                        m1 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 t9 = (u64)(v5 - v5);  // cold
                                        u64 v7 = At<u64>((void*)v3, 0xB0);  // cold
                                        u64 t10 = (u64)(v7 + t9);  // cold
                                        m1 = t10;  // cold
                                    }
                                    m8 = m1;  // cold
                                } else {
                                    u64 m3;  // cold
                                    u8* l2 = (u8*)(v5);  // cold
                                    for (;;) {  // cold
                                        u32 v8 = At<u32>(l2, 0x0);  // cold
                                        if (v8 == (u32)l1) {  // cold
                                            u64 t12 = (u64)(v5 + (v6 << 2));  // cold
                                            if ((u64)l2 == t12) {  // cold
                                                m3 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;  // cold
                                            } else {
                                                u64 t13 = (u64)((u64)l2 - v5);  // cold
                                                u64 v9 = At<u64>((void*)v3, 0xB0);  // cold
                                                u64 t14 = (u64)(v9 + t13);  // cold
                                                m3 = t14;  // cold
                                                break;  // cold
                                            }
                                        } else {
                                            u8* nl2 = l2 + 0x4;  // cold
                                            if (nl2 != e3) {  // cold
                                                l2 = nl2;  // cold
                                                continue;  // cold
                                            } else {
                                                m3 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;  // cold
                                            }
                                        }
                                    }
                                    m8 = m3;  // cold
                                }
                                u32 v10 = At<u32>((void*)m8, 0x0);  // cold
                                At<u32>((void*)v4, 0x0) = v10;  // cold
                            }
                            u32 v11 = (u32)At<u8>((void*)l0, 0x10);  // cold
                            if (v11 != 0) {  // cold
                                if (l0 == (u64)(u64)((frame + 0x8))) {  // cold
                                    break;  // cold
                                } else {
                                    u32 v12 = At<u32>((void*)v4, 0x0);  // cold
                                    if ((u32)(v12 + 0x1u) != 0) {  // cold
                                        u32 v13 = At<u32>((void*)l0, 0x18);  // cold
                                        u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                                        u64 nl1 = (u64)v13;  // cold
                                        l0 = nl0;  // cold
                                        l1 = nl1;  // cold
                                        continue;  // cold
                                    } else {
                                        break;  // cold
                                    }
                                }
                            } else {
                                if (l0 == (u64)(u64)((frame + 0x8))) {  // cold
                                    break;  // cold
                                } else {
                                    u32 v14 = At<u32>((void*)l0, 0x18);  // cold
                                    u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                                    u64 nl1 = (u64)v14;  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    continue;  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return m0;
}

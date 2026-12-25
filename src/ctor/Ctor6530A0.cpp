// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71006530A0(u64, void*) __asm__("Fn_71006530A0");
void Fn_7100653730(u64, u64, void*) __asm__("Fn_7100653730");

struct Obj6530A0 {
    u8 mData[1];
};

u64 Init6530A0(Obj6530A0* self, u64 a1, f32 f0);

// 0x71006530A0
u64 Init6530A0(Obj6530A0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m17;
    if ((s64)t0 >= (s64)0x18ull) {
        u64 m13;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xFBull) {
                if ((u64)(u64)((u8*)l1 + 0xC) >= l2) {
                    m13 = l1;
                    break;
                } else {
                    f32 l4 = l0;
                    u64 l5 = l1;
                    u64 l6 = (u64)(u64)(u8*)l1 + 0xC;
                    for (;;) {
                        f32 v0 = At<f32>((void*)l5, 0x14);
                        u64 v1 = At<u64>((void*)l6, 0x0);
                        u64 m3;
                        if (l6 <= l1) {
                            m3 = l6;
                        } else {
                            u64 m1;
                            u64 l7 = l6;
                            for (;;) {
                                f32 v2 = At<f32>((void*)l7, -0x4);
                                if (!(v0 < v2)) {
                                    m1 = l7;
                                    break;
                                } else {
                                    u64 v3 = At<u64>((void*)l7, -0xC);
                                    u32 v4 = At<u32>((void*)l7, -0x4);
                                    At<u64>((void*)l7, 0x0) = v3;
                                    At<u32>((void*)l7, 0x8) = v4;
                                    if ((u64)(u64)((u8*)l7 - 0xC) > l1) {
                                        l7 = (u64)(u64)(u8*)l7 - 0xC;
                                        continue;
                                    } else {
                                        m1 = (u64)(u64)(u8*)l7 - 0xC;
                                        break;
                                    }
                                }
                            }
                            m3 = m1;
                        }
                        At<u64>((void*)m3, 0x0) = v1;
                        At<f32>((void*)m3, 0x8) = v0;
                        if ((u64)(u64)((u8*)l6 + 0xC) < l2) {
                            f32 nl4 = v0;
                            u64 nl5 = l6;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m13 = l1;
                    break;
                }
            } else {
                At<u64>(frame, 0x28) = l2;
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l1 + t2 * 0xCull);
                Fn_7100653730(l1, t3, (u8*)l2 - 0xC);
                f32 v5 = At<f32>((void*)t3, 0x8);
                void* m10;
                u64 l8 = l1;
                u64 l9 = (u64)(u64)(u8*)l2 - 0x18;
                for (;;) {
                    u64 l10 = l8;
                    u64 l11 = l8;
                    for (;;) {
                        f32 v6 = At<f32>((void*)l11, 0x14);
                        if (v6 < v5) {
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0xC;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l12 = (u64)(u64)(u8*)l9 + 0xC;
                    for (;;) {
                        f32 v7 = At<f32>((void*)l12, -0x4);
                        if (v5 < v7) {
                            l12 = (u64)(u64)(u8*)l12 - 0xC;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l11 + 0xC) >= (u64)(u64)((u8*)l12 - 0xC)) {
                        m10 = (u8*)l10 + 0xC;
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)l11, 0xC);
                        At<u64>(frame, 0x0) = v8;
                        u32 v9 = At<u32>((void*)l11, 0x14);
                        At<u32>(frame, 0x8) = v9;
                        u32 v10 = At<u32>((void*)l12, -0x4);
                        u64 v11 = At<u64>((void*)l12, -0xC);
                        At<u64>((void*)l11, 0xC) = v11;
                        At<u32>((void*)l11, 0x14) = v10;
                        At<u32>((void*)l12, -0x4) = v9;
                        At<u64>((void*)l12, -0xC) = v8;
                        u64 nl8 = (u64)(u64)(u8*)l11 + 0xC;
                        u64 nl9 = (u64)(u64)(u8*)l12 - 0x18;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                f32 r1 = Fn_71006530A0(l1, m10);
                u64 v12 = At<u64>(frame, 0x28);
                u64 t4 = (u64)(v12 - (u64)(u64)m10);
                if ((s64)t4 <= (s64)0x17ull) {
                    m13 = (u64)(u64)m10;
                    break;
                } else {
                    f32 nl0 = r1;
                    u64 nl1 = (u64)(u64)m10;
                    u64 nl2 = v12;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
        m17 = m13;
    } else {
        m17 = (u64)(u64)self;
    }
    return m17;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710017EE10(u64, void*, u64) __asm__("Fn_710017EE10");

struct Obj17EE10 {
    u8 mData[1];
};

u64 Fn_710017EE10(Obj17EE10* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710017EE10");

// 0x710017EE10
u64 Fn_710017EE10(Obj17EE10* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m20;
    if ((s64)t0 < (s64)0x18ull) {
        m20 = (u64)(u64)self;
    } else {
        u64 m17;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xFBull) {
                if ((u64)(u64)((u8*)l1 + 0xC) >= (u64)(u64)a1) {
                    m17 = l1;
                    break;
                } else {
                    f32 l3 = l0;
                    u64 l4 = (u64)(u64)(u8*)l1 + 0xC;
                    u64 l5 = l1;
                    for (;;) {
                        f32 v0 = At<f32>((void*)l5, 0xC);
                        u64 v1 = At<u64>((void*)l5, 0x10);
                        u64 m3;
                        if (l4 <= l1) {
                            m3 = l4;
                        } else {
                            u64 m1;
                            u64 l6 = l4;
                            for (;;) {
                                f32 v2 = At<f32>((void*)l6, -0xC);
                                if (!(v0 > v2)) {
                                    m1 = l6;
                                    break;
                                } else {
                                    u64 v3 = At<u64>((void*)l6, -0xC);
                                    At<u64>((void*)l6, 0x0) = v3;
                                    u32 v4 = At<u32>((void*)l6, -0x4);
                                    At<u32>((void*)l6, 0x8) = v4;
                                    if ((u64)(u64)((u8*)l6 - 0xC) > l1) {
                                        l6 = (u64)(u64)(u8*)l6 - 0xC;
                                        continue;
                                    } else {
                                        m1 = (u64)(u64)(u8*)l6 - 0xC;
                                        break;
                                    }
                                }
                            }
                            m3 = m1;
                        }
                        At<f32>((void*)m3, 0x0) = v0;
                        At<u64>((void*)m3, 0x4) = v1;
                        if ((u64)(u64)((u8*)l4 + 0xC) < (u64)(u64)a1) {
                            f32 nl3 = v0;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0xC;
                            u64 nl5 = l4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m17 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                f32 v5 = At<f32>((void*)l1, 0x0);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l1 + t2 * 0xCull);
                f32 v6 = At<f32>((void*)t3, 0x0);
                f32 m6;
                if (!(v6 > v5)) {
                    m6 = v6;
                } else {
                    u64 v7 = At<u64>((void*)l1, 0x0);
                    At<u64>(frame, 0x0) = v7;
                    u32 v8 = At<u32>((void*)l1, 0x8);
                    At<u32>(frame, 0x8) = v8;
                    u32 v9 = At<u32>((void*)t3, 0x8);
                    u64 v10 = At<u64>((void*)t3, 0x0);
                    At<u64>((void*)l1, 0x0) = v10;
                    At<u32>((void*)l1, 0x8) = v9;
                    At<u64>((void*)t3, 0x0) = v7;
                    At<u32>((void*)t3, 0x8) = v8;
                    f32 v11 = At<f32>((void*)t3, 0x0);
                    m6 = v11;
                }
                f32 v12 = At<f32>(a1, -0xC);
                f32 m9;
                if (!(v12 > m6)) {
                    m9 = m6;
                } else {
                    u64 v13 = At<u64>((void*)t3, 0x0);
                    u32 v14 = At<u32>((void*)t3, 0x8);
                    u64 v15 = At<u64>(a1, -0x8);
                    At<u32>(a1, -0x4) = v14;
                    At<u64>(a1, -0xC) = v13;
                    f32 v16 = At<f32>((void*)l1, 0x0);
                    u64 m7;
                    if (!(v12 > v16)) {
                        m7 = t3;
                    } else {
                        u64 v17 = At<u64>((void*)l1, 0x0);
                        u32 v18 = At<u32>((void*)l1, 0x8);
                        At<u64>((void*)t3, 0x0) = v17;
                        At<u32>((void*)t3, 0x8) = v18;
                        m7 = l1;
                    }
                    At<f32>((void*)m7, 0x0) = v12;
                    At<u64>((void*)m7, 0x4) = v15;
                    f32 v19 = At<f32>((void*)t3, 0x0);
                    m9 = v19;
                }
                void* m13;
                void* m14;
                u64 l7 = l1;
                u64 l8 = (u64)(u64)(u8*)a1 - 0x18;
                for (;;) {
                    u64 t4 = (u64)((u64)(u64)a1 - l7);
                    u64 l9 = l7;
                    u64 l10 = t4;
                    for (;;) {
                        f32 v20 = At<f32>((void*)l9, 0xC);
                        if (v20 > m9) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0xC;
                            u64 nl10 = (u64)(u64)(u8*)l10 - 0xC;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l11 = (u64)(u64)(u8*)l8 + 0xC;
                    for (;;) {
                        f32 v21 = At<f32>((void*)l11, -0xC);
                        if (m9 > v21) {
                            l11 = (u64)(u64)(u8*)l11 - 0xC;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l9 + 0xC) >= (u64)(u64)((u8*)l11 - 0xC)) {
                        m13 = (u8*)l9 + 0xC;
                        m14 = (u8*)l10 - 0xC;
                        break;
                    } else {
                        u64 v22 = At<u64>((void*)l9, 0xC);
                        At<u64>(frame, 0x0) = v22;
                        u32 v23 = At<u32>((void*)l9, 0x14);
                        At<u32>(frame, 0x8) = v23;
                        u32 v24 = At<u32>((void*)l11, -0x4);
                        u64 v25 = At<u64>((void*)l11, -0xC);
                        At<u64>((void*)l9, 0xC) = v25;
                        At<u32>((void*)l9, 0x14) = v24;
                        At<u32>((void*)l11, -0x4) = v23;
                        At<u64>((void*)l11, -0xC) = v22;
                        u64 nl7 = (u64)(u64)(u8*)l9 + 0xC;
                        u64 nl8 = (u64)(u64)(u8*)l11 - 0x18;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r0 = Fn_710017EE10(l1, m13, a2);
                if ((s64)(u64)(u64)m14 > (s64)0x17ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m13;
                    u64 nl2 = (u64)(u64)m14;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m17 = (u64)(u64)m13;
                    break;
                }
            }
        }
        m20 = m17;
    }
    return m20;
}

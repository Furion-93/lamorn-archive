// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71012780A0(u64, void*) __asm__("Fn_71012780A0");

struct Obj12780A0 {
    u8 mData[1];
};

u64 Init12780A0(Obj12780A0* self, u8* a1, f32 f0);

// 0x71012780A0
u64 Init12780A0(Obj12780A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m22;
    if ((s64)t0 < (s64)0x18ull) {
        m22 = (u64)(u64)self;
    } else {
        u64 m19;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xFBull) {
                if ((u64)(u64)((u8*)l1 + 0xC) >= (u64)(u64)a1) {
                    m19 = l1;
                    break;
                } else {
                    f32 l3 = l0;
                    u64 l4 = l1;
                    u64 l5 = (u64)(u64)(u8*)l1 + 0xC;
                    for (;;) {
                        f32 v0 = At<f32>((void*)l4, 0x10);
                        f32 v1 = At<f32>((void*)l4, 0x14);
                        u32 v2 = At<u32>((void*)l5, 0x0);
                        u64 m3;
                        if (l5 <= l1) {
                            m3 = l5;
                        } else {
                            u64 m1;
                            u64 l6 = l5;
                            for (;;) {
                                f32 v3 = At<f32>((void*)l6, -0x8);
                                if (!(v0 < v3)) {
                                    m1 = l6;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l6, -0xC);
                                    u32 v5 = At<u32>((void*)l6, -0x4);
                                    At<u64>((void*)l6, 0x0) = v4;
                                    At<u32>((void*)l6, 0x8) = v5;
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
                        At<u32>((void*)m3, 0x0) = v2;
                        At<f32>((void*)m3, 0x4) = v0;
                        At<f32>((void*)m3, 0x8) = v1;
                        if ((u64)(u64)((u8*)l5 + 0xC) < (u64)(u64)a1) {
                            f32 nl3 = v1;
                            u64 nl4 = l5;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m19 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                f32 v6 = At<f32>((void*)l1, 0x4);
                u64 t3 = (u64)(l1 + t2 * 0xCull);
                f32 v7 = At<f32>((void*)t3, 0x4);
                f32 m7;
                if (!(v7 < v6)) {
                    m7 = v7;
                } else {
                    u64 v8 = At<u64>((void*)l1, 0x0);
                    u32 v9 = At<u32>((void*)t3, 0x8);
                    u64 v10 = At<u64>((void*)t3, 0x0);
                    At<u64>((void*)l1, 0x0) = v10;
                    u32 v11 = At<u32>((void*)l1, 0x8);
                    At<u32>((void*)l1, 0x8) = v9;
                    At<u64>((void*)t3, 0x0) = v8;
                    At<u32>((void*)t3, 0x8) = v11;
                    f32 v12 = At<f32>((void*)t3, 0x4);
                    m7 = v12;
                }
                f32 v13 = At<f32>(a1, -0x8);
                f32 m10;
                if (!(v13 < m7)) {
                    m10 = m7;
                } else {
                    u64 v14 = At<u64>((void*)t3, 0x0);
                    u32 v15 = At<u32>((void*)t3, 0x8);
                    u32 v16 = At<u32>(a1, -0xC);
                    f32 v17 = At<f32>(a1, -0x4);
                    At<u32>(a1, -0x4) = v15;
                    At<u64>(a1, -0xC) = v14;
                    f32 v18 = At<f32>((void*)l1, 0x4);
                    u64 m9;
                    void* m8;
                    if (!(v13 < v18)) {
                        m9 = t3;
                        m8 = (u8*)t3 + 0x4;
                    } else {
                        u64 v19 = At<u64>((void*)l1, 0x0);
                        u32 v20 = At<u32>((void*)l1, 0x8);
                        At<u32>((void*)t3, 0x8) = v20;
                        At<u64>((void*)t3, 0x0) = v19;
                        m9 = l1;
                        m8 = (u8*)l1 + 0x4;
                    }
                    At<u32>((void*)m9, 0x0) = v16;
                    At<f32>((void*)m8, 0x0) = v13;
                    At<f32>((void*)m9, 0x8) = v17;
                    f32 v21 = At<f32>((void*)t3, 0x4);
                    m10 = v21;
                }
                void* m15;
                u64 l7 = (u64)(u64)(u8*)a1 - 0x18;
                u64 l8 = l1;
                for (;;) {
                    u64 l9 = l8;
                    u64 l10 = l8;
                    for (;;) {
                        f32 v22 = At<f32>((void*)l10, 0x10);
                        if (v22 < m10) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0xC;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0xC;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l11 = (u64)(u64)(u8*)l7 + 0xC;
                    for (;;) {
                        f32 v23 = At<f32>((void*)l11, -0x8);
                        if (m10 < v23) {
                            l11 = (u64)(u64)(u8*)l11 - 0xC;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l10 + 0xC) >= (u64)(u64)((u8*)l11 - 0xC)) {
                        m15 = (u8*)l9 + 0xC;
                        break;
                    } else {
                        u64 v24 = At<u64>((void*)l10, 0xC);
                        At<u64>(frame, 0x10) = v24;
                        u32 v25 = At<u32>((void*)l10, 0x14);
                        At<u32>(frame, 0x18) = v25;
                        u32 v26 = At<u32>((void*)l11, -0x4);
                        u64 v27 = At<u64>((void*)l11, -0xC);
                        At<u64>((void*)l10, 0xC) = v27;
                        At<u32>((void*)l10, 0x14) = v26;
                        At<u32>((void*)l11, -0x4) = v25;
                        At<u64>((void*)l11, -0xC) = v24;
                        u64 nl7 = (u64)(u64)(u8*)l11 - 0x18;
                        u64 nl8 = (u64)(u64)(u8*)l10 + 0xC;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r0 = Fn_71012780A0(l1, m15);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m15);
                if ((s64)t4 > (s64)0x17ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m15;
                    u64 nl2 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m19 = (u64)(u64)m15;
                    break;
                }
            }
        }
        m22 = m19;
    }
    return m22;
}

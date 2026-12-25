// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710048D9A0(u64, void*) __asm__("Fn_710048D9A0");

struct Obj48D9A0 {
    u8 mData[1];
};

u64 Fn_710048D9A0(Obj48D9A0* self, u64 a1, f32 f0) __asm__("Fn_710048D9A0");

// 0x710048D9A0
u64 Fn_710048D9A0(Obj48D9A0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m19;
    if ((s64)t0 >= (s64)0x8ull) {
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                f32 l4 = l0;
                u64 l5 = (u64)(u64)(u8*)l1 + 0x4;
                for (;;) {
                    if (l5 >= l2) {
                        break;
                    } else {
                        f32 v0 = At<f32>((void*)l5, 0x0);
                        u64 m2;
                        if (l5 <= l1) {
                            m2 = l5;
                        } else {
                            u64 m1;
                            u64 l6 = l5;
                            for (;;) {
                                f32 v1 = At<f32>((void*)l6, -0x4);
                                if (v0 < v1) {
                                    At<f32>((void*)l6, 0x0) = v1;
                                    if ((u64)(u64)((u8*)l6 - 0x4) > l1) {
                                        l6 = (u64)(u64)(u8*)l6 - 0x4;
                                        continue;
                                    } else {
                                        m1 = (u64)(u64)(u8*)l6 - 0x4;
                                        break;
                                    }
                                } else {
                                    m1 = l6;
                                    break;
                                }
                            }
                            m2 = m1;
                        }
                        At<f32>((void*)m2, 0x0) = v0;
                        f32 nl4 = v0;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m15 = l1;
                break;
            } else {
                u64 t1 = (u64)(l3 >> 3);
                f32 v2 = At<f32>((void*)l1, 0x0);
                At<u64>(frame, 0x28) = l2;
                u64 t2 = (u64)(l1 + (t1 << 2));
                f32 v3 = At<f32>((void*)t2, 0x0);
                f32 m3;
                if (!(v3 < v2)) {
                    m3 = v3;
                } else {
                    At<f32>((void*)l1, 0x0) = v3;
                    At<f32>((void*)t2, 0x0) = v2;
                    m3 = v2;
                }
                u64 v4 = At<u64>(frame, 0x28);
                f32 v5 = At<f32>((void*)v4, -0x4);
                f32 m5;
                if (!(v5 < m3)) {
                    m5 = m3;
                } else {
                    u64 v6 = At<u64>(frame, 0x28);
                    At<f32>((void*)v6, -0x4) = m3;
                    f32 v7 = At<f32>((void*)l1, 0x0);
                    u64 m4;
                    if (!(v5 < v7)) {
                        m4 = t2;
                    } else {
                        At<f32>((void*)t2, 0x0) = v7;
                        m4 = l1;
                    }
                    At<f32>((void*)m4, 0x0) = v5;
                    f32 v8 = At<f32>((void*)t2, 0x0);
                    m5 = v8;
                }
                u64 v9 = At<u64>(frame, 0x28);
                void* m13;
                void* m11;
                u64 l7 = (u64)(u64)(u8*)v9 - 0x8;
                u64 l8 = l1;
                for (;;) {
                    u64 t3 = (u64)(v9 - l8);
                    f32 m7;
                    u64 l9 = t3;
                    u64 l10 = l8;
                    for (;;) {
                        f32 v10 = At<f32>((void*)l10, 0x4);
                        if (v10 < m5) {
                            u64 nl9 = (u64)(u64)(u8*)l9 - 0x4;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m7 = v10;
                            break;
                        }
                    }
                    f32 m8;
                    u64 l11 = (u64)(u64)(u8*)l7 + 0x4;
                    for (;;) {
                        f32 v11 = At<f32>((void*)l11, -0x4);
                        if (m5 < v11) {
                            l11 = (u64)(u64)(u8*)l11 - 0x4;
                            continue;
                        } else {
                            m8 = v11;
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l10 + 0x4) >= (u64)(u64)((u8*)l11 - 0x4)) {
                        m13 = (u8*)l10 + 0x4;
                        m11 = (u8*)l9 - 0x4;
                        break;
                    } else {
                        At<f32>((void*)l10, 0x4) = m8;
                        At<f32>((void*)l11, -0x4) = m7;
                        u64 nl7 = (u64)(u64)(u8*)l11 - 0x8;
                        u64 nl8 = (u64)(u64)(u8*)l10 + 0x4;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                At<void*>(frame, 0x8) = m11;
                f32 r0 = Fn_710048D9A0(l1, m13);
                u64 v12 = At<u64>(frame, 0x8);
                u64 v13 = At<u64>(frame, 0x28);
                if ((s64)v12 > (s64)0x7ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m13;
                    u64 nl2 = v13;
                    u64 nl3 = v12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = (u64)(u64)m13;
                    break;
                }
            }
        }
        m19 = m15;
    } else {
        m19 = (u64)(u64)self;
    }
    return m19;
}

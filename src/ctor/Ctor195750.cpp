// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100195750(u64, void*) __asm__("Fn_7100195750");

struct Obj195750 {
    u8 mData[1];
};

u64 Init195750(Obj195750* self, u64 a1, f32 f0);

// 0x7100195750
u64 Init195750(Obj195750* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m18;
    if ((s64)t0 >= (s64)0x8ull) {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0x53ull) {
                u64 t1 = (u64)(l3 >> 3);
                u32 v0 = At<u32>((void*)l1, 0x0);
                At<u64>(frame, 0x18) = l2;
                u64 t2 = (u64)(l1 + (t1 << 2));
                u32 v1 = At<u32>((void*)t2, 0x0);
                u32 m0;
                if (v1 >= v0) {
                    m0 = v1;
                } else {
                    At<u32>((void*)l1, 0x0) = v1;
                    At<u32>((void*)t2, 0x0) = v0;
                    m0 = v0;
                }
                u64 v2 = At<u64>(frame, 0x18);
                u32 v3 = At<u32>((void*)v2, -0x4);
                u32 m2;
                if (v3 >= m0) {
                    m2 = m0;
                } else {
                    u64 v4 = At<u64>(frame, 0x18);
                    At<u32>((void*)v4, -0x4) = m0;
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    u64 m1;
                    if (v3 >= v5) {
                        m1 = t2;
                    } else {
                        At<u32>((void*)t2, 0x0) = v5;
                        m1 = l1;
                    }
                    At<u32>((void*)m1, 0x0) = v3;
                    u32 v6 = At<u32>((void*)t2, 0x0);
                    m2 = v6;
                }
                u64 v7 = At<u64>(frame, 0x18);
                void* m8;
                u64 l4 = (u64)(u64)(u8*)v7 - 0x8;
                u64 l5 = l1;
                for (;;) {
                    u32 m3;
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l7, 0x4);
                        if (v8 < m2) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m3 = v8;
                            break;
                        }
                    }
                    u32 m4;
                    u64 l8 = (u64)(u64)(u8*)l4 + 0x4;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l8, -0x4);
                        if (m2 < v9) {
                            l8 = (u64)(u64)(u8*)l8 - 0x4;
                            continue;
                        } else {
                            m4 = v9;
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l7 + 0x4) >= (u64)(u64)((u8*)l8 - 0x4)) {
                        m8 = (u8*)l6 + 0x4;
                        break;
                    } else {
                        At<u32>((void*)l7, 0x4) = m4;
                        At<u32>((void*)l8, -0x4) = m3;
                        u64 nl4 = (u64)(u64)(u8*)l8 - 0x8;
                        u64 nl5 = (u64)(u64)(u8*)l7 + 0x4;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r0 = Fn_7100195750(l1, m8);
                u64 v10 = At<u64>(frame, 0x18);
                u64 t3 = (u64)(v10 - (u64)(u64)m8);
                if ((s64)t3 > (s64)0x7ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m8;
                    u64 nl2 = v10;
                    u64 nl3 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = (u64)(u64)m8;
                    break;
                }
            } else {
                u64 l9 = (u64)(u64)(u8*)l1 + 0x4;
                for (;;) {
                    if (l9 >= l2) {
                        break;
                    } else {
                        u32 v11 = At<u32>((void*)l9, 0x0);
                        u64 m12;
                        if (l9 <= l1) {
                            m12 = l9;
                        } else {
                            u64 m10;
                            u64 l10 = l9;
                            for (;;) {
                                u32 v12 = At<u32>((void*)l10, -0x4);
                                if (v11 >= v12) {
                                    m10 = l10;
                                    break;
                                } else {
                                    At<u32>((void*)l10, 0x0) = v12;
                                    if ((u64)(u64)((u8*)l10 - 0x4) > l1) {
                                        l10 = (u64)(u64)(u8*)l10 - 0x4;
                                        continue;
                                    } else {
                                        m10 = (u64)(u64)(u8*)l10 - 0x4;
                                        break;
                                    }
                                }
                            }
                            m12 = m10;
                        }
                        At<u32>((void*)m12, 0x0) = v11;
                        l9 = (u64)(u64)(u8*)l9 + 0x4;
                        continue;
                    }
                }
                m14 = l1;
                break;
            }
        }
        m18 = m14;
    } else {
        m18 = (u64)(u64)self;
    }
    return m18;
}

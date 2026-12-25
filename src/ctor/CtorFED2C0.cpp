// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100FED2C0(u64, void*) __asm__("Fn_7100FED2C0");

struct ObjFED2C0 {
    u8 mData[1];
};

u64 InitFED2C0(ObjFED2C0* self, u8* a1, f32 f0);

// 0x7100FED2C0
u64 InitFED2C0(ObjFED2C0* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m17;
    if ((s64)t0 < (s64)0x10ull) {
        m17 = (u64)(u64)self;
    } else {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xA7ull) {
                u64 l3 = (u64)(u64)(u8*)l1 + 0x8;
                for (;;) {
                    if (l3 >= (u64)(u64)a1) {
                        break;
                    } else {
                        u64 v0 = At<u64>((void*)l3, 0x0);
                        u64 m2;
                        if (l3 <= l1) {
                            m2 = l3;
                        } else {
                            u64 m0;
                            u64 l4 = l3;
                            for (;;) {
                                u64 v1 = At<u64>((void*)l4, -0x8);
                                if (v0 >= v1) {
                                    m0 = l4;
                                    break;
                                } else {
                                    At<u64>((void*)l4, 0x0) = v1;
                                    if ((u64)(u64)((u8*)l4 - 0x8) > l1) {
                                        l4 = (u64)(u64)(u8*)l4 - 0x8;
                                        continue;
                                    } else {
                                        m0 = (u64)(u64)(u8*)l4 - 0x8;
                                        break;
                                    }
                                }
                            }
                            m2 = m0;
                        }
                        At<u64>((void*)m2, 0x0) = v0;
                        l3 = (u64)(u64)(u8*)l3 + 0x8;
                        continue;
                    }
                }
                m14 = l1;
                break;
            } else {
                u64 t1 = (u64)(l2 >> 4);
                u64 v2 = At<u64>((void*)l1, 0x0);
                u64 t2 = (u64)(l1 + (t1 << 3));
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 m3;
                if (v3 >= v2) {
                    m3 = v3;
                } else {
                    At<u64>((void*)l1, 0x0) = v3;
                    At<u64>((void*)t2, 0x0) = v2;
                    m3 = v2;
                }
                u64 v4 = At<u64>(a1, -0x8);
                u64 m5;
                if (v4 >= m3) {
                    m5 = m3;
                } else {
                    At<u64>(a1, -0x8) = m3;
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    u64 m4;
                    if (v4 >= v5) {
                        m4 = t2;
                    } else {
                        At<u64>((void*)t2, 0x0) = v5;
                        m4 = l1;
                    }
                    At<u64>((void*)m4, 0x0) = v4;
                    u64 v6 = At<u64>((void*)t2, 0x0);
                    m5 = v6;
                }
                void* m11;
                u64 l5 = (u64)(u64)(u8*)a1 - 0x10;
                u64 l6 = l1;
                for (;;) {
                    u64 m6;
                    u64 l7 = l6;
                    u64 l8 = l6;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l8, 0x8);
                        if (v7 < m5) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m6 = v7;
                            break;
                        }
                    }
                    u64 m7;
                    u64 l9 = (u64)(u64)(u8*)l5 + 0x8;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l9, -0x8);
                        if (m5 < v8) {
                            l9 = (u64)(u64)(u8*)l9 - 0x8;
                            continue;
                        } else {
                            m7 = v8;
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l8 + 0x8) >= (u64)(u64)((u8*)l9 - 0x8)) {
                        m11 = (u8*)l7 + 0x8;
                        break;
                    } else {
                        At<u64>((void*)l8, 0x8) = m7;
                        At<u64>((void*)l9, -0x8) = m6;
                        u64 nl5 = (u64)(u64)(u8*)l9 - 0x10;
                        u64 nl6 = (u64)(u64)(u8*)l8 + 0x8;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                f32 r0 = Fn_7100FED2C0(l1, m11);
                u64 t3 = (u64)((u64)(u64)a1 - (u64)(u64)m11);
                if ((s64)t3 > (s64)0xFull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m11;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m14 = (u64)(u64)m11;
                    break;
                }
            }
        }
        m17 = m14;
    }
    return m17;
}

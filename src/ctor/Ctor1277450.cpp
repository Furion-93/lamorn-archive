// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7101277450(u64, void*) __asm__("Fn_7101277450");

struct Obj1277450 {
    u8 mData[1];
};

u64 Fn_7101277450(Obj1277450* self, u8* a1, f32 f0) __asm__("Fn_7101277450");

// 0x7101277450
u64 Fn_7101277450(Obj1277450* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m17;
    if ((s64)t0 < (s64)0x8ull) {
        m17 = (u64)(u64)self;
    } else {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x53ull) {
                u64 l3 = (u64)(u64)(u8*)l1 + 0x4;
                for (;;) {
                    if (l3 >= (u64)(u64)a1) {
                        break;
                    } else {
                        u32 v0 = At<u32>((void*)l3, 0x0);
                        u64 m2;
                        if (l3 <= l1) {
                            m2 = l3;
                        } else {
                            u64 m0;
                            u64 l4 = l3;
                            for (;;) {
                                u32 v1 = At<u32>((void*)l4, -0x4);
                                if ((s32)v0 >= (s32)v1) {
                                    m0 = l4;
                                    break;
                                } else {
                                    At<u32>((void*)l4, 0x0) = v1;
                                    if ((u64)(u64)((u8*)l4 - 0x4) > l1) {
                                        l4 = (u64)(u64)(u8*)l4 - 0x4;
                                        continue;
                                    } else {
                                        m0 = (u64)(u64)(u8*)l4 - 0x4;
                                        break;
                                    }
                                }
                            }
                            m2 = m0;
                        }
                        At<u32>((void*)m2, 0x0) = v0;
                        l3 = (u64)(u64)(u8*)l3 + 0x4;
                        continue;
                    }
                }
                m14 = l1;
                break;
            } else {
                u64 t1 = (u64)(l2 >> 3);
                u32 v2 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)(l1 + (t1 << 2));
                u32 v3 = At<u32>((void*)t2, 0x0);
                u32 m3;
                if ((s32)v3 >= (s32)v2) {
                    m3 = v3;
                } else {
                    At<u32>((void*)l1, 0x0) = v3;
                    At<u32>((void*)t2, 0x0) = v2;
                    m3 = v2;
                }
                u32 v4 = At<u32>(a1, -0x4);
                u32 m5;
                if ((s32)v4 >= (s32)m3) {
                    m5 = m3;
                } else {
                    At<u32>(a1, -0x4) = m3;
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    u64 m4;
                    if ((s32)v4 >= (s32)v5) {
                        m4 = t2;
                    } else {
                        At<u32>((void*)t2, 0x0) = v5;
                        m4 = l1;
                    }
                    At<u32>((void*)m4, 0x0) = v4;
                    u32 v6 = At<u32>((void*)t2, 0x0);
                    m5 = v6;
                }
                void* m11;
                u64 l5 = (u64)(u64)(u8*)a1 - 0x8;
                u64 l6 = l1;
                for (;;) {
                    u32 m6;
                    u64 l7 = l6;
                    u64 l8 = l6;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l8, 0x4);
                        if ((s32)v7 < (s32)m5) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m6 = v7;
                            break;
                        }
                    }
                    u32 m7;
                    u64 l9 = (u64)(u64)(u8*)l5 + 0x4;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l9, -0x4);
                        if ((s32)m5 < (s32)v8) {
                            l9 = (u64)(u64)(u8*)l9 - 0x4;
                            continue;
                        } else {
                            m7 = v8;
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l8 + 0x4) >= (u64)(u64)((u8*)l9 - 0x4)) {
                        m11 = (u8*)l7 + 0x4;
                        break;
                    } else {
                        At<u32>((void*)l8, 0x4) = m7;
                        At<u32>((void*)l9, -0x4) = m6;
                        u64 nl5 = (u64)(u64)(u8*)l9 - 0x8;
                        u64 nl6 = (u64)(u64)(u8*)l8 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                f32 r0 = Fn_7101277450(l1, m11);
                u64 t3 = (u64)((u64)(u64)a1 - (u64)(u64)m11);
                if ((s64)t3 > (s64)0x7ull) {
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

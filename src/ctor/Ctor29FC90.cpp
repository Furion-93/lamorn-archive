// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710029FC90(u64, void*) __asm__("Fn_710029FC90");

struct Obj29FC90 {
    u8 mData[1];
};

u64 Init29FC90(Obj29FC90* self, u8* a1, f32 f0);

// 0x710029FC90
u64 Init29FC90(Obj29FC90* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m25;
    if ((s64)t0 < (s64)0x20ull) {
        m25 = (u64)(u64)self;
    } else {
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x14Full) {
                if ((u64)(u64)((u8*)l1 + 0x10) >= (u64)(u64)a1) {
                    m22 = l1;
                    break;
                } else {
                    u64 l3 = l1;
                    u64 l4 = (u64)(u64)(u8*)l1 + 0x10;
                    for (;;) {
                        u64 v0 = At<u64>((void*)l3, 0x14);
                        At<u64>(frame, 0x10) = v0;
                        u32 v1 = At<u32>((void*)l3, 0x1C);
                        u32 v2 = At<u32>((void*)l4, 0x0);
                        At<u32>(frame, 0x18) = v1;
                        u64 m5;
                        if (l4 <= l1) {
                            m5 = l4;
                        } else {
                            u64 m2;
                            u64 l5 = l4;
                            for (;;) {
                                u32 v3 = At<u32>((void*)l5, -0x10);
                                if (v2 >= v3) {
                                    m2 = l5;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l5, -0x10);
                                    u64 v5 = At<u64>((void*)l5, -0x8);
                                    At<u64>((void*)l5, 0x0) = v4;
                                    At<u64>((void*)l5, 0x8) = v5;
                                    if ((u64)(u64)((u8*)l5 - 0x10) > l1) {
                                        l5 = (u64)(u64)(u8*)l5 - 0x10;
                                        continue;
                                    } else {
                                        m2 = (u64)(u64)(u8*)l5 - 0x10;
                                        break;
                                    }
                                }
                            }
                            m5 = m2;
                        }
                        At<u32>((void*)m5, 0x0) = v2;
                        u64 v6 = At<u64>(frame, 0x10);
                        u32 v7 = At<u32>(frame, 0x18);
                        At<u32>((void*)m5, 0xC) = v7;
                        At<u64>((void*)m5, 0x4) = v6;
                        if ((u64)(u64)((u8*)l4 + 0x10) < (u64)(u64)a1) {
                            u64 nl3 = l4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m22 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(l2 >> 5);
                u32 v8 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)(l1 + (t1 << 4));
                u32 v9 = At<u32>((void*)t2, 0x0);
                u64 m10;
                if (v9 >= v8) {
                    m10 = (u64)v9;
                } else {
                    u64 v10 = At<u64>((void*)l1, 0x0);
                    u64 v11 = At<u64>((void*)l1, 0x8);
                    u64 v12 = At<u64>((void*)t2, 0x0);
                    u64 v13 = At<u64>((void*)t2, 0x8);
                    At<u64>((void*)l1, 0x0) = v12;
                    At<u64>((void*)l1, 0x8) = v13;
                    At<u64>((void*)t2, 0x0) = v10;
                    At<u64>((void*)t2, 0x8) = v11;
                    u64 t3 = (u64)(v10 & 0xFFFFFFFFull);
                    m10 = t3;
                }
                u32 v14 = At<u32>(a1, -0x10);
                u64 m14;
                if (v14 >= (u32)m10) {
                    m14 = m10;
                } else {
                    u64 v15 = At<u64>(a1, -0xC);
                    At<u64>(frame, 0x10) = v15;
                    u32 v16 = At<u32>(a1, -0x4);
                    At<u32>(frame, 0x18) = v16;
                    u64 v17 = At<u64>((void*)t2, 0x0);
                    u64 v18 = At<u64>((void*)t2, 0x8);
                    At<u64>(a1, -0x10) = v17;
                    At<u64>(a1, -0x8) = v18;
                    u32 v19 = At<u32>((void*)l1, 0x0);
                    u64 m12;
                    if (v14 >= v19) {
                        m12 = t2;
                    } else {
                        u64 v20 = At<u64>((void*)l1, 0x0);
                        u64 v21 = At<u64>((void*)l1, 0x8);
                        At<u64>((void*)t2, 0x0) = v20;
                        At<u64>((void*)t2, 0x8) = v21;
                        m12 = l1;
                    }
                    At<u32>((void*)m12, 0x0) = v14;
                    u64 v22 = At<u64>(frame, 0x10);
                    At<u64>((void*)m12, 0x4) = v22;
                    u32 v23 = At<u32>(frame, 0x18);
                    At<u32>((void*)m12, 0xC) = v23;
                    u32 v24 = At<u32>((void*)t2, 0x0);
                    m14 = (u64)v24;
                }
                void* m19;
                u64 l6 = (u64)(u64)(u8*)a1 - 0x20;
                u64 l7 = l1;
                for (;;) {
                    u64 l8 = l7;
                    u64 l9 = l7;
                    for (;;) {
                        u32 v25 = At<u32>((void*)l9, 0x10);
                        if (v25 < (u32)m14) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l10 = (u64)(u64)(u8*)l6 + 0x10;
                    for (;;) {
                        u32 v26 = At<u32>((void*)l10, -0x10);
                        if ((u32)m14 < v26) {
                            l10 = (u64)(u64)(u8*)l10 - 0x10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l9 + 0x10) >= (u64)(u64)((u8*)l10 - 0x10)) {
                        m19 = (u8*)l8 + 0x10;
                        break;
                    } else {
                        u64 v27 = At<u64>((void*)l9, 0x10);
                        u64 v28 = At<u64>((void*)l9, 0x18);
                        At<u64>(frame, 0x10) = v27;
                        At<u64>(frame, 0x18) = v28;
                        u64 v29 = At<u64>((void*)l10, -0x10);
                        u64 v30 = At<u64>((void*)l10, -0x8);
                        At<u64>((void*)l9, 0x10) = v29;
                        At<u64>((void*)l9, 0x18) = v30;
                        At<u64>((void*)l10, -0x10) = v27;
                        At<u64>((void*)l10, -0x8) = v28;
                        u64 nl6 = (u64)(u64)(u8*)l10 - 0x20;
                        u64 nl7 = (u64)(u64)(u8*)l9 + 0x10;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r0 = Fn_710029FC90(l1, m19);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m19);
                if ((s64)t4 > (s64)0x1Full) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m19;
                    u64 nl2 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m22 = (u64)(u64)m19;
                    break;
                }
            }
        }
        m25 = m22;
    }
    return m25;
}

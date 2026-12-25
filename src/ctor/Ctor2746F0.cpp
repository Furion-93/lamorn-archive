// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71002746F0(u64, void*) __asm__("Fn_71002746F0");

struct Obj2746F0 {
    u8 mData[1];
};

u64 Fn_71002746F0(Obj2746F0* self, u8* a1, f32 f0) __asm__("Fn_71002746F0");

// 0x71002746F0
u64 Fn_71002746F0(Obj2746F0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m26;
    if ((s64)t0 < (s64)0x28ull) {
        m26 = (u64)(u64)self;
    } else {
        u64 m23;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x1A3ull) {
                if ((u64)(u64)((u8*)l1 + 0x14) >= (u64)(u64)a1) {
                    m23 = l1;
                    break;
                } else {
                    u64 l3 = l1;
                    u64 l4 = (u64)(u64)(u8*)l1 + 0x14;
                    for (;;) {
                        u64 v0 = At<u64>((void*)l3, 0x18);
                        u64 v1 = At<u64>((void*)l3, 0x20);
                        u32 v2 = At<u32>((void*)l4, 0x0);
                        At<u64>(frame, 0x18) = v0;
                        At<u64>(frame, 0x20) = v1;
                        u64 m5;
                        if (l4 <= l1) {
                            m5 = l4;
                        } else {
                            u64 m2;
                            u64 l5 = l4;
                            for (;;) {
                                u32 v3 = At<u32>((void*)l5, -0x14);
                                if (v2 >= v3) {
                                    m2 = l5;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l5, -0x14);
                                    u64 v5 = At<u64>((void*)l5, -0xC);
                                    u32 v6 = At<u32>((void*)l5, -0x4);
                                    At<u64>((void*)l5, 0x0) = v4;
                                    At<u64>((void*)l5, 0x8) = v5;
                                    At<u32>((void*)l5, 0x10) = v6;
                                    if ((u64)(u64)((u8*)l5 - 0x14) > l1) {
                                        l5 = (u64)(u64)(u8*)l5 - 0x14;
                                        continue;
                                    } else {
                                        m2 = (u64)(u64)(u8*)l5 - 0x14;
                                        break;
                                    }
                                }
                            }
                            m5 = m2;
                        }
                        At<u32>((void*)m5, 0x0) = v2;
                        u64 v7 = At<u64>(frame, 0x18);
                        u64 v8 = At<u64>(frame, 0x20);
                        At<u64>((void*)m5, 0xC) = v8;
                        At<u64>((void*)m5, 0x4) = v7;
                        if ((u64)(u64)((u8*)l4 + 0x14) < (u64)(u64)a1) {
                            u64 nl3 = l4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m23 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v9 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)(t1 >> 5);
                u64 t3 = (u64)(l1 + t2 * 0x14ull);
                u32 v10 = At<u32>((void*)t3, 0x0);
                u64 m10;
                if (v10 >= v9) {
                    m10 = (u64)v10;
                } else {
                    u64 v11 = At<u64>((void*)t3, 0x0);
                    u64 v12 = At<u64>((void*)t3, 0x8);
                    u32 v13 = At<u32>((void*)t3, 0x10);
                    u64 v14 = At<u64>((void*)l1, 0x0);
                    u64 v15 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l1, 0x0) = v11;
                    At<u64>((void*)l1, 0x8) = v12;
                    u32 v16 = At<u32>((void*)l1, 0x10);
                    At<u32>((void*)l1, 0x10) = v13;
                    At<u64>((void*)t3, 0x0) = v14;
                    At<u64>((void*)t3, 0x8) = v15;
                    u64 t4 = (u64)(v14 & 0xFFFFFFFFull);
                    At<u32>((void*)t3, 0x10) = v16;
                    m10 = t4;
                }
                u32 v17 = At<u32>(a1, -0x14);
                u64 m15;
                if (v17 < (u32)m10) {
                    u64 v18 = At<u64>(a1, -0x10);
                    u64 v19 = At<u64>(a1, -0x8);
                    At<u64>(frame, 0x18) = v18;
                    At<u64>(frame, 0x20) = v19;
                    u32 v20 = At<u32>((void*)t3, 0x10);
                    u64 v21 = At<u64>((void*)t3, 0x0);
                    u64 v22 = At<u64>((void*)t3, 0x8);
                    At<u32>(a1, -0x4) = v20;
                    At<u64>(a1, -0x14) = v21;
                    At<u64>(a1, -0xC) = v22;
                    u32 v23 = At<u32>((void*)l1, 0x0);
                    u64 m13;
                    if (v17 >= v23) {
                        m13 = t3;
                    } else {
                        u64 v24 = At<u64>((void*)l1, 0x0);
                        u64 v25 = At<u64>((void*)l1, 0x8);
                        u32 v26 = At<u32>((void*)l1, 0x10);
                        At<u64>((void*)t3, 0x0) = v24;
                        At<u64>((void*)t3, 0x8) = v25;
                        At<u32>((void*)t3, 0x10) = v26;
                        m13 = l1;
                    }
                    At<u32>((void*)m13, 0x0) = v17;
                    u64 v27 = At<u64>(frame, 0x18);
                    u64 v28 = At<u64>(frame, 0x20);
                    At<u64>((void*)m13, 0x4) = v27;
                    At<u64>((void*)m13, 0xC) = v28;
                    u32 v29 = At<u32>((void*)t3, 0x0);
                    m15 = (u64)v29;
                } else {
                    m15 = m10;
                }
                void* m20;
                u64 l6 = (u64)(u64)(u8*)a1 - 0x28;
                u64 l7 = l1;
                for (;;) {
                    u64 l8 = l7;
                    u64 l9 = l7;
                    for (;;) {
                        u32 v30 = At<u32>((void*)l9, 0x14);
                        if (v30 < (u32)m15) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x14;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l10 = (u64)(u64)(u8*)l6 + 0x14;
                    for (;;) {
                        u32 v31 = At<u32>((void*)l10, -0x14);
                        if ((u32)m15 < v31) {
                            l10 = (u64)(u64)(u8*)l10 - 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l9 + 0x14) >= (u64)(u64)((u8*)l10 - 0x14)) {
                        m20 = (u8*)l8 + 0x14;
                        break;
                    } else {
                        u64 v32 = At<u64>((void*)l9, 0x14);
                        u64 v33 = At<u64>((void*)l9, 0x1C);
                        u32 v34 = At<u32>((void*)l9, 0x24);
                        At<u64>(frame, 0x18) = v32;
                        At<u64>(frame, 0x20) = v33;
                        At<u32>(frame, 0x28) = v34;
                        u64 v35 = At<u64>((void*)l10, -0x14);
                        u64 v36 = At<u64>((void*)l10, -0xC);
                        u32 v37 = At<u32>((void*)l10, -0x4);
                        At<u32>((void*)l9, 0x24) = v37;
                        At<u64>((void*)l9, 0x14) = v35;
                        At<u64>((void*)l9, 0x1C) = v36;
                        At<u32>((void*)l10, -0x4) = v34;
                        At<u64>((void*)l10, -0x14) = v32;
                        At<u64>((void*)l10, -0xC) = v33;
                        u64 nl6 = (u64)(u64)(u8*)l10 - 0x28;
                        u64 nl7 = (u64)(u64)(u8*)l9 + 0x14;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r0 = Fn_71002746F0(l1, m20);
                u64 t5 = (u64)((u64)(u64)a1 - (u64)(u64)m20);
                if ((s64)t5 > (s64)0x27ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m20;
                    u64 nl2 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m23 = (u64)(u64)m20;
                    break;
                }
            }
        }
        m26 = m23;
    }
    return m26;
}

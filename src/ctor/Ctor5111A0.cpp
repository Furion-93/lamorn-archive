// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71005111A0(u64, void*) __asm__("Fn_71005111A0");

struct Obj5111A0 {
    u8 mData[1];
};

u64 Fn_71005111A0(Obj5111A0* self, u8* a1, f32 f0) __asm__("Fn_71005111A0");

// 0x71005111A0
u64 Fn_71005111A0(Obj5111A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m23;
    if ((s64)t0 < (s64)0x28ull) {
        m23 = (u64)(u64)self;
    } else {
        u64 m20;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x1A3ull) {
                if ((u64)(u64)((u8*)l1 + 0x14) >= (u64)(u64)a1) {
                    m20 = l1;
                    break;
                } else {
                    f32 l3 = l0;
                    u64 l4 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 l5 = l1;
                    for (;;) {
                        f32 v0 = At<f32>((void*)l5, 0x1C);
                        u64 v1 = At<u64>((void*)l5, 0x20);
                        u64 v2 = At<u64>((void*)l4, 0x0);
                        u64 m3;
                        if (l4 <= l1) {
                            m3 = l4;
                        } else {
                            u64 m1;
                            u64 l6 = l4;
                            for (;;) {
                                f32 v3 = At<f32>((void*)l6, -0xC);
                                if (!(v0 < v3)) {
                                    m1 = l6;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l6, -0x14);
                                    u64 v5 = At<u64>((void*)l6, -0xC);
                                    u32 v6 = At<u32>((void*)l6, -0x4);
                                    At<u32>((void*)l6, 0x10) = v6;
                                    At<u64>((void*)l6, 0x0) = v4;
                                    At<u64>((void*)l6, 0x8) = v5;
                                    if ((u64)(u64)((u8*)l6 - 0x14) > l1) {
                                        l6 = (u64)(u64)(u8*)l6 - 0x14;
                                        continue;
                                    } else {
                                        m1 = (u64)(u64)(u8*)l6 - 0x14;
                                        break;
                                    }
                                }
                            }
                            m3 = m1;
                        }
                        At<u64>((void*)m3, 0x0) = v2;
                        At<f32>((void*)m3, 0x8) = v0;
                        At<u64>((void*)m3, 0xC) = v1;
                        if ((u64)(u64)((u8*)l4 + 0x14) < (u64)(u64)a1) {
                            f32 nl3 = v0;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                            u64 nl5 = l4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m20 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t2 = (u64)(t1 >> 5);
                f32 v7 = At<f32>((void*)l1, 0x8);
                u64 t3 = (u64)(l1 + t2 * 0x14ull);
                f32 v8 = At<f32>((void*)t3, 0x8);
                f32 m7;
                if (v8 < v7) {
                    u64 v9 = At<u64>((void*)l1, 0x0);
                    u64 v10 = At<u64>((void*)l1, 0x8);
                    u32 v11 = At<u32>((void*)t3, 0x10);
                    u64 v12 = At<u64>((void*)t3, 0x0);
                    u64 v13 = At<u64>((void*)t3, 0x8);
                    At<u64>((void*)l1, 0x0) = v12;
                    At<u64>((void*)l1, 0x8) = v13;
                    u32 v14 = At<u32>((void*)l1, 0x10);
                    At<u32>((void*)l1, 0x10) = v11;
                    At<u64>((void*)t3, 0x0) = v9;
                    At<u64>((void*)t3, 0x8) = v10;
                    f32 v15 = At<f32>((void*)t3, 0x8);
                    At<u32>((void*)t3, 0x10) = v14;
                    m7 = v15;
                } else {
                    m7 = v8;
                }
                f32 v16 = At<f32>(a1, -0xC);
                f32 m11;
                if (v16 < m7) {
                    u32 v17 = At<u32>((void*)t3, 0x10);
                    u64 v18 = At<u64>((void*)t3, 0x0);
                    u64 v19 = At<u64>((void*)t3, 0x8);
                    u64 v20 = At<u64>(a1, -0x14);
                    At<u64>(a1, -0x14) = v18;
                    u64 v21 = At<u64>(a1, -0x8);
                    At<u64>(a1, -0xC) = v19;
                    At<u32>(a1, -0x4) = v17;
                    f32 v22 = At<f32>((void*)l1, 0x8);
                    u64 m9;
                    void* m8;
                    if (v16 < v22) {
                        u64 v23 = At<u64>((void*)l1, 0x0);
                        u64 v24 = At<u64>((void*)l1, 0x8);
                        u32 v25 = At<u32>((void*)l1, 0x10);
                        At<u64>((void*)t3, 0x0) = v23;
                        At<u64>((void*)t3, 0x8) = v24;
                        At<u32>((void*)t3, 0x10) = v25;
                        m9 = l1;
                        m8 = (u8*)l1 + 0x8;
                    } else {
                        m9 = t3;
                        m8 = (u8*)t3 + 0x8;
                    }
                    At<u64>((void*)m9, 0x0) = v20;
                    At<f32>((void*)m8, 0x0) = v16;
                    At<u64>((void*)m9, 0xC) = v21;
                    f32 v26 = At<f32>((void*)t3, 0x8);
                    m11 = v26;
                } else {
                    m11 = m7;
                }
                void* m16;
                u64 l7 = (u64)(u64)(u8*)a1 - 0x28;
                u64 l8 = l1;
                for (;;) {
                    u64 l9 = l8;
                    u64 l10 = l8;
                    for (;;) {
                        f32 v27 = At<f32>((void*)l10, 0x1C);
                        if (v27 < m11) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x14;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x14;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l11 = (u64)(u64)(u8*)l7 + 0x14;
                    for (;;) {
                        f32 v28 = At<f32>((void*)l11, -0xC);
                        if (m11 < v28) {
                            l11 = (u64)(u64)(u8*)l11 - 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l10 + 0x14) >= (u64)(u64)((u8*)l11 - 0x14)) {
                        m16 = (u8*)l9 + 0x14;
                        break;
                    } else {
                        u64 v29 = At<u64>((void*)l10, 0x14);
                        u64 v30 = At<u64>((void*)l10, 0x1C);
                        u32 v31 = At<u32>((void*)l10, 0x24);
                        At<u64>(frame, 0x18) = v29;
                        At<u64>(frame, 0x20) = v30;
                        At<u32>(frame, 0x28) = v31;
                        u64 v32 = At<u64>((void*)l11, -0x14);
                        u64 v33 = At<u64>((void*)l11, -0xC);
                        u32 v34 = At<u32>((void*)l11, -0x4);
                        At<u32>((void*)l10, 0x24) = v34;
                        At<u64>((void*)l10, 0x14) = v32;
                        At<u64>((void*)l10, 0x1C) = v33;
                        At<u32>((void*)l11, -0x4) = v31;
                        At<u64>((void*)l11, -0x14) = v29;
                        At<u64>((void*)l11, -0xC) = v30;
                        u64 nl7 = (u64)(u64)(u8*)l11 - 0x28;
                        u64 nl8 = (u64)(u64)(u8*)l10 + 0x14;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r0 = Fn_71005111A0(l1, m16);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m16);
                if ((s64)t4 > (s64)0x27ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m16;
                    u64 nl2 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m20 = (u64)(u64)m16;
                    break;
                }
            }
        }
        m23 = m20;
    }
    return m23;
}

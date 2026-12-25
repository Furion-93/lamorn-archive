// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71013801B0(u64, void*) __asm__("Fn_71013801B0");

struct Obj13801B0 {
    u8 mData[1];
};

u64 Init13801B0(Obj13801B0* self, u8* a1, f32 f0);

// 0x71013801B0
u64 Init13801B0(Obj13801B0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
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
                    f32 l3 = l0;
                    u64 l4 = l1;
                    u64 l5 = (u64)(u64)(u8*)l1 + 0x14;
                    for (;;) {
                        f32 v0 = At<f32>((void*)l4, 0x18);
                        f32 v1 = At<f32>((void*)l5, 0x0);
                        u64 v2 = At<u64>((void*)l4, 0x1C);
                        At<u64>(frame, 0x18) = v2;
                        u32 v3 = At<u32>((void*)l4, 0x24);
                        At<u32>(frame, 0x20) = v3;
                        u64 m4;
                        if (l5 <= l1) {
                            m4 = l5;
                        } else {
                            u64 m2;
                            u64 l6 = l5;
                            for (;;) {
                                f32 v4 = At<f32>((void*)l6, -0x10);
                                if (!(v0 < v4)) {
                                    m2 = l6;
                                    break;
                                } else {
                                    u64 v5 = At<u64>((void*)l6, -0x14);
                                    u64 v6 = At<u64>((void*)l6, -0xC);
                                    u32 v7 = At<u32>((void*)l6, -0x4);
                                    At<u32>((void*)l6, 0x10) = v7;
                                    At<u64>((void*)l6, 0x0) = v5;
                                    At<u64>((void*)l6, 0x8) = v6;
                                    if ((u64)(u64)((u8*)l6 - 0x14) > l1) {
                                        l6 = (u64)(u64)(u8*)l6 - 0x14;
                                        continue;
                                    } else {
                                        m2 = (u64)(u64)(u8*)l6 - 0x14;
                                        break;
                                    }
                                }
                            }
                            m4 = m2;
                        }
                        At<f32>((void*)m4, 0x0) = v1;
                        At<f32>((void*)m4, 0x4) = v0;
                        u32 v8 = At<u32>(frame, 0x20);
                        u64 v9 = At<u64>(frame, 0x18);
                        At<u64>((void*)m4, 0x8) = v9;
                        At<u32>((void*)m4, 0x10) = v8;
                        if ((u64)(u64)((u8*)l5 + 0x14) < (u64)(u64)a1) {
                            f32 nl3 = v0;
                            u64 nl4 = l5;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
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
                u64 t2 = (u64)(t1 >> 5);
                f32 v10 = At<f32>((void*)l1, 0x4);
                u64 t3 = (u64)(l1 + t2 * 0x14ull);
                f32 v11 = At<f32>((void*)t3, 0x4);
                f32 m9;
                if (!(v11 < v10)) {
                    m9 = v11;
                } else {
                    u64 v12 = At<u64>((void*)l1, 0x0);
                    u64 v13 = At<u64>((void*)l1, 0x8);
                    u32 v14 = At<u32>((void*)t3, 0x10);
                    u64 v15 = At<u64>((void*)t3, 0x0);
                    u64 v16 = At<u64>((void*)t3, 0x8);
                    At<u64>((void*)l1, 0x0) = v15;
                    At<u64>((void*)l1, 0x8) = v16;
                    u32 v17 = At<u32>((void*)l1, 0x10);
                    At<u32>((void*)l1, 0x10) = v14;
                    At<u64>((void*)t3, 0x0) = v12;
                    At<u64>((void*)t3, 0x8) = v13;
                    f32 v18 = At<f32>((void*)t3, 0x4);
                    At<u32>((void*)t3, 0x10) = v17;
                    m9 = v18;
                }
                f32 v19 = At<f32>(a1, -0x10);
                f32 m13;
                if (!(v19 < m9)) {
                    m13 = m9;
                } else {
                    u64 v20 = At<u64>(a1, -0xC);
                    At<u64>(frame, 0x18) = v20;
                    u32 v21 = At<u32>(a1, -0x4);
                    u64 v22 = At<u64>((void*)t3, 0x0);
                    u64 v23 = At<u64>((void*)t3, 0x8);
                    f32 v24 = At<f32>(a1, -0x14);
                    At<u32>(frame, 0x20) = v21;
                    u32 v25 = At<u32>((void*)t3, 0x10);
                    At<u32>(a1, -0x4) = v25;
                    At<u64>(a1, -0x14) = v22;
                    At<u64>(a1, -0xC) = v23;
                    f32 v26 = At<f32>((void*)l1, 0x4);
                    u64 m11;
                    void* m10;
                    if (!(v19 < v26)) {
                        m11 = t3;
                        m10 = (u8*)t3 + 0x4;
                    } else {
                        u64 v27 = At<u64>((void*)l1, 0x0);
                        u64 v28 = At<u64>((void*)l1, 0x8);
                        u32 v29 = At<u32>((void*)l1, 0x10);
                        At<u64>((void*)t3, 0x0) = v27;
                        At<u64>((void*)t3, 0x8) = v28;
                        At<u32>((void*)t3, 0x10) = v29;
                        m11 = l1;
                        m10 = (u8*)l1 + 0x4;
                    }
                    u64 v30 = At<u64>(frame, 0x18);
                    At<f32>((void*)m11, 0x0) = v24;
                    At<f32>((void*)m10, 0x0) = v19;
                    At<u64>((void*)m11, 0x8) = v30;
                    u32 v31 = At<u32>(frame, 0x20);
                    At<u32>((void*)m11, 0x10) = v31;
                    f32 v32 = At<f32>((void*)t3, 0x4);
                    m13 = v32;
                }
                void* m19;
                u64 l7 = (u64)(u64)(u8*)a1 - 0x28;
                u64 l8 = l1;
                for (;;) {
                    u64 l9 = l8;
                    u64 l10 = l8;
                    for (;;) {
                        f32 v33 = At<f32>((void*)l10, 0x18);
                        if (v33 < m13) {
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
                        f32 v34 = At<f32>((void*)l11, -0x10);
                        if (m13 < v34) {
                            l11 = (u64)(u64)(u8*)l11 - 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l10 + 0x14) >= (u64)(u64)((u8*)l11 - 0x14)) {
                        m19 = (u8*)l9 + 0x14;
                        break;
                    } else {
                        u64 v35 = At<u64>((void*)l10, 0x14);
                        u64 v36 = At<u64>((void*)l10, 0x1C);
                        u32 v37 = At<u32>((void*)l10, 0x24);
                        At<u64>(frame, 0x18) = v35;
                        At<u64>(frame, 0x20) = v36;
                        At<u32>(frame, 0x28) = v37;
                        u64 v38 = At<u64>((void*)l11, -0x14);
                        u64 v39 = At<u64>((void*)l11, -0xC);
                        u32 v40 = At<u32>((void*)l11, -0x4);
                        At<u32>((void*)l10, 0x24) = v40;
                        At<u64>((void*)l10, 0x14) = v38;
                        At<u64>((void*)l10, 0x1C) = v39;
                        At<u32>((void*)l11, -0x4) = v37;
                        At<u64>((void*)l11, -0x14) = v35;
                        At<u64>((void*)l11, -0xC) = v36;
                        u64 nl7 = (u64)(u64)(u8*)l11 - 0x28;
                        u64 nl8 = (u64)(u64)(u8*)l10 + 0x14;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r0 = Fn_71013801B0(l1, m19);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m19);
                if ((s64)t4 > (s64)0x27ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m19;
                    u64 nl2 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m23 = (u64)(u64)m19;
                    break;
                }
            }
        }
        m26 = m23;
    }
    return m26;
}

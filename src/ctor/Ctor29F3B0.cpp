// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710029F3B0(u64, u64, void*, void*) __asm__("Fn_710029F3B0");

struct Obj29F3B0 {
    u8 mData[1];
};

u64 Init29F3B0(Obj29F3B0* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x710029F3B0
u64 Init29F3B0(Obj29F3B0* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a2 - (u64)(u64)self);
    u64 m29;
    if ((s64)t0 < (s64)0x8ull) {
        m29 = (u64)(u64)self;  // cold
    } else {
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)(u64)self;
        u64 l4 = t0;
        for (;;) {
            if (l4 <= 0x53ull) {
                u64 l5 = l2;  // cold
                u64 l6 = (u64)((u64)l3 + 0x4);  // cold
                for (;;) {  // cold
                    if (l6 >= (u64)a2) {  // cold
                        break;
                    } else {
                        u64 v0 = At<u64>((void*)l5, 0x8);  // cold
                        u32 v1 = At<u32>((void*)l6, 0x0);  // cold
                        u64 m3;  // cold
                        u64 m4;  // cold
                        if (l6 <= l3) {  // cold
                            m3 = l6;  // cold
                            m4 = (u64)((u64)l5 + 0x8);  // cold
                        } else {
                            u64 m0;  // cold
                            u64 m2;  // cold
                            u64 l7 = l6;  // cold
                            u64 l8 = (u64)((u64)l5 + 0x8);  // cold
                            for (;;) {  // cold
                                u32 v2 = At<u32>((void*)l7, -0x4);  // cold
                                if (v1 >= v2) {  // cold
                                    m0 = l7;  // cold
                                    m2 = l8;  // cold
                                    break;
                                } else {
                                    At<u32>((void*)l7, 0x0) = v2;  // cold
                                    u64 v3 = At<u64>((void*)l8, -0x8);  // cold
                                    At<u64>((void*)l8, 0x0) = v3;  // cold
                                    if ((u64)((u64)l7 - 0x4) > l3) {  // cold
                                        u64 nl7 = (u64)((u64)l7 - 0x4);  // cold
                                        u64 nl8 = (u64)((u64)l8 - 0x8);  // cold
                                        l7 = nl7;  // cold
                                        l8 = nl8;  // cold
                                        continue;
                                    } else {
                                        m0 = (u64)((u64)l7 - 0x4);  // cold
                                        m2 = (u64)((u64)l8 - 0x8);  // cold
                                        break;
                                    }
                                }
                            }
                            m3 = m0;  // cold
                            m4 = m2;  // cold
                        }
                        At<u32>((void*)m3, 0x0) = v1;  // cold
                        At<u64>((void*)m4, 0x0) = v0;  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                        u64 nl6 = (u64)((u64)l6 + 0x4);  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        continue;
                    }
                }
                m22 = l1;  // cold
                break;
            } else {
                u64 t1 = (u64)(l4 >> 3);
                At<u64>(frame, 0x28) = l2;
                u64 t2 = (u64)&((f32*)(l3))[t1];
                u64 t3 = (u64)&((u64*)(l2))[t1];
                At<u64>(frame, 0x8) = t3;
                u32 v4 = At<u32>((void*)t2, 0x0);
                u32 v5 = At<u32>((void*)l3, 0x0);
                u32 m5;
                if (v4 >= v5) {
                    m5 = v4;
                } else {
                    At<u32>((void*)l3, 0x0) = v4;
                    At<u32>((void*)t2, 0x0) = v5;
                    u64 v6 = At<u64>((void*)l2, 0x0);
                    u64 v7 = At<u64>((void*)t3, 0x0);
                    At<u64>((void*)l2, 0x0) = v7;
                    At<u64>((void*)t3, 0x0) = v6;
                    u32 v8 = At<u32>((void*)t2, 0x0);
                    m5 = v8;
                }
                u32 v9 = At<u32>(a2, -0x4);
                void* m10;
                if (v9 >= m5) {
                    m10 = a3;
                } else {
                    u64 v10 = At<u64>(a3, -0x8);
                    At<u32>(a2, -0x4) = m5;
                    u64 v11 = At<u64>((void*)t3, 0x0);
                    At<u64>(a3, -0x8) = v11;
                    u32 v12 = At<u32>((void*)l3, 0x0);
                    u64 m7;
                    void* m8;
                    if (v9 >= v12) {
                        m7 = t2;
                        m8 = (frame + 0x8);
                    } else {
                        At<u32>((void*)t2, 0x0) = v12;
                        u64 v13 = At<u64>((void*)l2, 0x0);
                        At<u64>((void*)t3, 0x0) = v13;
                        m7 = l3;
                        m8 = (frame + 0x28);
                    }
                    At<u32>((void*)m7, 0x0) = v9;
                    u64 v14 = At<u64>((void*)m8, 0x0);
                    At<u64>((void*)v14, 0x0) = v10;
                    m10 = a3;
                }
                u32 v15 = At<u32>((void*)t2, 0x0);
                void* m18;
                void* m17;
                void* m16;
                u64 l9 = l2;
                u64 l10 = l3;
                u64 l11 = (u64)((u64)a2 - 0x8);
                u64 l12 = (u64)((u64)m10 - 0x10);
                for (;;) {
                    u32 m12;
                    u64 l13 = l9;
                    u64 l14 = l10;
                    u64 l15 = l9;
                    u64 l16 = l10;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l14, 0x4);
                        if (v16 < v15) {
                            u64 nl13 = (u64)((u64)l13 + 0x8);
                            u64 nl14 = (u64)((u64)l14 + 0x4);
                            u64 nl15 = (u64)((u64)l15 + 0x8);
                            u64 nl16 = (u64)((u64)l16 + 0x4);
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m12 = v16;
                            break;
                        }
                    }
                    u32 v17 = At<u32>((void*)l11, 0x0);
                    u64 l17 = (u64)v17;
                    u64 l18 = l11;
                    u64 l19 = l12;
                    for (;;) {
                        if (v15 >= (u32)l17) {
                            break;
                        } else {
                            u32 v18 = At<u32>((void*)l18, -0x4);
                            u64 nl17 = (u64)v18;
                            u64 nl18 = (u64)((u64)l18 - 0x4);
                            u64 nl19 = (u64)((u64)l19 - 0x8);
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        }
                    }
                    if ((u64)((u64)l14 + 0x4) >= l18) {
                        m18 = (u8*)l16 + 0x4;
                        m17 = (u8*)l15 + 0x8;
                        m16 = (u8*)l14 + 0x4;
                        break;
                    } else {
                        At<u32>((void*)l14, 0x4) = (u32)l17;
                        At<u32>((void*)l18, 0x0) = m12;
                        u64 v19 = At<u64>((void*)l13, 0x8);
                        u64 v20 = At<u64>((void*)l19, 0x0);
                        At<u64>((void*)l13, 0x8) = v20;
                        At<u64>((void*)l19, 0x0) = v19;
                        u64 nl9 = (u64)((u64)l13 + 0x8);
                        u64 nl10 = (u64)((u64)l14 + 0x4);
                        u64 nl11 = (u64)((u64)l18 - 0x4);
                        u64 nl12 = (u64)((u64)l19 - 0x8);
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                f32 r0 = Fn_710029F3B0(l1, l2, m18, m17);
                u64 t4 = (u64)((u64)(u64)a2 - (u64)(u64)m18);
                if ((s64)t4 > (s64)0x7ull) {
                    f32 nl0 = r0;
                    u64 nl1 = (u64)(u64)m18;
                    u64 nl2 = (u64)(u64)m17;
                    u64 nl3 = (u64)(u64)m16;
                    u64 nl4 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m22 = (u64)(u64)m18;
                    break;
                }
            }
        }
        m29 = m22;
    }
    return m29;
}

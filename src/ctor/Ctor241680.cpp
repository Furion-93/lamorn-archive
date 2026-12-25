// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100241680(u64, void*) __asm__("Fn_7100241680");
void Fn_Sort3Desc241790(u64, u64, void*) __asm__("_Z15Sort3Desc241790PP18SortItemF34_241790S1_S1_");

struct Obj241680 {
    u8 mData[1];
};

u64 Init241680(Obj241680* self, u64 a1, f32 f0);

// 0x7100241680
u64 Init241680(Obj241680* self, u64 a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m21;
    if ((s64)t0 >= (s64)0x10ull) {
        u64 m18;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0xA7ull) {
                u64 t1 = (u64)(l3 >> 4);
                u64 t2 = (u64)(l1 + (t1 << 3));
                Fn_Sort3Desc241790(l1, t2, (u8*)l2 - 0x8);
                u64 v0 = At<u64>((void*)t2, 0x0);
                void* m8;
                void* m9;
                u64 l4 = l1;
                u64 l5 = (u64)((u64)l2 - 0x10);
                for (;;) {
                    f32 v1 = At<f32>((void*)v0, 0x34);
                    u64 t3 = (u64)(l2 - l4);
                    u64 m1;
                    u64 l6 = l4;
                    u64 l7 = t3;
                    for (;;) {
                        u64 v2 = At<u64>((void*)l6, 0x8);
                        f32 v3 = At<f32>((void*)v2, 0x34);
                        if (v3 > v1) {
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            u64 nl7 = (u64)((u64)l7 - 0x8);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m1 = v2;
                            break;
                        }
                    }
                    u64 m3;
                    u64 l8 = (u64)((u64)l5 + 0x8);
                    for (;;) {
                        u64 v4 = At<u64>((void*)l8, -0x8);
                        f32 v5 = At<f32>((void*)v4, 0x34);
                        if (v1 > v5) {
                            l8 = (u64)((u64)l8 - 0x8);
                            continue;
                        } else {
                            m3 = v4;
                            break;
                        }
                    }
                    if ((u64)((u64)l6 + 0x8) >= (u64)((u64)l8 - 0x8)) {
                        m8 = (u8*)l6 + 0x8;
                        m9 = (u8*)l7 - 0x8;
                        break;
                    } else {
                        At<u64>((void*)l6, 0x8) = m3;
                        At<u64>((void*)l8, -0x8) = m1;
                        u64 nl4 = (u64)((u64)l6 + 0x8);
                        u64 nl5 = (u64)((u64)l8 - 0x10);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r1 = Fn_7100241680(l1, m8);
                if ((s64)(u64)(u64)m9 <= (s64)0xFull) {
                    m18 = (u64)(u64)m8;
                    break;
                } else {
                    f32 nl0 = r1;
                    u64 nl1 = (u64)(u64)m8;
                    u64 nl3 = (u64)(u64)m9;
                    l0 = nl0;
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                }
            } else {
                f32 l9 = l0;
                u64 l10 = (u64)((u64)l1 + 0x8);
                for (;;) {
                    if (l10 >= l2) {
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l10, 0x0);
                        u64 m16;
                        f32 m15;
                        if (l10 <= l1) {
                            m16 = l10;
                            m15 = l9;
                        } else {
                            u64 m13;
                            f32 m11;
                            f32 l11 = l9;
                            u64 l12 = l10;
                            for (;;) {
                                u64 v7 = At<u64>((void*)l12, -0x8);
                                f32 v8 = At<f32>((void*)v6, 0x34);
                                f32 v9 = At<f32>((void*)v7, 0x34);
                                if (!(v8 > v9)) {
                                    m13 = l12;
                                    m11 = v8;
                                    break;
                                } else {
                                    At<u64>((void*)l12, 0x0) = v7;
                                    if ((u64)((u64)l12 - 0x8) > l1) {
                                        f32 nl11 = v8;
                                        u64 nl12 = (u64)((u64)l12 - 0x8);
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m13 = (u64)((u64)l12 - 0x8);
                                        m11 = v8;
                                        break;
                                    }
                                }
                            }
                            m16 = m13;
                            m15 = m11;
                        }
                        At<u64>((void*)m16, 0x0) = v6;
                        f32 nl9 = m15;
                        u64 nl10 = (u64)((u64)l10 + 0x8);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                m18 = l1;
                break;
            }
        }
        m21 = m18;
    } else {
        m21 = (u64)(u64)self;
    }
    return m21;
}

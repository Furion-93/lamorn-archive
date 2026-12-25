// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71001CE420(u64, void*) __asm__("Fn_71001CE420");
void Fn_Sort3KeyValue1CEEE0(u64, u64, void*) __asm__("_Z19Sort3KeyValue1CEEE0P18SortKeyValue1CEEE0S0_S0_");

struct Obj1CE420 {
    u8 mData[1];
};

u64 Init1CE420(Obj1CE420* self, u64 a1, f32 f0);

// 0x71001CE420
u64 Init1CE420(Obj1CE420* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m26;
    if ((s64)t0 < (s64)0x10ull) {
        m26 = (u64)(u64)self;
    } else {
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0xA7ull) {
                u64 t1 = (u64)(l3 >> 4);
                At<u64>(frame, 0x18) = l2;
                u64 t2 = (u64)(l1 + (t1 << 3));
                Fn_Sort3KeyValue1CEEE0(l1, t2, (u8*)l2 - 0x8);
                f32 v0 = At<f32>((void*)t2, 0x4);
                u32 v1 = At<u32>((void*)t2, 0x0);
                void* m10;
                u64 l4 = l1;
                u64 l5 = (u64)(u64)(u8*)l2 - 0x10;
                for (;;) {
                    u64 l6 = l4;
                    u64 l7 = l4;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l7, 0x8);
                        f32 v3 = At<f32>((void*)l7, 0xC);
                        u32 t3 = (u32)((v2 < v1) ? 1 : 0);
                        u32 t4 = (u32)((v3 < v0) ? 1 : 0);
                        u32 t5 = (u32)((!(v3 == v0)) ? t4 : t3);
                        if (((t5 >> 0) & 1) != 0) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)(u64)(u8*)l5 + 0x8;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l8, -0x8);
                        f32 v5 = At<f32>((void*)l8, -0x4);
                        u32 t6 = (u32)((v1 < v4) ? 1 : 0);
                        u32 t7 = (u32)((v0 < v5) ? 1 : 0);
                        u32 t8 = (u32)((!(v0 == v5)) ? t7 : t6);
                        if (((t8 >> 0) & 1) != 0) {
                            l8 = (u64)(u64)(u8*)l8 - 0x8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l7 + 0x8) >= (u64)(u64)((u8*)l8 - 0x8)) {
                        m10 = (u8*)l6 + 0x8;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l7, 0x8);
                        u64 v7 = At<u64>((void*)l8, -0x8);
                        At<u64>((void*)l7, 0x8) = v7;
                        At<u64>((void*)l8, -0x8) = v6;
                        u64 nl4 = (u64)(u64)(u8*)l7 + 0x8;
                        u64 nl5 = (u64)(u64)(u8*)l8 - 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r1 = Fn_71001CE420(l1, m10);
                u64 v8 = At<u64>(frame, 0x18);
                u64 t9 = (u64)(v8 - (u64)(u64)m10);
                if ((s64)t9 > (s64)0xFull) {
                    f32 nl0 = r1;
                    u64 nl1 = (u64)(u64)m10;
                    u64 nl2 = v8;
                    u64 nl3 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m22 = (u64)(u64)m10;
                    break;
                }
            } else {
                if ((u64)(u64)((u8*)l1 + 0x8) >= l2) {
                    m22 = l1;
                    break;
                } else {
                    f32 l9 = l0;
                    u64 l10 = (u64)(u64)(u8*)l1 + 0x8;
                    u64 l11 = l1;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l11, 0xC);
                        u32 v10 = At<u32>((void*)l10, 0x0);
                        u64 m17;
                        f32 m16;
                        if (l10 <= l1) {
                            m17 = l10;
                            m16 = l9;
                        } else {
                            f32 t10 = __builtin_bit_cast(f32, v9);
                            u64 m14;
                            u64 l12 = l10;
                            for (;;) {
                                f32 v11 = At<f32>((void*)l12, -0x4);
                                u32 v12 = At<u32>((void*)l12, -0x8);
                                u32 t11 = (u32)((v10 < v12) ? 1 : 0);
                                u32 t12 = (u32)((v11 > t10) ? 1 : 0);
                                u32 t13 = (u32)((!(v11 == t10)) ? t12 : t11);
                                if (t13 != 0x1u) {
                                    m14 = l12;
                                    break;
                                } else {
                                    u64 v13 = At<u64>((void*)l12, -0x8);
                                    At<u64>((void*)l12, 0x0) = v13;
                                    if ((u64)(u64)((u8*)l12 - 0x8) > l1) {
                                        l12 = (u64)(u64)(u8*)l12 - 0x8;
                                        continue;
                                    } else {
                                        m14 = (u64)(u64)(u8*)l12 - 0x8;
                                        break;
                                    }
                                }
                            }
                            m17 = m14;
                            m16 = t10;
                        }
                        At<u32>((void*)m17, 0x0) = v10;
                        At<u32>((void*)m17, 0x4) = v9;
                        if ((u64)(u64)((u8*)l10 + 0x8) < l2) {
                            f32 nl9 = m16;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                            u64 nl11 = l10;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m22 = l1;
                    break;
                }
            }
        }
        m26 = m22;
    }
    return m26;
}

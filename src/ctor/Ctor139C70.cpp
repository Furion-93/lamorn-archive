// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100139C70(u64, void*) __asm__("Fn_7100139C70");
void Fn_Sort3Rec139E50(u64, u64, void*) __asm__("_Z14Sort3Rec139E50P13SortRec139E50S0_S0_");

struct Obj139C70 {
    u8 mData[1];
};

u64 Init139C70(Obj139C70* self, u64 a1, f32 f0);

// 0x7100139C70
u64 Init139C70(Obj139C70* self, u64 a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m31;
    if ((s64)t0 < (s64)0x10ull) {
        m31 = (u64)(u64)self;
    } else {
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = 0x0;
        u64 l4 = t0;
        for (;;) {
            if (l4 > 0xA7ull) {
                u64 t1 = (u64)(l4 >> 4);
                u64 t2 = (u64)(l1 + (t1 << 3));
                Fn_Sort3Rec139E50(l1, t2, (u8*)l2 - 0x8);
                u32 v0 = At<u32>((void*)t2, 0x0);
                void* m3;
                void* m4;
                u64 l5 = l1;
                u64 l6 = (u64)((u64)l2 - 0x10);
                for (;;) {
                    u64 t3 = (u64)(l2 - l5);
                    u64 l7 = l5;
                    u64 l8 = t3;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x8);
                        if ((s32)v1 < (s32)v0) {
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            u64 nl8 = (u64)((u64)l8 - 0x8);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l9 = (u64)((u64)l6 + 0x8);
                    for (;;) {
                        u32 v2 = At<u32>((void*)l9, -0x8);
                        if ((s32)v2 > (s32)v0) {
                            l9 = (u64)((u64)l9 - 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l7 + 0x8) >= (u64)((u64)l9 - 0x8)) {
                        m3 = (u8*)l7 + 0x8;
                        m4 = (u8*)l8 - 0x8;
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0x8);
                        u32 v4 = At<u32>((void*)l9, -0x8);
                        u64 t4 = (u64)(v3 >> 32);
                        u32 v5 = (u32)At<u16>((void*)l9, -0x4);
                        At<u16>((void*)l7, 0xC) = (u16)v5;
                        At<u32>((void*)l7, 0x8) = v4;
                        At<u32>((void*)l9, -0x8) = (u32)v3;
                        At<u16>((void*)l9, -0x4) = (u16)(u32)t4;
                        u64 nl5 = (u64)((u64)l7 + 0x8);
                        u64 nl6 = (u64)((u64)l9 - 0x10);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                f32 r1 = Fn_7100139C70(l1, m3);
                if ((s64)(u64)(u64)m4 > (s64)0xFull) {
                    f32 nl0 = r1;
                    u64 nl1 = (u64)(u64)m3;
                    u64 nl4 = (u64)(u64)m4;
                    l0 = nl0;
                    l1 = nl1;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = (u64)(u64)m3;
                    break;
                }
            } else {
                u64 l10 = l3;
                u64 l11 = (u64)((u64)l1 + 0x8);
                for (;;) {
                    if (l11 >= l2) {
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l11, 0x0);
                        u64 m9;
                        if (l11 <= l1) {
                            m9 = l11;
                        } else {
                            u64 m6;
                            u64 l12 = l11;
                            for (;;) {
                                u32 v7 = At<u32>((void*)l12, -0x8);
                                if ((s32)v7 <= (s32)(u32)v6) {
                                    m6 = l12;
                                    break;
                                } else {
                                    u32 v8 = At<u32>((void*)l12, -0x8);
                                    At<u32>((void*)l12, 0x0) = v8;
                                    u32 v9 = (u32)At<u16>((void*)l12, -0x4);
                                    At<u16>((void*)l12, 0x4) = (u16)v9;
                                    if ((u64)((u64)l12 - 0x8) > l1) {
                                        l12 = (u64)((u64)l12 - 0x8);
                                        continue;
                                    } else {
                                        m6 = (u64)((u64)l12 - 0x8);
                                        break;
                                    }
                                }
                            }
                            m9 = m6;
                        }
                        u64 t5 = (u64)(v6 >> 32);
                        At<u32>((void*)m9, 0x0) = (u32)v6;
                        At<u16>((void*)m9, 0x4) = (u16)(u32)t5;
                        u64 nl10 = t5;
                        u64 nl11 = (u64)((u64)l11 + 0x8);
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    }
                }
                m16 = l1;
                break;
            }
        }
        m31 = m16;
    }
    return m31;
}

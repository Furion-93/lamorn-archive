// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");

struct Obj5C4B80 {
    u8 mData[1];
};

f32 Init5C4B80(Obj5C4B80* self, u64 a1, u8* a2, f32 f0);

// 0x71005C4B80
f32 Init5C4B80(Obj5C4B80* self, u64 a1, u8* a2, f32 f0) {
    f32 m13;
    if ((u64)(u64)((u8*)self + 0x4) >= (u64)a1) {
        m13 = f0;
    } else {
        f32 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)(u8*)self + 0x4;
        for (;;) {
            u32 v0 = At<u32>((void*)l1, 0x0);
            u64 m7;
            f32 m6;
            if (l1 <= (u64)(u64)self) {
                m7 = l1;
                m6 = l0;
            } else {
                u64 t0 = (u64)(s32)v0;
                u64 m1;
                f32 m0;
                f32 l2 = l0;
                u64 l3 = l1;
                for (;;) {
                    u64 v1 = At<u64>(a2, 0x0);
                    u32 v2 = G_71013CB294;
                    u64 v3 = At<u64>((void*)v1, 0x828);
                    u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x48u);
                    u32 v4 = At<u32>((void*)t1, 0x8);
                    u32 v5 = At<u32>((void*)l3, -0x4);
                    if (v4 != v2) {
                        At<u32>((void*)l3, 0x0) = v5;
                        if ((u64)(u64)((u8*)l3 - 0x4) > (u64)(u64)self) {
                            l3 = (u64)(u64)(u8*)l3 - 0x4;
                            continue;
                        } else {
                            m1 = (u64)(u64)(u8*)l3 - 0x4;
                            m0 = l2;
                            break;
                        }
                    } else {
                        u64 t2 = (u64)(s32)v5;
                        u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x48u);
                        u32 v6 = At<u32>((void*)t3, 0x8);
                        if (v6 != v4) {
                            m1 = l3;
                            m0 = l2;
                            break;
                        } else {
                            u64 t4 = (u64)(v3 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x48u);
                            f32 v7 = At<f32>((void*)t4, 0x3C);
                            u64 t5 = (u64)(v3 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x48u);
                            f32 v8 = At<f32>((void*)t5, 0x3C);
                            if (!(v7 < v8)) {
                                m1 = l3;
                                m0 = v7;
                                break;
                            } else {
                                At<u32>((void*)l3, 0x0) = v5;  // cold
                                if ((u64)(u64)((u8*)l3 - 0x4) > (u64)(u64)self) {  // cold
                                    f32 nl2 = v7;
                                    u64 nl3 = (u64)(u64)(u8*)l3 - 0x4;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {  // cold
                                    m1 = (u64)(u64)(u8*)l3 - 0x4;
                                    m0 = v7;
                                    break;
                                }
                            }
                        }
                    }
                }
                m7 = m1;
                m6 = m0;
            }
            At<u32>((void*)m7, 0x0) = v0;
            if ((u64)(u64)((u8*)l1 + 0x4) < (u64)a1) {
                f32 nl0 = m6;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                m9 = m6;
                break;
            }
        }
        m13 = m9;
    }
    return m13;
}

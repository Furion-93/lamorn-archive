// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100A62D70(u64, void*) __asm__("Fn_7100A62D70");
void Fn_7100A63360(u64, u64, void*) __asm__("Fn_7100A63360");

struct ObjA62D70 {
    u8 mData[1];
};

u64 InitA62D70(ObjA62D70* self, u8* a1, f32 f0);

// 0x7100A62D70
u64 InitA62D70(ObjA62D70* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m17;
    if ((s64)t0 < (s64)0x18ull) {
        m17 = (u64)(u64)self;
    } else {
        u64 m13;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xFBull) {
                if ((u64)((u64)l2 + 0xC) >= (u64)(u64)a1) {
                    m13 = l1;
                    break;
                } else {
                    u64 l4 = (u64)((u64)l2 + 0xC);
                    u64 l5 = l2;
                    for (;;) {
                        u64 v0 = At<u64>((void*)l5, 0x10);
                        u32 v1 = At<u32>((void*)l4, 0x0);
                        u64 m3;
                        if (l4 <= l2) {
                            m3 = l4;
                        } else {
                            u64 m0;
                            u64 l6 = l4;
                            for (;;) {
                                u32 v2 = At<u32>((void*)l6, -0xC);
                                if ((s32)v1 < (s32)v2) {
                                    u64 v3 = At<u64>((void*)l6, -0xC);
                                    At<u64>((void*)l6, 0x0) = v3;
                                    u32 v4 = At<u32>((void*)l6, -0x4);
                                    At<u32>((void*)l6, 0x8) = v4;
                                    if ((u64)((u64)l6 - 0xC) > l2) {
                                        l6 = (u64)((u64)l6 - 0xC);
                                        continue;
                                    } else {
                                        m0 = (u64)((u64)l6 - 0xC);
                                        break;
                                    }
                                } else {
                                    m0 = l6;
                                    break;
                                }
                            }
                            m3 = m0;
                        }
                        At<u32>((void*)m3, 0x0) = v1;
                        At<u64>((void*)m3, 0x4) = v0;
                        if ((u64)((u64)l4 + 0xC) < (u64)(u64)a1) {
                            u64 nl4 = (u64)((u64)l4 + 0xC);
                            u64 nl5 = l4;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m13 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l2 + t2 * 0xCull);
                Fn_7100A63360(l2, t3, (u8*)a1 - 0xC);
                u32 v5 = At<u32>((void*)t3, 0x0);
                void* m10;
                u64 l7 = (u64)((u64)a1 - 0x18);
                u64 l8 = l2;
                for (;;) {
                    u64 l9 = l8;
                    u64 l10 = l8;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l10, 0xC);
                        if ((s32)v6 < (s32)v5) {
                            u64 nl9 = (u64)((u64)l9 + 0xC);
                            u64 nl10 = (u64)((u64)l10 + 0xC);
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l11 = (u64)((u64)l7 + 0xC);
                    for (;;) {
                        u32 v7 = At<u32>((void*)l11, -0xC);
                        if ((s32)v5 < (s32)v7) {
                            l11 = (u64)((u64)l11 - 0xC);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l10 + 0xC) >= (u64)((u64)l11 - 0xC)) {
                        m10 = (u8*)l9 + 0xC;
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)l10, 0xC);
                        At<u64>(frame, 0x0) = v8;
                        u32 v9 = At<u32>((void*)l10, 0x14);
                        At<u32>(frame, 0x8) = v9;
                        u32 v10 = At<u32>((void*)l11, -0x4);
                        u64 v11 = At<u64>((void*)l11, -0xC);
                        At<u64>((void*)l10, 0xC) = v11;
                        At<u32>((void*)l10, 0x14) = v10;
                        At<u32>((void*)l11, -0x4) = v9;
                        At<u64>((void*)l11, -0xC) = v8;
                        u64 nl7 = (u64)((u64)l11 - 0x18);
                        u64 nl8 = (u64)((u64)l10 + 0xC);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                f32 r1 = Fn_7100A62D70(l2, m10);
                u64 xj1_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m10);
                if ((s64)t4 > (s64)0x17ull) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)(u64)m10;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m13 = xj1_0;
                    break;
                }
            }
        }
        m17 = m13;
    }
    return m17;
}

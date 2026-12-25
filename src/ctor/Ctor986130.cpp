// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_7100986130(u64, void*) __asm__("Fn_7100986130");
void Fn_7100986550(u64, u64, void*) __asm__("Fn_7100986550");
u64 Fn_SortByScore9862B0(u64, void*) __asm__("_Z17SortByScore9862B0P12Scored9862B0S0_");

struct Obj986130 {
    u8 mData[1];
};

u64 Fn_7100986130(Obj986130* self, u8* a1, f32 f0) __asm__("Fn_7100986130");

// 0x7100986130
u64 Fn_7100986130(Obj986130* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x18ull) {
        return (u64)(u64)self;
    } else {
        f32 v0 = G_71013BEEAC;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xFBull) {
                return Fn_SortByScore9862B0(l2, a1);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l2 + t2 * 0xCull);
                Fn_7100986550(l2, t3, (u8*)a1 - 0xC);
                f32 v1 = At<f32>((void*)t3, 0x4);
                f32 v2 = At<f32>((void*)t3, 0x8);
                void* m15;
                u64 l4 = (u64)(u64)(u8*)a1 - 0x18;
                u64 l5 = l2;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v3 = At<f32>((void*)l7, 0x10);
                        f32 v4 = At<f32>((void*)l7, 0x14);
                        f32 t4 = __builtin_fabsf(v3 - v1);
                        u32 t5 = (u32)((v4 < v2) ? 1 : 0);
                        u32 t6 = (u32)((v3 > v1) ? 1 : 0);
                        u32 t7 = (u32)((t4 < v0) ? t5 : t6);
                        if (((t7 >> 0) & 1) != 0) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)(u64)(u8*)l4 + 0xC;
                    for (;;) {
                        f32 v5 = At<f32>((void*)l8, -0x8);
                        f32 v6 = At<f32>((void*)l8, -0x4);
                        f32 t8 = __builtin_fabsf(v1 - v5);
                        u32 t9 = (u32)((v2 < v6) ? 1 : 0);
                        u32 t10 = (u32)((v1 > v5) ? 1 : 0);
                        u32 t11 = (u32)((t8 < v0) ? t9 : t10);
                        if (((t11 >> 0) & 1) != 0) {
                            l8 = (u64)(u64)(u8*)l8 - 0xC;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l7 + 0xC) >= (u64)(u64)((u8*)l8 - 0xC)) {
                        m15 = (u8*)l6 + 0xC;
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)l7, 0xC);
                        At<u64>(frame, 0x0) = v7;
                        u32 v8 = At<u32>((void*)l7, 0x14);
                        At<u32>(frame, 0x8) = v8;
                        u32 v9 = At<u32>((void*)l8, -0x4);
                        u64 v10 = At<u64>((void*)l8, -0xC);
                        At<u64>((void*)l7, 0xC) = v10;
                        At<u32>((void*)l7, 0x14) = v9;
                        At<u32>((void*)l8, -0x4) = v8;
                        At<u64>((void*)l8, -0xC) = v7;
                        u64 nl4 = (u64)(u64)(u8*)l8 - 0x18;
                        u64 nl5 = (u64)(u64)(u8*)l7 + 0xC;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_7100986130(l2, m15);
                u64 t12 = (u64)((u64)(u64)a1 - (u64)(u64)m15);
                if ((s64)t12 > (s64)0x17ull) {
                    f32 nl0 = r2;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)m15;
                    u64 nl3 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}

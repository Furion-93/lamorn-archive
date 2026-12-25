// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_7101261C00(u64, void*) __asm__("Fn_7101261C00");
u64 Fn_71012630F0(u64, void*) __asm__("Fn_71012630F0");
void Fn_Init12631B0(u64, u64, void*) __asm__("_Z11Init12631B0P10Obj12631B0PhS1_");

struct Obj1261C00 {
    u8 mData[1];
};

void Init1261C00(Obj1261C00* self, u8* a1, f32 f0);

// 0x7101261C00
void Init1261C00(Obj1261C00* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x28ull) {
        f32 v0 = G_71013BEEAC;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x1A3ull) {
                Fn_71012630F0(l2, a1);
                return;
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t2 = (u64)(t1 >> 5);
                u64 t3 = (u64)(l2 + t2 * 0x14ull);
                Fn_Init12631B0(l2, t3, (u8*)a1 - 0x14);
                f32 v1 = At<f32>((void*)t3, 0xC);
                f32 v2 = At<f32>((void*)t3, 0x10);
                void* m15;
                u64 l4 = (u64)((u64)a1 - 0x28);
                u64 l5 = l2;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v3 = At<f32>((void*)l7, 0x20);
                        f32 v4 = At<f32>((void*)l7, 0x24);
                        f32 t4 = __builtin_fabsf(v3 - v1);
                        u32 t5 = (u32)((v4 < v2) ? 1 : 0);
                        u32 t6 = (u32)((v3 < v1) ? 1 : 0);
                        u32 t7 = (u32)((t4 < v0) ? t5 : t6);
                        if (((t7 >> 0) & 1) != 0) {
                            u64 nl6 = (u64)((u64)l6 + 0x14);
                            u64 nl7 = (u64)((u64)l7 + 0x14);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)((u64)l4 + 0x14);
                    for (;;) {
                        f32 v5 = At<f32>((void*)l8, -0x8);
                        f32 v6 = At<f32>((void*)l8, -0x4);
                        f32 t8 = __builtin_fabsf(v1 - v5);
                        u32 t9 = (u32)((v2 < v6) ? 1 : 0);
                        u32 t10 = (u32)((v1 < v5) ? 1 : 0);
                        u32 t11 = (u32)((t8 < v0) ? t9 : t10);
                        if (((t11 >> 0) & 1) != 0) {
                            l8 = (u64)((u64)l8 - 0x14);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l7 + 0x14) >= (u64)((u64)l8 - 0x14)) {
                        m15 = (u8*)l6 + 0x14;
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)l7, 0x14);
                        u64 v8 = At<u64>((void*)l7, 0x1C);
                        u32 v9 = At<u32>((void*)l7, 0x24);
                        At<u64>(frame, 0x8) = v7;
                        At<u64>(frame, 0x10) = v8;
                        At<u32>(frame, 0x18) = v9;
                        u64 v10 = At<u64>((void*)l8, -0x14);
                        u64 v11 = At<u64>((void*)l8, -0xC);
                        u32 v12 = At<u32>((void*)l8, -0x4);
                        At<u32>((void*)l7, 0x24) = v12;
                        At<u64>((void*)l7, 0x14) = v10;
                        At<u64>((void*)l7, 0x1C) = v11;
                        At<u32>((void*)l8, -0x4) = v9;
                        At<u64>((void*)l8, -0x14) = v7;
                        At<u64>((void*)l8, -0xC) = v8;
                        u64 nl4 = (u64)((u64)l8 - 0x28);
                        u64 nl5 = (u64)((u64)l7 + 0x14);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_7101261C00(l2, m15);
                u64 xj2_0 = JUNK_X(0);
                u64 t12 = (u64)((u64)(u64)a1 - (u64)(u64)m15);
                if ((s64)t12 > (s64)0x27ull) {
                    f32 nl0 = r2;
                    u64 nl1 = xj2_0;
                    u64 nl2 = (u64)(u64)m15;
                    u64 nl3 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return;
                }
            }
        }
    } else {
        return;
    }
}

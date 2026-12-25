// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710028F3D0(u64, void*) __asm__("Fn_710028F3D0");
u32 Fn_Init122DE10(u64, u64) __asm__("_Z11Init122DE10P10Obj122DE10m");
void Fn_Init290240(u64, u64, void*) __asm__("_Z10Init290240P9Obj290240PhS1_");

struct Obj28F3D0 {
    u8 mData[1];
};

u32 Init28F3D0(Obj28F3D0* self, u8* a1, f32 f0);

// 0x710028F3D0
u32 Init28F3D0(Obj28F3D0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x30ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x1F7ull) {
                return Fn_Init122DE10(l1, l2);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 5);
                u64 t3 = (u64)(l1 + t2 * 0x18ull);
                Fn_Init290240(l1, t3, (u8*)a1 - 0x18);
                u32 v0 = At<u32>((void*)t3, 0x14);
                void* m4;
                u64 l4 = (u64)(u64)(u8*)a1 - 0x30;
                u64 l5 = l1;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x2C);
                        if ((s32)v0 > (s32)v1) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x18;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)(u64)(u8*)l4 + 0x18;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l8, -0x4);
                        if ((s32)v2 > (s32)v0) {
                            l8 = (u64)(u64)(u8*)l8 - 0x18;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l7 + 0x18) >= (u64)(u64)((u8*)l8 - 0x18)) {
                        m4 = (u8*)l6 + 0x18;
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0x18);
                        u64 v4 = At<u64>((void*)l7, 0x20);
                        u64 v5 = At<u64>((void*)l7, 0x28);
                        At<u64>(frame, 0x8) = v3;
                        At<u64>(frame, 0x10) = v4;
                        At<u64>(frame, 0x18) = v5;
                        u64 v6 = At<u64>((void*)l8, -0x18);
                        u64 v7 = At<u64>((void*)l8, -0x10);
                        u64 v8 = At<u64>((void*)l8, -0x8);
                        At<u64>((void*)l7, 0x20) = v7;
                        At<u64>((void*)l7, 0x28) = v8;
                        At<u64>((void*)l7, 0x18) = v6;
                        At<u64>((void*)l8, -0x10) = v4;
                        At<u64>((void*)l8, -0x8) = v5;
                        At<u64>((void*)l8, -0x18) = v3;
                        u64 nl4 = (u64)(u64)(u8*)l8 - 0x30;
                        u64 nl5 = (u64)(u64)(u8*)l7 + 0x18;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_710028F3D0(l1, m4);
                u64 t4 = (u64)(l2 - (u64)(u64)m4);
                if ((s64)t4 <= (s64)0x2Full) {
                    return (u64)(u64)m4;
                } else {
                    f32 nl0 = r2;
                    u64 nl1 = (u64)(u64)m4;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}

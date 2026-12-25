// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710017FF40(u64, void*, u64) __asm__("Fn_710017FF40");
void Fn_7100180440(u64, u64, void*, u64) __asm__("Fn_7100180440");
u64 Fn_7100E27770(u64, u64, u64) __asm__("Fn_7100E27770");

struct Obj17FF40 {
    u8 mData[1];
};

u64 Fn_710017FF40(Obj17FF40* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710017FF40");

// 0x710017FF40
u64 Fn_710017FF40(Obj17FF40* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x18ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = a2;
        u64 l4 = t0;
        for (;;) {
            if (l4 <= 0xFBull) {
                return Fn_7100E27770(l1, l2, l3);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l4 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l1 + t2 * 0xCull);
                Fn_7100180440(l1, t3, (u8*)a1 - 0xC, l3);
                u32 v0 = At<u32>((void*)t3, 0x4);
                void* m2;
                void* m5;
                u64 l5 = l1;
                u64 l6 = (u64)((u64)a1 - 0x18);
                for (;;) {
                    u64 t4 = (u64)(l2 - l5);
                    u64 l7 = l5;
                    u64 l8 = t4;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x10);
                        if ((s32)v1 < (s32)v0) {
                            u64 nl7 = (u64)((u64)l7 + 0xC);
                            u64 nl8 = (u64)((u64)l8 - 0xC);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l9 = (u64)((u64)l6 + 0xC);
                    for (;;) {
                        u32 v2 = At<u32>((void*)l9, -0x8);
                        if ((s32)v0 < (s32)v2) {
                            l9 = (u64)((u64)l9 - 0xC);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l7 + 0xC) >= (u64)((u64)l9 - 0xC)) {
                        m2 = (u8*)l7 + 0xC;
                        m5 = (u8*)l8 - 0xC;
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0xC);
                        At<u64>(frame, 0x0) = v3;
                        u32 v4 = At<u32>((void*)l7, 0x14);
                        At<u32>(frame, 0x8) = v4;
                        u32 v5 = At<u32>((void*)l9, -0x4);
                        u64 v6 = At<u64>((void*)l9, -0xC);
                        At<u64>((void*)l7, 0xC) = v6;
                        At<u32>((void*)l7, 0x14) = v5;
                        At<u32>((void*)l9, -0x4) = v4;
                        At<u64>((void*)l9, -0xC) = v3;
                        u64 nl5 = (u64)((u64)l7 + 0xC);
                        u64 nl6 = (u64)((u64)l9 - 0x18);
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                f32 r2 = Fn_710017FF40(l1, m2, l3);
                if ((s64)(u64)(u64)m5 <= (s64)0x17ull) {
                    return (u64)(u64)m2;
                } else {
                    f32 nl0 = r2;
                    u64 nl1 = (u64)(u64)m2;
                    u64 nl4 = (u64)(u64)m5;
                    l0 = nl0;
                    l1 = nl1;
                    l4 = nl4;
                    continue;
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}

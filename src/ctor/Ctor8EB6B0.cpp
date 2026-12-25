// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");

struct Obj8EB6B0 {
    u8 mData[1];
};

void Fn_71008EB6B0(Obj8EB6B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008EB6B0");

// 0x71008EB6B0
void Fn_71008EB6B0(Obj8EB6B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    if ((u64)(u64)self != (u64)a1) {
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        for (;;) {
            u32 v0 = (u32)At<u8>((void*)l8, 0x0);
            u64 m16;
            u64 m17;
            if (v0 != 0) {
                u64 v1 = At<u64>((void*)l8, 0x8);
                u64 m10;
                u64 m11;
                if (v1 == 0) {
                    m10 = l8;  // cold
                    m11 = l9;  // cold
                } else {
                    u64 v2 = At<u64>(G_710182C348, 0x10);
                    u64 v3 = At<u64>(G_710182C348, 0);
                    u64 t0 = (u64)(v1 - v3);
                    u64 t1 = (u64)(t0 >> 17);
                    u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                    u64 t3 = (u64)((u8*)v2) + t2;
                    u64 v4 = At<u64>((void*)t3, 0x0);
                    u64 v5 = At<u64>(G_710182C348, 0x20);
                    u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
                    u64 m4;
                    u64 m5;
                    if (t4 == 0) {
                        m4 = l8;
                        m5 = l9;
                    } else {
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        At<u64>(frame, 0x0) = l9;
                        At<u64>(frame, 0x8) = l8;
                        u64 v7 = At<u64>((void*)v6, 0x30);
                        ((void (*)(u64, u64))v7)(t4, v1);
                        u64 v8 = At<u64>(frame, 0x0);
                        u64 v9 = At<u64>(frame, 0x8);
                        m4 = v9;
                        m5 = v8;
                    }
                    m10 = m4;
                    m11 = m5;
                }
                m16 = m10;
                m17 = m11;
            } else {
                m16 = l8;
                m17 = l9;
            }
            if ((u64)(u64)((u8*)m16 + 0x18) != m17) {
                u64 nl8 = (u64)(u64)(u8*)m16 + 0x18;
                u64 nl9 = m17;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
}

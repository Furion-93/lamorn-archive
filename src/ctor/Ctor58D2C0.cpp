// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_710058D2C0(u64, void*) __asm__("Fn_710058D2C0");
u64 Fn_710058D3F0(u64, void*) __asm__("Fn_710058D3F0");
void Init58D490(u64, u64, void*) __asm__("_Z10Init58D490P9Obj58D490PhS1_");

struct Obj58D2C0;

u64 Fn_710058D2C0(Obj58D2C0* self, u8* a1, f32 f0) __asm__("Fn_710058D2C0");

// 0x710058D2C0
u64 Fn_710058D2C0(Obj58D2C0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 < (s64)0x30ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0x1F7ull) {
            return Fn_710058D3F0(l2, a1);
        }
        u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t3 = l2 + (t1 >> 5) * 0x18ull;
        Init58D490(l2, t3, (u8*)a1 - 0x18);
        u32 v0 = At<u32>((void*)t3, 0);
        void* m3;
        void* m4;
        u64 l4 = (u64)((u64)a1 - 0x30);
        u64 l5 = l2;
        for (;;) {
            u64 t4 = (u64)((u64)a1 - l5);
            u64 l6 = l5;
            u64 l7 = t4;
            for (;;) {
                u32 v1 = At<u32>((void*)l6, 0x18);
                if (v1 < v0) {
                    l6 = (u64)((u64)l6 + 0x18);
                    l7 = (u64)((u64)l7 - 0x18);
                    continue;
                }
                break;
            }
            u64 l8 = (u64)((u64)l4 + 0x18);
            for (;;) {
                if (v0 < At<u32>((void*)l8, -0x18)) {
                    l8 = (u64)((u64)l8 - 0x18);
                    continue;
                }
                break;
            }
            if ((u64)((u64)l6 + 0x18) >= (u64)((u64)l8 - 0x18)) {
                m3 = (u8*)l6 + 0x18;
                m4 = (u8*)l7 - 0x18;
                break;
            }
            u64 v3 = At<u64>((void*)l6, 0x18);
            u64 v4 = At<u64>((void*)l6, 0x20);
            u64 v5 = At<u64>((void*)l6, 0x28);
            At<u64>(frame, 0x8) = v3;
            At<u64>(frame, 0x10) = v4;
            At<u64>(frame, 0x18) = v5;
            u64 v6 = At<u64>((void*)l8, -0x18);
            u64 v7 = At<u64>((void*)l8, -0x10);
            u64 v8 = At<u64>((void*)l8, -8);
            At<u64>((void*)l6, 0x20) = v7;
            At<u64>((void*)l6, 0x28) = v8;
            At<u64>((void*)l6, 0x18) = v6;
            At<u64>((void*)l8, -0x10) = v4;
            At<u64>((void*)l8, -8) = v5;
            At<u64>((void*)l8, -0x18) = v3;
            l4 = (u64)((u64)l8 - 0x30);
            l5 = (u64)((u64)l6 + 0x18);
        }
        f32 r2 = Fn_710058D2C0(l2, m3);
        u64 xj2_0 = JUNK_X(0);
        if ((s64)(u64)m4 > (s64)0x2Full) {
            l0 = r2;
            l1 = xj2_0;
            l2 = (u64)m3;
            l3 = (u64)m4;
            continue;
        }
        return xj2_0;
    }
}

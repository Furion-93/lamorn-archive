// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_71009E8370(u64, void*) __asm__("Fn_71009E8370");
u64 Fn_71009E84C0(u64, void*) __asm__("Fn_71009E84C0");
void Fn_71009E8B20(u64, u64, void*) __asm__("Fn_71009E8B20");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9E8370;

u64 Fn_71009E8370(Obj9E8370* self, u8* a1, f32 f0) __asm__("Fn_71009E8370");

// 0x71009E8370
u64 Fn_71009E8370(Obj9E8370* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 < (s64)0x58ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0x39Bull) {
            return Fn_71009E84C0(l2, a1);
        }
        u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t3 = l2 + (t1 >> 4) * 0x2Cull;
        Fn_71009E8B20(l2, t3, (u8*)a1 - 0x2C);
        u32 v0 = At<u32>((void*)t3, 0x20);
        void* m3;
        u64 l4 = l2;
        u64 l5 = (u64)((u64)a1 - 0x58);
        for (;;) {
            u64 l6 = l4;
            u64 l7 = l4;
            for (;;) {
                u32 v1 = At<u32>((void*)l6, 0x4C);
                if ((s32)v1 < (s32)v0) {
                    u64 nl6 = (u64)((u64)l6 + 0x2C);
                    u64 nl7 = (u64)((u64)l7 + 0x2C);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
                break;
            }
            u64 l8 = (u64)((u64)l5 + 0x2C);
            for (;;) {
                if ((s32)v0 < (s32)At<u32>((void*)l8, -0xC)) {
                    l8 = (u64)((u64)l8 - 0x2C);
                    continue;
                }
                break;
            }
            if ((u64)((u64)l6 + 0x2C) >= (u64)((u64)l8 - 0x2C)) {
                m3 = (u8*)l7 + 0x2C;
                break;
            }
            RawMemcpy((frame + 0x4), (u8*)l6 + 0x2C, 0x2C);
            RawMemcpy((u8*)l6 + 0x2C, (u8*)l8 - 0x2C, 0x2C);
            RawMemcpy((u8*)l8 - 0x2C, (frame + 0x4), 0x2C);
            u64 nl4 = (u64)((u64)l6 + 0x2C);
            u64 nl5 = (u64)((u64)l8 - 0x58);
            l4 = nl4;
            l5 = nl5;
        }
        f32 r5 = Fn_71009E8370(l2, m3);
        u64 xj5_0 = JUNK_X(0);
        u64 t4 = (u64)((u64)a1 - (u64)m3);
        if ((s64)t4 > (s64)0x57ull) {
            l0 = r5;
            l1 = xj5_0;
            l2 = (u64)m3;
            l3 = t4;
            continue;
        }
        return xj5_0;
    }
}

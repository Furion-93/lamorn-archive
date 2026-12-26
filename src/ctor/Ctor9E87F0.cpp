// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_71009E87F0(u64, void*) __asm__("Fn_71009E87F0");
u64 Fn_71009E8950(u64, void*) __asm__("Fn_71009E8950");
void Fn_71009E8A30(u64, u64, void*) __asm__("Fn_71009E8A30");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9E87F0;

u64 Fn_71009E87F0(Obj9E87F0* self, u8* a1, f32 f0) __asm__("Fn_71009E87F0");

// 0x71009E87F0
u64 Fn_71009E87F0(Obj9E87F0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)a1 - (u64)self;
    if ((s64)t0 < (s64)0x50ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0x347ull) {
            return Fn_71009E8950(l2, a1);
        }
        u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t3 = l2 + (t1 >> 6) * 0x28ull;
        Fn_71009E8A30(l2, t3, (u8*)a1 - 0x28);
        f32 v0 = At<f32>(t3, 0x24);
        void* m4;
        u64 l4 = l2;
        u64 l5 = (u64)a1 - 0x50;
        for (;;) {
            f32 m0;
            u64 l6 = l4;
            u64 l7 = l4;
            for (;;) {
                f32 v1 = At<f32>(l6, 0x4C);
                if (v1 < v0) {
                    u64 nl7 = (u64)l7 + 0x28;
                    l6 = (u64)l6 + 0x28;
                    l7 = nl7;
                    continue;
                }
                m0 = v1;
                break;
            }
            f32 l8 = m0;
            u64 l9 = (u64)l5 + 0x28;
            for (;;) {
                f32 v2 = At<f32>(l9, -4);
                if (v0 < v2) {
                    l8 = v2;
                    l9 = (u64)l9 - 0x28;
                    continue;
                }
                break;
            }
            if ((u64)((u64)l6 + 0x28) >= (u64)((u64)l9 - 0x28)) {
                m4 = (u8*)l7 + 0x28;
                break;
            }
            RawMemcpy(loc8, (u8*)l6 + 0x28, 0x28);
            RawMemcpy((u8*)l6 + 0x28, (u8*)l9 - 0x28, 0x28);
            RawMemcpy((u8*)l9 - 0x28, loc8, 0x28);
            l4 = (u64)l6 + 0x28;
            l5 = (u64)l9 - 0x50;
        }
        f32 r5 = Fn_71009E87F0(l2, m4);
        u64 xj5_0 = JUNK_X(0);
        u64 t4 = (u64)a1 - (u64)m4;
        if ((s64)t4 > (s64)0x4Full) {
            l0 = r5;
            l1 = xj5_0;
            l2 = (u64)m4;
            l3 = t4;
            continue;
        }
        return xj5_0;
    }
}

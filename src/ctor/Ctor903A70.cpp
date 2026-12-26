// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100903A70(u64, void*) __asm__("Fn_7100903A70");
u64 Fn_7100903B60(u64, void*) __asm__("Fn_7100903B60");
void Fn_7100904500(u64, u64, void*) __asm__("Fn_7100904500");

struct Obj903A70;

u64 Init903A70(Obj903A70* self, u8* a1, f32 f0);

// 0x7100903A70
u64 Init903A70(Obj903A70* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 < (s64)0x10ull) {
        return (u64)self;
    }
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    u64 l3 = t0;
    for (;;) {
        if (l3 <= 0xA7ull) {
            return Fn_7100903B60(l2, a1);
        }
        u64 t2 = (u64)(l2 + ((l3 >> 4) << 3));
        Fn_7100904500(l2, t2, (u8*)a1 - 8);
        f32 v0 = At<f32>((void*)t2, 0x4);
        void* m3;
        u64 l4 = (u64)((u64)a1 - 0x10);
        u64 l5 = l2;
        for (;;) {  // warm
            u64 l6 = l5;  // warm
            u64 l7 = l5;  // warm
            for (;;) {  // warm
                f32 v1 = At<f32>((void*)l7, 0xC);  // warm
                if (v1 < v0) {  // warm
                    u64 nl6 = (u64)((u64)l6 + 0x8);  // warm
                    u64 nl7 = (u64)((u64)l7 + 0x8);  // warm
                    l6 = nl6;  // warm
                    l7 = nl7;  // warm
                    continue;  // warm
                }
                break;  // warm
            }
            u64 l8 = (u64)((u64)l4 + 0x8);  // warm
            for (;;) {
                if (v0 < At<f32>((void*)l8, -4)) {
                    l8 = (u64)((u64)l8 - 8);
                    continue;
                }
                break;
            }
            if ((u64)((u64)l7 + 0x8) >= (u64)((u64)l8 - 8)) {  // warm
                m3 = (u8*)l6 + 0x8;  // warm
                break;  // warm
            }
            u64 v3 = At<u64>((void*)l7, 0x8);  // cold
            At<u64>((void*)l7, 0x8) = At<u64>((void*)l8, -8);  // cold
            At<u64>((void*)l8, -8) = v3;  // cold
            u64 nl4 = (u64)((u64)l8 - 0x10);  // cold
            u64 nl5 = (u64)((u64)l7 + 0x8);  // cold
            l4 = nl4;  // cold
            l5 = nl5;  // cold
        }
        f32 r2 = Fn_7100903A70(l2, m3);
        u64 xj2_0 = JUNK_X(0);
        u64 t3 = (u64)((u64)a1 - (u64)m3);
        if ((s64)t3 > (s64)0xFull) {
            l0 = r2;
            l1 = xj2_0;
            l2 = (u64)m3;
            l3 = t3;
            continue;
        }
        return xj2_0;
    }
}

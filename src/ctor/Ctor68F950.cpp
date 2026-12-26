// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_710068F950(u64, void*) __asm__("Fn_710068F950");
u64 Fn_710068FB30(u64, void*) __asm__("Fn_710068FB30");
void Fn_7100690000(u64, u64, void*) __asm__("Fn_7100690000");

struct Obj68F950;

u64 Fn_710068F950(Obj68F950* self, u8* a1, f32 f0) __asm__("Fn_710068F950");

// 0x710068F950
u64 Fn_710068F950(Obj68F950* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 >= (s64)0x10ull) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xA7ull) {
                return Fn_710068FB30(l2, a1);
            }
            u64 t2 = (u64)(l2 + ((l3 >> 4) << 3));
            Fn_7100690000(l2, t2, (u8*)a1 - 8);
            f32 v0 = At<f32>((void*)t2, 0x4);
            void* m3;
            u64 l4 = (u64)((u64)a1 - 0x10);
            u64 l5 = l2;
            for (;;) {
                u64 l6 = l5;
                u64 l7 = l5;
                for (;;) {
                    f32 v1 = At<f32>((void*)l7, 0xC);
                    if (v1 > v0) {
                        u64 nl6 = (u64)((u64)l6 + 0x8);
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                    break;
                }
                u64 l8 = (u64)((u64)l4 + 0x8);
                for (;;) {
                    if (v0 > At<f32>((void*)l8, -4)) {
                        l8 = (u64)((u64)l8 - 8);
                        continue;
                    }
                    break;
                }
                if ((u64)((u64)l7 + 0x8) >= (u64)((u64)l8 - 8)) {
                    m3 = (u8*)l6 + 0x8;
                    break;
                }
                u64 v3 = At<u64>((void*)l7, 0x8);
                At<u64>((void*)l7, 0x8) = At<u64>((void*)l8, -8);
                At<u64>((void*)l8, -8) = v3;
                u64 nl4 = (u64)((u64)l8 - 0x10);
                u64 nl5 = (u64)((u64)l7 + 0x8);
                l4 = nl4;
                l5 = nl5;
            }
            f32 r2 = Fn_710068F950(l2, m3);
            u64 xj2_0 = JUNK_X(0);
            u64 t3 = (u64)((u64)a1 - (u64)m3);
            if ((s64)t3 <= (s64)0xFull) {
                return xj2_0;
            }
            l0 = r2;
            l1 = xj2_0;
            l2 = (u64)m3;
            l3 = t3;
        }
    } else {
        return (u64)self;
    }
}

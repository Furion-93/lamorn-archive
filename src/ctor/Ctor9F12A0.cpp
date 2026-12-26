// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u32 Fn_7100552730(u64, u64, u64) __asm__("Fn_7100552730");
f32 Fn_71009F12A0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71009F12A0");
void Fn_7100F23E90(u64, u64, u64, u64, u64, u64) __asm__("Fn_7100F23E90");
Pair2 GetF23E20(u64, u64, u64, u64, void*) __asm__("_Z9GetF23E20P9ObjF23E20mmmPh");
Pair2 LowerBoundF23DB0(u64, u64, u64, u64, void*) __asm__("_Z16LowerBoundF23DB013ZipIterF23DB0S_PKPK9KeyF23DB0");

struct Obj9F12A0;

u32 Fn_71009F12A0(Obj9F12A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8,
                  f32 f0) __asm__("Fn_71009F12A0");

// 0x71009F12A0
u32 Fn_71009F12A0(Obj9F12A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0) {
    alignas(8) u8 frame[0xC0];
    At<u64>(frame, 0x8) = a4;
    At<u64>(frame, 0x10) = a5;
    if ((u64)a6 == 0) {
        return (u64)self;
    }
    if ((u64)a7 == 0) {
        return (u64)self;
    }
    u64 t0 = (u64)((u64)a8 & 0xFFull);
    At<u64>(frame, 0x18) = t0;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = a7;
    u64 l4 = a6;
    u64 l5 = a1;
    u64 l6 = a2;
    u64 l7 = (u64)self;
    u64 l8 = a3;
    for (;;) {
        if ((l2 + l4) == 2) {
            if (At<u32>((void*)l6, 0) >= At<u32>((void*)l7, 0)) {
                return l1;
            }
            u64 v2 = At<u64>((void*)l6, 0);
            u64 v3 = At<u64>((void*)l6, 0x8);
            u64 v4 = At<u64>((void*)l7, 0);
            u64 v5 = At<u64>((void*)l7, 0x8);
            u32 v6 = At<u32>((void*)l6, 0x10);
            At<u64>((void*)l7, 0) = v2;
            At<u64>((void*)l7, 0x8) = v3;
            u32 v7 = At<u32>((void*)l7, 0x10);
            At<u32>((void*)l7, 0x10) = v6;
            At<u32>((void*)l6, 0x10) = v7;
            At<u64>((void*)l6, 0) = v4;
            At<u64>((void*)l6, 0x8) = v5;
            return Fn_7100552730(l5, l8, a2);
        }
        At<u64>(frame, 0x20) = l5;
        u64 m8;
        u64 m9;
        u64 m6;
        u64 m7;
        if ((s64)l4 <= (s64)l2) {
            u64 t2 = (u64)(((s64)l2 < (s64)0) ? l2 + 1 : l2);
            u64 t3 = (u64)((s64)t2 >> 1);
            u64 t4 = l8 + t3 * 0x60ull;
            u64 t5 = l6 + t3 * 0x14ull;
            At<u64>(frame, 0x28) = t5;
            At<u64>(frame, 0x30) = t4;
            At<u64>(frame, 0x38) = t5;
            At<u64>(frame, 0x40) = t4;
            Pair2 p1 = GetF23E20(l7, l5, l6, l8, (frame + 0x38));
            u64 r1 = p1.x;
            u64 t7 = (u64)((s64)(r1 - l7) >> 2);
            m8 = r1;
            m9 = p1.y;
            m6 = t3;
            m7 = t7 * 0xCCCCCCCCCCCCCCCDull;
        } else {
            u64 t9 = (u64)(((s64)l4 < (s64)0) ? l4 + 1 : l4);
            u64 t10 = (u64)((s64)t9 >> 1);
            u64 t11 = l7 + t10 * 0x14ull;
            u64 t12 = l5 + t10 * 0x60ull;
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x38) = t11;
            At<u64>(frame, 0x40) = t12;
            Pair2 p2 = LowerBoundF23DB0(l6, l8, v8, v9, (frame + 0x38));
            u64 r2 = p2.x;
            u64 t14 = (u64)((s64)(r2 - l6) >> 2);
            At<u64>(frame, 0x28) = r2;
            At<u64>(frame, 0x30) = p2.y;
            m8 = t11;
            m9 = t12;
            m6 = t14 * 0xCCCCCCCCCCCCCCCDull;
            m7 = t10;
        }
        u64 v10 = At<u64>(frame, 0x28);
        Fn_7100F23E90(m8, m9, l6, l8, v10, At<u64>(frame, 0x30));
        u64 t16 = m8 + m6 * 0x14ull;
        u64 t17 = m9 + m6 * 0x60ull;
        u64 v12 = At<u64>(frame, 0x18);
        f32 r4 = Fn_71009F12A0(l7, At<u64>(frame, 0x20), m8, m9, t16, t17, m7, m6, v12);
        u64 xj4_0 = JUNK_X(0);
        u64 t18 = l4 - m7;
        if (t18 == 0) {
            return xj4_0;
        }
        u64 v14 = At<u64>(frame, 0x30);
        u64 t19 = l2 - m6;
        if (t19 != 0) {
            l0 = r4;
            l1 = xj4_0;
            l2 = t19;
            l4 = t18;
            l5 = t17;
            l6 = v10;
            l7 = t16;
            l8 = v14;
            continue;
        }
        return xj4_0;
    }
}

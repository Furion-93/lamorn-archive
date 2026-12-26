// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_71008EB9D0(u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71008EB9D0");
void Fn_7100D61B20(u64, u64, u64, u64, u64, u64) __asm__("Fn_7100D61B20");
Pair2 GetD61AB0(u64, u64, u64, u64, void*) __asm__("_Z9GetD61AB0P9ObjD61AB0mmmPh");
u64 SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");
Pair2 ZipLowerBoundD61A40(u64, u64, u64, u64,
                          void*) __asm__("_Z19ZipLowerBoundD61A40P9KeyD61A40P9ValD61A40S0_S2_PK10LessD61A40");

struct Obj8EB9D0;

void Init8EB9D0(Obj8EB9D0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0);

// 0x71008EB9D0
void Init8EB9D0(Obj8EB9D0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, f32 f0) {
    alignas(16) u8 frame[0xA0];
    At<u64>(frame, 0x8) = a4;
    At<u64>(frame, 0x10) = a5;
    if ((u64)a6 == 0) {
        return;
    }
    if ((u64)a7 == 0) {
        return;
    }
    u64 t0 = (u64)((u64)a8 & 0xFFull);
    At<u64>(frame, 0x18) = t0;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = a7;
    u64 l3 = a2;
    u64 l4 = a6;
    u64 l5 = (u64)self;
    u64 l6 = a1;
    u64 l7 = a3;
    for (;;) {
        if ((l2 + l4) == 2) {
            u32 v0 = (u32)At<u16>((void*)l3, 0);
            u32 v1 = (u32)At<u16>((void*)l5, 0);
            u32 m2;
            if (v0 == v1) {
                u32 t2 = (u32)(((u32)At<u8>((void*)l3, 0x2)) & 1);
                u32 t3 = (u32)(((u32)At<u8>((void*)l5, 0x2)) & 1);
                m2 = (u32)(t2 >= t3);
            } else {
                m2 = (u32)(v0 >= v1);
            }
            if (m2 != 0) {
                return;
            }
            u32 v4 = At<u32>((void*)l3, 0);
            u32 v5 = At<u32>((void*)l5, 0);
            At<u32>((void*)l5, 0) = v4;
            At<u32>((void*)l3, 0) = v5;
            SwapOptRefValue8E9D20(l6, l7);
            return;
        }
        At<u64>(frame, 0x20) = l6;
        u64 m11;
        u64 m12;
        u64 m13;
        u64 m9;
        u64 m10;
        if ((s64)l4 <= (s64)l2) {
            u64 t4 = (u64)(((s64)l2 < (s64)0) ? l2 + 1 : l2);
            u64 t5 = (u64)((s64)t4 >> 1);
            u64 t6 = (u64)(l3 + (t5 << 2));
            u64 t7 = l7 + t5 * 0x30ull;
            At<u64>(frame, 0x28) = t7;
            At<u64>(frame, 0x30) = t6;
            At<u64>(frame, 0x38) = t7;
            Pair2 p1 = GetD61AB0(l5, l6, l3, l7, (frame + 0x30));
            u64 r1 = p1.x;
            u64 t9 = (u64)((s64)(r1 - l5) >> 2);
            m11 = r1;
            m12 = p1.y;
            m13 = t6;
            m9 = t5;
            m10 = t9;
        } else {
            u64 t10 = (u64)(((s64)l4 < (s64)0) ? l4 + 1 : l4);
            u64 t11 = (u64)((s64)t10 >> 1);
            u64 t12 = (u64)(l5 + (t11 << 2));
            u64 t13 = l6 + t11 * 0x30ull;
            At<u64>(frame, 0x30) = t12;
            At<u64>(frame, 0x38) = t13;
            u64 v6 = At<u64>(frame, 0x8);
            Pair2 p2 = ZipLowerBoundD61A40(l3, l7, v6, At<u64>(frame, 0x10), (frame + 0x30));
            u64 r2 = p2.x;
            At<u64>(frame, 0x28) = p2.y;
            u64 t15 = (u64)((s64)(r2 - l3) >> 2);
            m11 = t12;
            m12 = t13;
            m13 = r2;
            m9 = t15;
            m10 = t11;
        }
        Fn_7100D61B20(m11, m12, l3, l7, m13, At<u64>(frame, 0x28));
        u64 t16 = (u64)(m11 + (m9 << 2));
        u64 t17 = m12 + m9 * 0x30ull;
        u64 v9 = At<u64>(frame, 0x18);
        f32 r4 = Fn_71008EB9D0(l5, At<u64>(frame, 0x20), m11, m12, t16, t17, m10, m9, v9);
        u64 xj4_0 = JUNK_X(0);
        u64 t18 = l4 - m10;
        if (t18 == 0) {
            return;
        }
        u64 v11 = At<u64>(frame, 0x28);
        u64 t19 = l2 - m9;
        if (t19 != 0) {
            l0 = r4;
            l1 = xj4_0;
            l2 = t19;
            l3 = m13;
            l4 = t18;
            l5 = t16;
            l6 = t17;
            l7 = v11;
            continue;
        }
        return;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f ReadHeader(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000FE854");
Pair2 Fn_7100143E98(u64, u64, void*) __asm__("Fn_7100143E98");
Pair2 Fn_710014413C(u64, u64, void*) __asm__("Fn_710014413C");
u64 ReadGuid(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100144F8C");
u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj143D1C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init143D1C(Obj143D1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                 f32 f7) __asm__("_Z10Init143D1CP9Obj143D1CPh");

// 0x7100143D1C
Pair2 Init143D1C(Obj143D1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk00;
    u64 t0 = (v0 > 8) ? v0 : 8;
    u64 t1 = (u64)((u64)((u64)self->mUnk08 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t2 = t1 + 0x60ull;
    Floats4f r0 = ReadHeader(frame + 0x10, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 r1 = ReadGuid(frame, a1, r0.f0, r0.f1, r0.f2, r0.f3);
    u32 v2 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x4C) = 0;
    u32 m6;
    u64 m4;
    if (v2 == 0) {
        u64 r2 = CInputStream_Read(a1, frame + 0x4C, 2, 0);  // cold
        m6 = At<u16>(frame, 0x4C);  // cold
        m4 = r2;  // cold
    } else {
        u8* v4 = At<u8*>(a1, 0x20);
        u64 v5 = At<u64>(a1, 0x8);
        u8* t3 = (u8*)((u64)(v4) + v5);
        u32 v6 = At<u16>(t3, 0);
        At<void*>(a1, 0x8) = (u8*)v5 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v6;
        m4 = r1;
    }
    u32 v8 = At<u32>(a1, 0x38);
    u32 t4 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t5 = (v8 != 0) ? m6 : t4;
    u64 m17;
    u64 m20;
    u64 m21;
    if (t5 != 0) {
        u64 m8;  // cold
        u64 m10;  // cold
        u64 m11;  // cold
        u64 l0 = m4;  // cold
        u64 l1 = t0;  // cold
        u64 l2 = t2;  // cold
        u64 l3 = 0;  // cold
        for (;;) {  // cold
            Pair2 p3 = Fn_710014413C(l1, l2, a1);  // cold
            u64 r3 = p3.x;  // cold
            u64 y3 = p3.y;  // cold
            u32 t6 = (u32)l3 + 1;  // cold
            if (t5 <= (u32)(u16)t6) {  // cold
                m8 = r3;  // cold
                m10 = r3;  // cold
                m11 = y3;  // cold
                break;
            }
            l0 = r3;  // cold
            l1 = r3;  // cold
            l2 = y3;  // cold
            l3 = (u64)t6;  // cold
        }
        m17 = m8;  // cold
        m20 = m10;  // cold
        m21 = m11;  // cold
    } else {
        m17 = m4;
        m20 = t0;
        m21 = t2;
    }
    u32 v9 = At<u8>(a1, 0x29);
    At<u16>(frame, 0x4C) = 0;
    u32 m32;
    u64 m29;
    if (v9 == 0) {
        u64 r4 = CInputStream_Read(a1, frame + 0x4C, 2, 0);  // cold
        m32 = At<u16>(frame, 0x4C);  // cold
        m29 = r4;  // cold
    } else {
        u8* v11 = At<u8*>(a1, 0x20);
        u64 v12 = At<u64>(a1, 0x8);
        u8* t7 = (u8*)((u64)(v11) + v12);
        u32 v13 = At<u16>(t7, 0);
        At<void*>(a1, 0x8) = (u8*)v12 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m32 = v13;
        m29 = m17;
    }
    u32 v15 = At<u32>(a1, 0x38);
    u32 t8 = (u32)(((m32 >> 8) & 0x00FF00FF) | ((m32 & 0x00FF00FF) << 8));
    u32 t9 = (v15 != 0) ? m32 : t8;
    u64 m46;
    u64 m47;
    if (t9 != 0) {
        u64 m36;  // cold
        u64 m37;  // cold
        u64 l4 = m29;  // cold
        u64 l5 = m20;  // cold
        u64 l6 = m21;  // cold
        u64 l7 = 0;  // cold
        for (;;) {  // cold
            Pair2 p5 = Fn_7100143E98(l5, l6, a1);  // cold
            u64 r5 = p5.x;  // cold
            u64 y5 = p5.y;  // cold
            u32 t10 = (u32)l7 + 1;  // cold
            if (t9 <= (u32)(u16)t10) {  // cold
                m36 = r5;  // cold
                m37 = y5;  // cold
                break;
            }
            l4 = r5;  // cold
            l5 = r5;  // cold
            l6 = y5;  // cold
            l7 = (u64)t10;  // cold
        }
        m46 = m36;  // cold
        m47 = m37;  // cold
    } else {
        m46 = m20;
        m47 = m21;
    }
    return Pair2{m46, m47};
}

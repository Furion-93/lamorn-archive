// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 InitBCDE50(void*, u64) __asm__("_Z10InitBCDE50P9ObjBCDE50Ph");

struct Obj81DE00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_710081DE00(Obj81DE00* self, u8* a1) __asm__("Fn_710081DE00");

// 0x710081DE00
Pair2 Fn_710081DE00(Obj81DE00* self, u8* a1) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(loc1C, 0) = 0;
    u32 m18;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, loc1C, 4, 0);
        m18 = At<u32>(loc1C, 0);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v2) + v3;
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m18 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m18;
    if (!(v6 != 0))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m18)));  // cold
    u64 v7 = self->mUnk00;
    u64 m44;
    u64 m32;
    if (t2 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = a1;
        u64 t3 = (v7 > 8) ? v7 : 8;
        u64 t4 = (u64)((u64)((u64)self->mUnk08 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t5 = t4 + (u64)(u32)t2 * (u64)(u32)0x18u;
        self->mUnk00 = t3;
        self->mUnk08 = t5;
        u64 m22;
        u64 m20;
        u64 l0 = (u64)self;
        u64 l1 = (u64)t2;
        for (;;) {
            Pair2 p1 = InitBCDE50(self, At<u64>(loc8, 0x8));
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u32 t6 = (u32)l1 - 1;
            self->mUnk00 = r1;
            self->mUnk08 = y1;
            if ((u32)l1 != 1) {
                l0 = r1;
                l1 = (u64)t6;
                continue;
            }
            m22 = r1;
            m20 = y1;
            break;
        }
        m44 = m22;
        m32 = m20;
    } else {
        u64 v10 = self->mUnk08;
        m44 = v7;
        m32 = v10;
    }
    return Pair2{m44, m32};
}

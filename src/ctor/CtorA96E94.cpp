// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71009DFBCC(void*, u64) __asm__("Fn_71009DFBCC");

struct ObjA96E94 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100A96E94(ObjA96E94* self, u64 a1) __asm__("Fn_7100A96E94");

// 0x7100A96E94
void Fn_7100A96E94(ObjA96E94* self, u64 a1) {
    self->mUnk00 = 0;
    Pair2 p0 = Fn_71009DFBCC(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if ((u64)a1 != 0) {
        u64 l0 = y0;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m1;
            u64 m0;
            if ((s32)v0 >= (s32)v1) {
                u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // warm 10
                Pair2 p1 = Fn_71009DFBCC(self, t2);  // warm 10
                u64 r1 = p1.x;  // warm 10
                m1 = self->mUnk00;  // warm 10
                m0 = p1.y;  // warm 10
            } else {
                m1 = v0;
                m0 = l0;
            }
            u8* v3 = (u8*)self->mUnk08;
            u64 t4 = l1 - 1;
            self->mUnk00 = m1 + 1;
            u64 t5 = (u64)(v3) + (u64)(s32)m1;
            At<u8>(t5, 0) = 0;
            if (l1 == 1) {
                break;
            }
            l0 = m0;
            l1 = t4;
        }
    }
}

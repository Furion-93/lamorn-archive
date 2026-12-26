// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71006F8CDC(void*, u64) __asm__("Fn_71006F8CDC");

struct Obj6F8C30 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_6F8C30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

void Fn_71006F8C30(Obj6F8C30* self, u64 a1, Arg2_6F8C30* a2) __asm__("Fn_71006F8C30");

// 0x71006F8C30
void Fn_71006F8C30(Obj6F8C30* self, u64 a1, Arg2_6F8C30* a2) {
    self->mUnk00 = 0;
    Pair2 p0 = Fn_71006F8CDC(self, a1);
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
                u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
                Pair2 p1 = Fn_71006F8CDC(self, t2);  // cold
                u64 r1 = p1.x;  // cold
                m1 = self->mUnk00;  // cold
                m0 = p1.y;  // cold
            } else {
                m1 = v0;
                m0 = l0;
            }
            u64 v3 = self->mUnk08;
            self->mUnk00 = m1 + 1;
            u32 v4 = a2->mUnk10;
            u64 prod1 = v3 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x14u;
            At<u8>(prod1, 0x10) = (u8)v4;
            if (a2->mUnk10 != 0) {
                u64 t5 = (u64)(s32)m1;
                u64 t6 = v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x14u;
                u64 v6 = a2->mUnk00;
                u64 v7 = a2->mUnk08;
                At<u64>(t6, 0) = v6;
                At<u64>(t6, 0x8) = v7;
            }
            u64 t7 = l1 - 1;
            if (l1 == 1) {
                break;
            }
            l0 = m0;
            l1 = t7;
        }
    }
}

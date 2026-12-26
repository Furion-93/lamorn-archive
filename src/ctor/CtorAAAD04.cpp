// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100AAAD8C(void*, u64) __asm__("Fn_7100AAAD8C");

struct ObjAAAD04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_AAAD04 {
    u64 mUnk00;  // 0x00
};

void Fn_7100AAAD04(ObjAAAD04* self, u64 a1, Arg2_AAAD04* a2) __asm__("Fn_7100AAAD04");

// 0x7100AAAD04
void Fn_7100AAAD04(ObjAAAD04* self, u64 a1, Arg2_AAAD04* a2) {
    self->mUnk00 = 0;
    Pair2 p0 = Fn_7100AAAD8C(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if ((u64)a1 == 0) {
    } else {
        u64 l0 = y0;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m6;
            u64 m5;
            u64 m4;
            if ((s32)v0 >= (s32)v1) {
                u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // warm 10
                Pair2 p1 = Fn_7100AAAD8C(self, t2);  // warm 10
                m6 = self->mUnk00;  // warm 10
                m5 = p1.y;  // warm 10
                m4 = p1.x;  // warm 10
            } else {
                m6 = v0;
                m5 = l0;
                m4 = 0;
            }
            u8* v3 = (u8*)self->mUnk08;
            u64 t4 = l1 - 1;
            self->mUnk00 = m6 + 1;
            u64 v4 = a2->mUnk00;
            u64 t5 = (u64)(v3) + ((u64)(s32)m6 << 3);
            At<u64>(t5, 0) = v4;
            if (l1 == 1) {
                break;
            }
            l0 = m5;
            l1 = t4;
        }
    }
}

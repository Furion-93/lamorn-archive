// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kRecord[] __asm__("g_71013C19FC");
u64 TagOfKey(void*, u64, u64, u64, u64) __asm__("Fn_71008F7D3C");
u64 Get938AD0(void*, u64) __asm__("_Z9Get938AD0P9Obj938AD0Ph");

struct Obj938A20 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Pair2 Get938A20(Obj938A20* self, u64 a1, u64 a2, f32 f0);

// 0x7100938A20
Pair2 Get938A20(Obj938A20* self, u64 a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnk00;
    void* m48;
    u64 m37;
    if (v0 == 0) {
        goto tail0;
    }
    {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = self->mUnk08;
        for (;;) {
            u64 r0 = Get938AD0((u8*)l2 + 0x10, a1);
            u64 m0;
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 r1 = TagOfKey(self, l2, JUNK_X(2), JUNK_X(3), JUNK_X(4));  // count 100
                if ((u32)r1 != (u32)a2) {  // count 100
                    m0 = r1;
                    goto tail1;
                } else {
                    break;
                }
            } else {
                m0 = r0;
                goto tail1;
            }
            tail1:;
            {
                u64 v2 = self->mUnk08;  // count 100
                u64 v3 = (u64)(s32)self->mUnk00;  // count 100
                u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x50u;  // count 100
                if ((u64)l2 + 0x50 != t0) {  // count 100
                    l1 = m0;
                    l2 = (u64)l2 + 0x50;
                    continue;
                }
                goto tail0;
            }
        }
        m48 = (u8*)l2 + 0x8;
        m37 = l2;
        goto tail3;
    }
    tail0:;
    {
        m48 = kRecord + 0x8;
        m37 = (u64)kRecord;
    }
    tail3:;
    u64 v4 = At<u64>(m48, 0);
    return Pair2{At<u64>(m37, 0), v4};
}

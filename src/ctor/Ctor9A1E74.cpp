// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71009A20D0(void*) __asm__("Fn_71009A20D0");
void MoveLinkedSet5F1B74(u64, u64) __asm__("_Z19MoveLinkedSet5F1B74P15LinkedSet5F1B74S0_");
u64 DestroyLocalArrays6B6938(u64) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

struct Obj9A1E74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) __asm__("Fn_71009A1E74");

// 0x71009A1E74
u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x73615A240E6C2B45ull) >> 64);
    u64 t3 = ((s64)t1 >> 8) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u64 m4;
    if (((u32)t4 + 1) > v2) {
        u64 r0 = Fn_71009A20D0(self);
        m4 = r0;
    } else {
        m4 = (u64)self;
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {
        u64 t7 = t3 - t4;
        u64 t8 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x238u;
        u64 l0 = m4;
        u64 l1 = t7;
        u64 l2 = t8 - 0x238ull;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = v3 + l2;
            MoveLinkedSet5F1B74(t10 + 0x238ull, t10);
            u64 v4 = self->mUnk08;
            u64 r2 = DestroyLocalArrays6B6938(v4 + l2);
            u64 t13 = l1 + 1;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = r2;
                l1 = t13;
                l2 = (u64)l2 - 0x238;
                continue;
            }
            break;
        }
    }
    u64 v5 = self->mUnk08;
    u64 t14 = t3 * 0x238ull;
    MoveLinkedSet5F1B74(v5 + t14, a2);
    u32 v6 = self->mUnk00;
    self->mUnk00 = v6 + 1;
    u64 v7 = self->mUnk08;
    return v7 + t14;
}

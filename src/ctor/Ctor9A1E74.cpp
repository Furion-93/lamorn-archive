// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_71009A20D0(void*) __asm__("Fn_71009A20D0");
void Fn_MoveLinkedSet5F1B74(u64, u64) __asm__("_Z19MoveLinkedSet5F1B74P15LinkedSet5F1B74S0_");
u64 Fn_b5_LocalArrays6B6938(u64) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

struct Obj9A1E74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) __asm__("Fn_71009A1E74");

// 0x71009A1E74
u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x73615A240E6C2B45ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 8);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m4;
    if (t5 > v2) {
        u64 r0 = Fn_71009A20D0(self);
        m4 = r0;
    } else {
        m4 = (u64)(u64)self;
    }
    u64 t6 = (u64)(~t3);
    if (!((s64)(u64)(t6 + t4) < 0)) {
        u64 t7 = (u64)(t3 - t4);
        u64 t8 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x238u);
        u64 t9 = (u64)(t8 - 0x238ull);
        u64 l0 = m4;
        u64 l1 = t7;
        u64 l2 = t9;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(v3 + l2);
            u64 t11 = (u64)(t10 + 0x238ull);
            Fn_MoveLinkedSet5F1B74(t11, t10);
            u64 v4 = self->mUnk08;
            u64 t12 = (u64)(v4 + l2);
            u64 r2 = Fn_b5_LocalArrays6B6938(t12);
            u64 t13 = (u64)(l1 + 0x1ull);
            if (!((u64)(l1 + 0x1ull) < l1)) {
                u64 nl0 = r2;
                u64 nl1 = t13;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x238;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v5 = self->mUnk08;
    u64 t14 = (u64)(t3 * 0x238ull);
    u64 t15 = (u64)(v5 + t14);
    Fn_MoveLinkedSet5F1B74(t15, a2);
    u32 v6 = self->mUnk00;
    u32 t16 = (u32)(v6 + 0x1u);
    self->mUnk00 = t16;
    u64 v7 = self->mUnk08;
    u64 t17 = (u64)(v7 + t14);
    return t17;
}

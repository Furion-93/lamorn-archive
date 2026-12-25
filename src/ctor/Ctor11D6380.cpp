// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71011D6438(void*, u64) __asm__("Fn_71011D6438");
u64 Fn_71011D6510(void*, u64) __asm__("Fn_71011D6510");
u64 Fn_71011D67B8(u64, u64) __asm__("Fn_71011D67B8");
void Fn_71011D8784(u64, u64) __asm__("Fn_71011D8784");

struct Obj11D6380 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 Fn_71011D6380(Obj11D6380* self, u8* a1) __asm__("Fn_71011D6380");

// 0x71011D6380
u64 Fn_71011D6380(Obj11D6380* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk10;
    Fn_71011D6438(a1, v0);
    u32 v1 = self->mUnk10;
    void* m13;
    if ((s32)v1 < (s32)0x1u) {
        m13 = a1;
    } else {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v2 = self->mUnk18;
            u64 t0 = (u64)(v2 + l0);
            u64 v3 = At<u64>(a1, 0x18);
            u64 t1 = (u64)(v3 + l0);
            Fn_71011D8784(t0, t1);
            u64 v4 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {
                u64 nl0 = (u64)((u64)l0 + 0x50);
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        m13 = a1;
    }
    u64 v5 = (u64)(s32)self->mUnk30;
    u64 r2 = Fn_71011D6510((u8*)m13 + 0x20, v5);
    u32 v6 = self->mUnk30;
    u64 m26;
    if ((s32)v6 < (s32)0x1u) {
        m26 = r2;
    } else {
        u64 m19;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u64 v7 = self->mUnk38;
            u64 t2 = (u64)(v7 + l2);
            u64 v8 = At<u64>((void*)m13, 0x38);
            u64 t3 = (u64)(v8 + l2);
            u64 r3 = Fn_71011D67B8(t2, t3);
            u64 v9 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v9) {
                u64 nl2 = (u64)((u64)l2 + 0x18);
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m19 = r3;
                break;
            }
        }
        m26 = m19;
    }
    return m26;
}

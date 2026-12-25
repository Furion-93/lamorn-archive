// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180EF70[] __asm__("g_710180EF70");
extern u8 G_7101821F58[] __asm__("g_7101821F58");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj1376924 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    void* mUnk40;  // 0x40
    u8 mPad48[0xC0];
    void* mUnk108;  // 0x108
    u8 mPad110[0x218];
    void* mUnk328;  // 0x328
    u8 mPad330[0x1B8];
    void* mUnk4E8;  // 0x4E8
    u8 mPad4F0[0x130];
    u32 mUnk620;  // 0x620
    u8 mPad624[0x54];
    u64 mUnk678;  // 0x678
    u64 mUnk680;  // 0x680
    u32 mUnk688;  // 0x688
    u8 mPad68C[0x54];
    u64 mUnk6E0;  // 0x6E0
    u64 mUnk6E8;  // 0x6E8
    u32 mUnk6F0;  // 0x6F0
    u8 mPad6F4[0x54];
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
};

u64 Init1376924(Obj1376924* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101376924
u64 Init1376924(Obj1376924* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = self->mUnk6F0;
    self->mUnk00 = G_7101821F58;
    u64 v1 = self->mUnk748;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = self->mUnk750;
        u64 l0 = v1;
        for (;;) {
            u64 t0 = (u64)(((u64)((u64)l0 + 0x8) == (u64)((u64)self + 0x744)) ? (u64)((u64)self + 0x6F4) : (u64)((u64)l0 + 0x8));
            if (t0 != v2) {
                l0 = t0;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v3 = self->mUnk688;
    if (!(v3 == 0)) {
        u64 v4 = self->mUnk6E0;
        if (!(v4 == 0)) {
            u64 v5 = self->mUnk6E8;
            u64 l1 = v4;
            for (;;) {
                u64 t1 = (u64)(((u64)((u64)l1 + 0x8) == (u64)((u64)self + 0x6DC)) ? (u64)((u64)self + 0x68C) : (u64)((u64)l1 + 0x8));
                if (t1 != v5) {
                    l1 = t1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v6 = self->mUnk620;
    if (!(v6 == 0)) {
        u64 v7 = self->mUnk678;
        if (!(v7 == 0)) {
            u64 v8 = self->mUnk680;
            u64 l2 = v7;
            for (;;) {
                u64 t2 = (u64)(((u64)((u64)l2 + 0x8) == (u64)((u64)self + 0x674)) ? (u64)((u64)self + 0x624) : (u64)((u64)l2 + 0x8));
                if (t2 != v8) {
                    l2 = t2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    self->mUnk40 = G_710180EF70;
    self->mUnk4E8 = G_710180EF70;
    self->mUnk328 = G_710180EF70;
    self->mUnk108 = G_710180EF70;
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 v10 = At<u64>(G_710182C348, 0);
    u64 t3 = (u64)((u64)(u64)self - v10);
    u64 t4 = (u64)(t3 >> 17);
    u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
    u64 t6 = (u64)((u8*)v9) + t5;
    u64 v11 = At<u64>((void*)t6, 0x0);
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 t7 = (u64)((v11 == 0x0ull) ? v12 : v11);
    if (t7 == 0) {
        return t7;  // cold
    } else {
        u64 v13 = At<u64>((void*)t7, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x30);
        return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v14)(t7, self, v14, a3, a4, a5, a6, a7);
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjD9FD28 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitD9FD28(ObjD9FD28* self, u64 a1, u64 a2);

// 0x7100D9FD28
void InitD9FD28(ObjD9FD28* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0x0;
    u64 t1 = (u64)(t0 >> 3);
    self->mUnk00 = (u32)t1;
    self->mUnk04 = (u32)t1;
    u64 m12;
    if ((s32)(u32)t1 < (s32)0x1u) {
        m12 = (u64)(u64)self;
    } else {
        u64 t2 = (u64)(t0 & 0x7FFFFFFF8ull);
        u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
        self->mUnk08 = r0;
        u64 m1;
        if ((u8*)a1 == (u8*)a2) {
            m1 = r0;
        } else {
            u64 l0 = r0;
            u64 l1 = a1;
            for (;;) {
                u64 v0 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v0;
                if ((u64)(u64)((u8*)l1 + 0x8) != (u64)a2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m1 = (u64)(u64)(u8*)l0 + 0x8;
        }
        m12 = m1;
    }
}

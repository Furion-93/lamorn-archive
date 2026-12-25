// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA03614 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x50];
    u64 mUnk118;  // 0x118
};

u64 Fn_7100A03614(ObjA03614* self) __asm__("Fn_7100A03614");

// 0x7100A03614
u64 Fn_7100A03614(ObjA03614* self) {
    u64 v0 = self->mUnk80;
    if (v0 != 0) {
        self->mUnk80 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk88;
    if (v3 != 0) {
        self->mUnk88 = 0x0;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnkA0;
    if (v6 != 0) {
        self->mUnkA0 = 0x0;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnk48;
    u64 m56;
    if (v9 == 0) {
        m56 = v9;
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v11)(v9, (u8*)self + 0x40);
        m56 = r3;
    }
    u64 v12 = self->mUnk118;
    self->mUnk48 = 0x0;
    u64 m78;
    if (v12 != (u64)((u64)self + 0x100)) {
        u64 m68;  // cold
        u64 l0 = m56;  // cold
        u64 l1 = v12;  // cold
        for (;;) {  // cold
            u64 v13 = self->mUnkC0;  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            u64 r4 = ((u64 (*)(void*, u64))v14)((u8*)self + 0xC0, l1);  // cold
            u64 v15 = self->mUnk118;  // cold
            if (v15 == (u64)((u64)self + 0x100)) {  // cold
                m68 = r4;  // cold
                break;
            } else {
                l0 = r4;  // cold
                l1 = v15;  // cold
                continue;
            }
        }
        m78 = m68;  // cold
    } else {
        m78 = m56;
    }
    return m78;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CC618[] __asm__("g_71017CC618");
f32 Fn_7100B2922C(u64) __asm__("Fn_7100B2922C");
void Fn_7100B29274(u64, u64) __asm__("Fn_7100B29274");

struct ObjB2913C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

u64 Fn_7100B2913C(ObjB2913C* self, f32 f0) __asm__("Fn_7100B2913C");

// 0x7100B2913C
u64 Fn_7100B2913C(ObjB2913C* self, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = G_71017CC618;
    u32 v0 = self->mUnkC0;
    if (v0 != 0) {
        u64 l2 = (u64)((u64)self + 0x88);
        for (;;) {
            At<u64>(frame, 0x8) = l2;
            Fn_7100B2922C(l2);
            u64 xj0_0 = JUNK_X(0);
            u64 v1 = At<u64>(frame, 0x8);
            u32 v2 = self->mUnkC0;
            if (v2 == 0) {
                break;
            } else {
                u64 nl2 = v1;
                l2 = nl2;
                continue;
            }
        }
    }
    u64 v3 = self->mUnkA8;
    if (v3 != 0) {
        u64 l4 = (u64)((u64)self + 0xA8);
        u64 l5 = v3;
        for (;;) {
            At<u64>(frame, 0x8) = l5;
            Fn_7100B29274(l4, l5);
            u64 v4 = At<u64>(frame, 0x8);
            HeapFreeSel((void*)v4);  // inline HeapFreeSel
            u64 v11 = At<u64>((void*)l4, 0x0);
            if (v11 == 0) {
                break;
            } else {
                u64 nl5 = v11;
                l5 = nl5;
                continue;
            }
        }
    }
    u64 v12 = self->mUnk48;
    u64 m40;
    if (v12 == 0) {
        m40 = v12;
    } else {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v14)(v12, (u8*)self + 0x40);
        m40 = r3;
    }
    self->mUnk48 = 0x0;
    return m40;
}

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

struct ObjF7D724 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

void InitF7D724(ObjF7D724* self, f32 f0);

// 0x7100F7D724
void InitF7D724(ObjF7D724* self, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = G_71017CC618;
    u32 v0 = self->mUnkC0;
    if (v0 != 0) {
        At<void*>(frame, 0x28) = (u8*)self + 0x88;  // cold
        for (;;) {  // cold
            u64 v1 = At<u64>(frame, 0x28);  // cold
            Fn_7100B2922C(v1);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            u32 v2 = self->mUnkC0;  // cold
            if (v2 == 0) {  // cold
                break;
            } else {
                continue;
            }
        }
    }
    u64 v3 = self->mUnkA8;
    if (v3 != 0) {
        At<void*>(frame, 0x8) = (u8*)self + 0xA8;  // warm 1
        u64 l3 = (u64)((u64)self + 0xA8);  // warm 1
        u64 l4 = v3;  // warm 1
        for (;;) {  // warm 1
            At<u64>(frame, 0x28) = l4;  // warm 1
            Fn_7100B29274(l3, l4);  // warm 1
            u64 v4 = At<u64>(frame, 0x28);  // warm 1
            HeapFree((void*)v4);  // warm 1
            u64 v11 = At<u64>(frame, 0x8);  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            if (v12 == 0) {  // warm 1
                break;
            } else {
                u64 nl3 = v11;  // warm 1
                u64 nl4 = v12;  // warm 1
                l3 = nl3;  // warm 1
                l4 = nl4;  // warm 1
                continue;
            }
        }
    }
    u64 v13 = self->mUnk48;
    if (!(v13 == 0)) {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

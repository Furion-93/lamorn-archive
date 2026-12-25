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

extern u8 G_71017B77F0[] __asm__("g_71017B77F0");
f32 Fn_71000C35FC(void*) __asm__("Fn_71000C35FC");
void Fn_7100B4FCF8(u64, u64) __asm__("Fn_7100B4FCF8");

struct ObjB4FC14 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

u64 InitB4FC14(ObjB4FC14* self, f32 f0);

// 0x7100B4FC14
u64 InitB4FC14(ObjB4FC14* self, f32 f0) {
    self->mUnk00 = G_71017B77F0;
    u32 v0 = self->mUnkC0;
    if (v0 != 0) {
        for (;;) {  // warm
            Fn_71000C35FC((u8*)self + 0x88);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            u32 v1 = self->mUnkC0;  // cold
            if (v1 == 0) {  // cold
                break;  // cold
            } else {
                continue;  // cold
            }
        }
    }
    u64 v2 = self->mUnkA8;
    if (v2 != 0) {
        u64 l3 = v2;
        u64 l4 = (u64)((u64)self + 0xA8);
        bool again;
#pragma nounroll
        do {  // warm
            Fn_7100B4FCF8(l4, l3);  // warm
            HeapFreeSel((void*)l3);  // inline HeapFreeSel  // warm
            u64 v9 = At<u64>((void*)l4, 0x0);  // warm
            again = !(v9 == 0);  // warm
            u64 nl3 = v9;  // warm
            l3 = nl3;  // warm
        } while (again);  // warm
    }
    u64 v10 = self->mUnk48;
    u64 m39;
    if (v10 == 0) {
        m39 = v10;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v12)(v10, (u8*)self + 0x40);
        m39 = r3;
    }
    self->mUnk48 = 0x0;
    return m39;
}

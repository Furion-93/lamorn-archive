// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_InitBlockViewAE9500(void*, u64) __asm__("_Z19InitBlockViewAE9500P20BlockViewOwnerAE9500P17BlockHeaderAE9500");

struct ObjAE9474 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Fn_7100AE9474(ObjAE9474* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100AE9474");

// 0x7100AE9474
u32 Fn_7100AE9474(ObjAE9474* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk48;
    u64 v1 = self->mUnk50;
    u32 m16;
    if ((u8*)v0 == (u8*)v1) {
        m16 = 0x0;
    } else {
        u32 m7;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        u64 l3 = 0x0;
        for (;;) {
            Fn_InitBlockViewAE9500((frame + 0x0), l2);
            f32 r1 = ((f32 (*)(u64, void*, u64))(u64)a1)(0x0, (frame + 0x0), a2);
            u64 xj1_0 = JUNK_X(0);
            u64 v2 = At<u64>((void*)l2, 0x8);
            u32 t0 = (u32)((u32)l3 + 0x1u);
            u64 v3 = self->mUnk50;
            if ((u8*)v2 != (u8*)v3) {
                f32 nl0 = r1;
                u64 nl1 = xj1_0;
                u64 nl2 = v2;
                u64 nl3 = (u64)t0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m7 = t0;
                break;
            }
        }
        m16 = m7;
    }
    return m16;
}

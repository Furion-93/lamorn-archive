// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_71000895C0(u32, void*, u64) __asm__("Fn_71000895C0");
void Fn_710031FC8C(u64, void*, void*, u32) __asm__("Fn_710031FC8C");

struct Obj634910 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
};

u64 Fn_7100634910(Obj634910* self, u8* a1) __asm__("Fn_7100634910");

// 0x7100634910
u64 Fn_7100634910(Obj634910* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk10;
    At<u32>(frame, 0x80) = 0x3EE9B5DD;
    At<void*>(frame, 0x10) = (frame + 0x68);
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 v4 = At<u64>((void*)v1, 0x840);
    At<u64>(frame, 0x88) = 0x0;
    At<u8>(frame, 0x30) = 0x0;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<void*>(frame, 0x68) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x0) = v2;
    At<u64>(frame, 0x8) = t1;
    u64 m7;
    u64 m6;
    u64 m4;
    if ((u32)v3 == 0) {
        m7 = v2;
        m6 = t1;
        m4 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100065950((u64)(u64)(frame + 0x68), (frame + 0x0), t1, (frame + 0x18));
        u64 v5 = At<u64>(frame, 0x0);
        u64 v6 = At<u64>(frame, 0x8);
        m7 = v5;
        m6 = v6;
        m4 = r0;
    }
    if (!((u8*)m7 == (u8*)m6)) {
        u64 l0 = m4;
        for (;;) {
            u32 v7 = At<u32>(frame, 0x60);
            u64 r1 = Fn_71000895C0((u64)v7, a1, JUNK_X(2));
            if (!(r1 == 0)) {
                u64 v8 = self->mUnk30;
                u32 v9 = At<u32>((void*)v8, 0x260);
                Fn_710031FC8C(v4, (u8*)r1 + 0x18, (u8*)self + 0x90, (u64)v9);
            }
            u64 v10 = At<u64>(frame, 0x8);
            u64 v11 = At<u64>(frame, 0x10);
            u64 r3 = Fn_7100065950(v11, (frame + 0x0), v10, (frame + 0x18));
            u64 v12 = At<u64>(frame, 0x0);
            u64 v13 = At<u64>(frame, 0x8);
            if ((u8*)v12 != (u8*)v13) {
                l0 = r3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v14 = self->mUnk48;
    self->mUnk98 = 0x0;
    u64 m29;
    if (v14 == 0) {
        m29 = v14;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        u64 r4 = ((u64 (*)(u64, void*, u32))v16)(v14, (u8*)self + 0x40, 0x0);
        m29 = r4;
    }
    return m29;
}

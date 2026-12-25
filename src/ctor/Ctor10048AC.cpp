// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
extern u8 G_71017D99D0[] __asm__("g_71017D99D0");
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj10048AC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0xF];
    u32 mUnkB8;  // 0xB8
};

void Init10048AC(Obj10048AC* self);

// 0x71010048AC
void Init10048AC(Obj10048AC* self) {
    self->mUnk00 = G_71017D99D0;
    u8* early1 = (u8*)self + 0x48;
    Floats4f r0 = Fn_7100019F00((u8*)self + 0x260);
    u32 v0 = self->mUnkB8;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 l5 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)((u64)self + 0xC0) + (l5 << 4));
            u64 v1 = At<u64>((void*)t0, 0x8);
            u32 m0;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m0 = t2;
            if ((s32)m0 <= (s32)0x0u) {
                u64 v2 = At<u64>((void*)t0, 0x8);  // warm 10
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 10
                u64 v4 = At<u64>((void*)v3, 0x8);  // warm 10
                Pair2 p1 = ((Pair2 (*)(u64))v4)(v2);  // warm 10
                u64 y1 = p1.y;  // warm 10
            }
            u64 v5 = (u64)(s32)self->mUnkB8;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v5) {
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v6 = (u32)self->mUnkA8;
    if (!(v6 == 0)) {
        u64 v7 = self->mUnk48;
        u64 v8 = At<u64>((void*)v7, 0x0);
        ((void (*)(void*))v8)(early1);
    }
    self->mUnk10 = (G_7101783D58 + 0x10);
    u64 v9 = self->mUnk30;
    u32 m25;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t6;
    if (!((s32)m25 > (s32)0x0u)) {
        u64 v10 = self->mUnk30;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

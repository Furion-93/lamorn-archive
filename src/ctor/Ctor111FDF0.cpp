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

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3F10[] __asm__("g_71017F3F10");
Floats4f Fn_710046BCF0(void*) __asm__("Fn_710046BCF0");

struct Obj111FDF0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

void Init111FDF0(Obj111FDF0* self);

// 0x710111FDF0
void Init111FDF0(Obj111FDF0* self) {
    self->mUnk00 = G_71017F3F10;
    Floats4f r0 = Fn_710046BCF0((u8*)self + 0x50);
    u64 v0 = self->mUnk48;
    u64 v1 = (u64)(s32)self->mUnk40;
    u64 m17;
    if ((u32)v1 == 0) {
        m17 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l5 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l5, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l5, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
                u64 y1 = p1.y;
            }
            if ((u8*)((u64)l5 + 0x10) != (u8*)t0) {
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk48;
        m17 = v6;
    }
    if (m17 != 0) {
        HeapFree((void*)m17);  // cold
    }
    u64 v13 = self->mUnk38;
    u32 m30;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m30 = t11;
    if (!((s32)m30 > (s32)0x0u)) {
        u64 v14 = self->mUnk38;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        ((void (*)(u64))v16)(v14);
    }
    self->mUnk00 = G_71017E3790;
    u64 v17 = self->mUnk10;
    u32 m37;
    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m37 = t15;
    if ((s32)m37 <= (s32)0x0u) {
        u64 v18 = self->mUnk10;  // cold
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x8);  // cold
        ((void (*)(u64))v20)(v18);  // cold
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

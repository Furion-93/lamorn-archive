// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7F78[] __asm__("g_71017F7F78");

struct Obj1144D70 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init1144D70(Obj1144D70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101144D70
void Init1144D70(Obj1144D70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mUnk00 = G_71017F7F78;
    u64 v1 = (u64)(s32)self->mUnk18;
    u8* m20;
    if ((u32)v1 == 0) {
        m20 = (u8*)(v0);
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if (!((s32)m1 > (s32)0x0u)) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 y0 = p0.y;
            }
            if ((u8*)((u64)l11 + 0x10) != (u8*)t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk20;
        m20 = (u8*)(v6);
    }
    if ((u64)m20 != 0) {
        HeapFree(m20);  // cold
    }
    self->mUnk00 = G_71017E3790;
    u64 v13 = self->mUnk10;
    u32 m34;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m34 = t11;
    if ((s32)m34 <= (s32)0x0u) {
        u64 v14 = self->mUnk10;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((void (*)(u64))v16)(v14);  // cold
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_710179F2B0[] __asm__("g_710179F2B0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj1239B44 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u64 mUnk68;  // 0x68
};

void Init1239B44(Obj1239B44* self);

// 0x7101239B44
void Init1239B44(Obj1239B44* self) {
    self->mUnk00 = G_710179F2B0;
    Fn_7100019F00((u8*)self + 0x78);
    u64 v0 = self->mUnk68;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 y1 = p1.y;  // cold
            m5 = y1;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    self->mUnk00 = (G_7101785000 + 0x10);
    u64 v7 = self->mUnk20;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    if (!((s32)m13 > (s32)0x0u)) {
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        ((void (*)(u64, u64))v10)(v8, m11);
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    } else {
        u64 v15 = At<u64>((void*)t13, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x30);
        ((u64 (*)(u64, void*, u64))v16)(t13, self, v16);
        return;
    }
}

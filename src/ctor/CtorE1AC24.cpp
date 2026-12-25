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

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178D348[] __asm__("g_710178D348");
extern u8 G_71017A4078[] __asm__("g_71017A4078");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjE1AC24 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
};

void InitE1AC24(ObjE1AC24* self);

// 0x7100E1AC24
void InitE1AC24(ObjE1AC24* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = G_71017A4078;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 y0 = p0.y;  // cold
            m5 = y0;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk18;
    self->mUnk00 = G_710178D348;
    if (!(v7 == 0)) {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(v7, m11);
        u64 y1 = p1.y;
    }
    u64 v10 = self->mUnk10;
    self->mUnk18 = 0x0;
    self->mUnk00 = G_7101788160;
    if (!(v10 == 0)) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>((void*)v10, 0x20);
        Fn_71000FBF14(v11);
        Fn_71000FBF14(v10);
        self->mUnk10 = 0x0;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    u64 t17 = (u64)HeapOwner(self);
    if (t17 == 0) {
        return;  // cold
    } else {
        u64 v16 = At<u64>((void*)t17, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x30);
        ((u64 (*)(u64, void*, u64))v17)(t17, self, v17);
        return;
    }
}

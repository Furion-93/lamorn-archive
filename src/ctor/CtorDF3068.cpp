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

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178D028[] __asm__("g_710178D028");
extern u8 G_7101793D30[] __asm__("g_7101793D30");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjDF3068 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
};

void InitDF3068(ObjDF3068* self);

// 0x7100DF3068
void InitDF3068(ObjDF3068* self) {
    self->mUnk00 = G_7101793D30;
    u64 v0 = self->mUnk40;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        ((void (*)(u64))v2)(v0);
    }
    u64 v3 = self->mUnk20;
    self->mUnk40 = 0x0;
    self->mUnk00 = G_710178D028;
    if (v3 != 0) {
        HeapFree((void*)v3);  // warm 1
    }
    u64 v10 = self->mUnk10;
    self->mUnk00 = G_7101788160;
    if (!(v10 == 0)) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>((void*)v10, 0x20);
        Fn_71000FBF14(v11);
        Fn_71000FBF14(v10);
        self->mUnk10 = 0x0;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}

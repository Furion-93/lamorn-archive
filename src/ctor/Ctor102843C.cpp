// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj102843C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init102843C(Obj102843C* self);

// 0x710102843C
void Init102843C(Obj102843C* self) {
    u64 v0 = self->mUnk50;
    if (v0 != 0) {
        self->mUnk50 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        self->mUnk48 = 0x0;  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x0);  // warm 1
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 1
        ((void (*)(u64))v5)(v3);  // warm 1
    }
    u32 v6 = (u32)self->mUnk38;
    if (!(v6 == 0)) {
        u64 v7 = self->mUnk40;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
        }
    }
    self->mUnk00 = G_71017BDA60;
    u32 v10 = (u32)self->mUnk28;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // warm 10
        if (!(v11 == 0)) {  // warm 10
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            ((void (*)(u64))v13)(v11);  // warm 1
        }
    }
    u32 v14 = (u32)self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (!(v15 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v15);  // warm 1
            HeapFree((void*)v15);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

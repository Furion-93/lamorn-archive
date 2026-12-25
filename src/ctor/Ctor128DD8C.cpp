// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj128DD8C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void Init128DD8C(Obj128DD8C* self);

// 0x710128DD8C
void Init128DD8C(Obj128DD8C* self) {
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        self->mUnk60 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk50;
    if (v3 != 0) {
        self->mUnk50 = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    u64 v6 = self->mUnk40;
    if (v6 != 0) {
        self->mUnk40 = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    u64 v9 = self->mUnk38;
    if (v9 != 0) {
        self->mUnk38 = 0x0;  // count 400
        u64 v10 = At<u64>((void*)v9, 0x0);  // count 400
        u64 v11 = At<u64>((void*)v10, 0x8);  // count 400
        ((void (*)(u64))v11)(v9);  // count 400
    }
    self->mUnk00 = G_71017BDA60;
    u32 v12 = (u32)self->mUnk28;
    if (v12 != 0) {
        u64 v13 = self->mUnk30;  // count 400
        if (!(v13 == 0)) {  // count 400
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
    }
    u32 v16 = (u32)self->mUnk08;
    if (v16 != 0) {
        u64 v17 = self->mUnk10;  // count 400
        if (!(v17 == 0)) {  // count 400
            Fn_SharedArrays_D1Ev(v17);
            HeapFree((void*)v17);
        }
    }
    HeapFree(self);
}

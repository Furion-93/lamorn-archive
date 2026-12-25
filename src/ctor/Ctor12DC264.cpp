// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj12DC264 {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x7];
    u64 mUnk70;  // 0x70
};

void Init12DC264(Obj12DC264* self);

// 0x71012DC264
void Init12DC264(Obj12DC264* self) {
    u32 v0 = (u32)self->mUnk68;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk70;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u32 v4 = (u32)self->mUnk60;
    if (v4 != 0) {
        u64 v5 = self->mUnk48;  // count 400
        if (!(v5 == 0)) {  // count 400
            u32 v6 = self->mUnk58;
            u32 v7 = self->mUnk5C;
            Fn_RemoveSlotEntry(v5, (u64)v6, (u64)v7);
        }
        ReleaseRefAt((u8*)self + 0x50);  // count 400
    }
    u64 v12 = self->mUnk40;
    if (v12 != 0) {
        self->mUnk40 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u64 v15 = self->mUnk38;
    if (v15 != 0) {
        self->mUnk38 = 0x0;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    self->mUnk00 = G_71017BDA60;
    u32 v18 = (u32)self->mUnk28;
    if (v18 != 0) {
        u64 v19 = self->mUnk30;
        if (!(v19 == 0)) {
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            ((void (*)(u64))v21)(v19);
        }
    }
    u32 v22 = (u32)self->mUnk08;
    if (v22 != 0) {
        u64 v23 = self->mUnk10;
        if (!(v23 == 0)) {
            Fn_SharedArrays_D1Ev(v23);
            HeapFreeSel((void*)v23);  // inline HeapFreeSel
        }
    }
    HeapFree(self);
}

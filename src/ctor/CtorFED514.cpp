// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFED514 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u8 mUnk50;  // 0x50
    u8 mPad51[0xF];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void InitFED514(ObjFED514* self);

// 0x7100FED514
void InitFED514(ObjFED514* self) {
    u64 v0 = self->mUnk70;
    if (v0 != 0) {
        self->mUnk70 = 0x0;  // warm 1
        u64 v1 = At<u64>((void*)v0, 0x0);  // warm 1
        u64 v2 = At<u64>((void*)v1, 0x8);  // warm 1
        ((void (*)(u64))v2)(v0);  // warm 1
    }
    u64 v3 = self->mUnk68;
    if (v3 != 0) {
        self->mUnk68 = 0x0;  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x0);  // warm 1
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 1
        ((void (*)(u64))v5)(v3);  // warm 1
    }
    ReleaseRefAtCold((u8*)self + 0x60);
    u32 v10 = (u32)self->mUnk50;
    if (v10 != 0) {
        Fn_7100019F00((u8*)self + 0x38);  // warm 10
    }
    self->mUnk00 = G_71017BDA60;
    u32 v11 = (u32)self->mUnk28;
    if (v11 != 0) {
        u64 v12 = self->mUnk30;  // cold
        if (!(v12 == 0)) {  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
    }
    u32 v15 = (u32)self->mUnk08;
    if (v15 != 0) {
        u64 v16 = self->mUnk10;  // warm 1
        if (!(v16 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v16);
            u64 t8 = (u64)HeapOwner((void*)v16);
            if (!(t8 == 0)) {
                u64 v21 = At<u64>((void*)t8, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x30);
                ((void (*)(u64, u64))v22)(t8, v16);
            }
        }
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;
    } else {
        u64 v27 = At<u64>((void*)t13, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x30);
        ((u64 (*)(u64, void*, u64))v28)(t13, self, v28);
        return;
    }
}

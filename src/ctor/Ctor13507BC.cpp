// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj13507BC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void Init13507BC(Obj13507BC* self);

// 0x71013507BC
void Init13507BC(Obj13507BC* self) {
    u64 v0 = self->mUnk40;
    if (!(v0 == 0)) {
        self->mUnk40 = 0x0;
        Fn_7100534C58(v0);
        HeapFree((void*)v0);
    }
    self->mUnk00 = G_71017BDA60;
    u32 v7 = (u32)self->mUnk28;
    if (v7 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (!(v8 == 0)) {  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            ((void (*)(u64))v10)(v8);  // cold
        }
    }
    u32 v11 = (u32)self->mUnk08;
    if (v11 != 0) {
        u64 v12 = self->mUnk10;  // warm 1
        if (!(v12 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v12);  // warm 1
            HeapFree((void*)v12);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

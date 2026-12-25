// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjF1A140 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void InitF1A140(ObjF1A140* self);

// 0x7100F1A140
void InitF1A140(ObjF1A140* self) {
    Fn_b5_Object301C94((u8*)self + 0x4E8);
    Fn_b5_Object301C94((u8*)self + 0x40);
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        self->mUnk38 = 0x0;  // warm 10
        u64 v1 = At<u64>((void*)v0, 0x0);  // warm 10
        u64 v2 = At<u64>((void*)v1, 0x8);  // warm 10
        ((void (*)(u64))v2)(v0);  // warm 10
    }
    self->mUnk00 = G_71017BDA60;
    u32 v3 = (u32)self->mUnk28;
    if (v3 != 0) {
        u64 v4 = self->mUnk30;  // warm 1
        if (!(v4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
            ((void (*)(u64))v6)(v4);  // warm 1
        }
    }
    u32 v7 = (u32)self->mUnk08;
    if (v7 != 0) {
        u64 v8 = self->mUnk10;  // warm 2
        if (!(v8 == 0)) {  // warm 2
            Fn_SharedArrays_D1Ev(v8);  // warm 2
            HeapFree((void*)v8);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

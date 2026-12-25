// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
void Fn_State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");

struct ObjFECEF0 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void InitFECEF0(ObjFECEF0* self);

// 0x7100FECEF0
void InitFECEF0(ObjFECEF0* self) {
    u64 v0 = self->mUnk90;
    if (!(v0 == 0)) {
        self->mUnk90 = 0x0;
        Fn_State4D65E0_Reset(v0);
        HeapFree((void*)v0);
    }
    u64 v7 = self->mUnk80;
    if (v7 != 0) {
        self->mUnk80 = 0x0;  // warm 10
        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 10
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 10
        ((void (*)(u64))v9)(v7);  // warm 10
    }
    u64 v10 = self->mUnk48;
    if (!(v10 == 0)) {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64, void*))v12)(v10, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v13 = (u32)self->mUnk28;
    if (v13 != 0) {
        u64 v14 = self->mUnk30;  // warm 1
        if (!(v14 == 0)) {  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
            ((void (*)(u64))v16)(v14);  // warm 1
        }
    }
    u32 v17 = (u32)self->mUnk08;
    if (v17 != 0) {
        u64 v18 = self->mUnk10;  // warm 2
        if (!(v18 == 0)) {  // warm 2
            Fn_SharedArrays_D1Ev(v18);  // warm 2
            HeapFree((void*)v18);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

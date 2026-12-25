// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF529C0 {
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
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
};

void InitF529C0(ObjF529C0* self);

// 0x7100F529C0
void InitF529C0(ObjF529C0* self) {
    ReleaseRefAtCold((u8*)self + 0x78);
    ReleaseRefAtCold((u8*)self + 0x68);
    u64 v8 = self->mUnk58;
    if (!(v8 == 0)) {
        self->mUnk58 = 0x0;
        Fn_71006B7570(v8);
    }
    u64 v9 = self->mUnk40;
    if (v9 != 0) {
        self->mUnk40 = 0x0;  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        ((void (*)(u64))v11)(v9);  // warm 1
    }
    u64 v12 = self->mUnk38;
    if (v12 != 0) {
        self->mUnk38 = 0x0;  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
        ((void (*)(u64))v14)(v12);  // warm 1
    }
    self->mUnk00 = G_71017BDA60;
    u32 v15 = (u32)self->mUnk28;
    if (v15 != 0) {
        u64 v16 = self->mUnk30;  // cold
        if (!(v16 == 0)) {  // cold
            u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
            u64 v18 = At<u64>((void*)v17, 0x8);  // warm 1
            ((void (*)(u64))v18)(v16);  // warm 1
        }
    }
    u32 v19 = (u32)self->mUnk08;
    if (v19 != 0) {
        u64 v20 = self->mUnk10;  // warm 1
        if (!(v20 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v20);  // warm 1
            HeapFree((void*)v20);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

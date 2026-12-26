// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj100F094 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
};

void Init100F094(Obj100F094* self);

// 0x710100F094
void Init100F094(Obj100F094* self) {
    if (self->mUnk38 != 0) {
        u64 v1 = self->mUnk40;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v5 = self->mUnk30;  // cold
        if (v5 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        }
    }
    if (self->mUnk08 != 0) {
        u64 v9 = self->mUnk10;  // warm 1
        if (v9 != 0) {  // warm 1
            DestroySharedArrays(v9);  // warm 1
            HeapFree((void*)v9);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

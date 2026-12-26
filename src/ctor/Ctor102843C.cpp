// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj102843C {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init102843C(Obj102843C* self);

// 0x710102843C
void Init102843C(Obj102843C* self) {
    u64 v0 = self->mUnk50;
    if (v0 != 0) {
        self->mUnk50 = 0;  // cold
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        self->mUnk48 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 1
    }
    if (self->mUnk38 != 0) {
        u64 v7 = self->mUnk40;
        if (v7 != 0) {
            ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
        }
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v11 = self->mUnk30;  // warm 10
        if (v11 != 0) {  // warm 10
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (v15 != 0) {  // warm 1
            DestroySharedArrays(v15);  // warm 1
            HeapFree((void*)v15);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

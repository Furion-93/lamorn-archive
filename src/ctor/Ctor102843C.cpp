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
void Init102843C(Obj102843C* self) {  // hot
    u64 v0 = self->mUnk50;
    if (v0 != 0) {
        self->mUnk50 = 0;  // count 197
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // count 197
    }
    u64 v3 = self->mUnk48;  // count 100000
    if (v3 != 0) {  // count 100000
        self->mUnk48 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // count 194
    }
    if (self->mUnk38 != 0) {  // count 100000
        u64 v7 = self->mUnk40;  // count 100000
        if (v7 != 0) {  // count 100000
            ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // count 100000
        }
    }
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v11 = self->mUnk30;  // count 182
        if (v11 != 0) {  // count 182
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // count 179
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v15 = self->mUnk10;  // count 191
        if (v15 != 0) {  // count 191
            DestroySharedArrays(v15);  // count 188
            HeapFree((void*)v15);  // count 188
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

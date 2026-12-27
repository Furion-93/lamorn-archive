// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj102FC78 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Init102FC78(Obj102FC78* self);

// 0x710102FC78
void Init102FC78(Obj102FC78* self) {  // hot
    u64 v0 = self->mUnk98;
    if (v0 != 0) {
        self->mUnk98 = 0;  // count 197
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // count 197
    }
    u64 v3 = self->mUnk90;  // count 100000
    if (v3 != 0) {  // count 100000
        self->mUnk90 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // count 194
    }
    u64 v6 = self->mUnk88;  // count 100000
    if (v6 != 0) {  // count 100000
        self->mUnk88 = 0;  // count 191
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // count 191
    }
    u64 v9 = self->mUnk48;  // count 100000
    if (v9 != 0) {  // count 100000
        ((void (*)(u64, void*))VtableEntry(v9, 0x8))(v9, (u8*)self + 0x40);  // count 100000
    }
    self->mUnk48 = 0;  // count 100000
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v13 = self->mUnk30;  // count 179
        if (v13 != 0) {  // count 179
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // count 176
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v17 = self->mUnk10;  // count 188
        if (v17 != 0) {  // count 188
            DestroySharedArrays(v17);  // count 185
            HeapFree((void*)v17);  // count 185
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

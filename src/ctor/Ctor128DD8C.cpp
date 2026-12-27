// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj128DD8C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void Init128DD8C(Obj128DD8C* self);

// 0x710128DD8C
void Init128DD8C(Obj128DD8C* self) {  // hot
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        self->mUnk60 = 0;  // count 197
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // count 197
    }
    u64 v3 = self->mUnk50;  // count 100000
    if (v3 != 0) {  // count 100000
        self->mUnk50 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // count 194
    }
    u64 v6 = self->mUnk40;  // count 100000
    if (v6 != 0) {  // count 100000
        self->mUnk40 = 0;  // count 191
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // count 191
    }
    u64 v9 = self->mUnk38;  // count 100000
    if (v9 != 0) {  // count 100000
        self->mUnk38 = 0;  // count 188
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // count 188
    }
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v13 = self->mUnk30;  // count 176
        if (v13 != 0) {  // count 176
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // count 173
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v17 = self->mUnk10;  // count 185
        if (v17 != 0) {  // count 185
            DestroySharedArrays(v17);  // count 182
            HeapFree((void*)v17);  // count 182
        }
    }
    HeapFreeNonNull(self);
}

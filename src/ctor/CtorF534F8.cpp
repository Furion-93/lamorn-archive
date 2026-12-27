// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF534F8 {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void InitF534F8(ObjF534F8* self);

// 0x7100F534F8
void InitF534F8(ObjF534F8* self) {  // hot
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

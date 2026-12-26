// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
void InitF534F8(ObjF534F8* self) {
    u64 v0 = self->mUnk50;
    if (v0 != 0) {
        self->mUnk50 = 0;  // cold
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        self->mUnk48 = 0;
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    u64 v6 = self->mUnk40;
    if (v6 != 0) {
        self->mUnk40 = 0;
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
    }
    u64 v9 = self->mUnk38;
    if (v9 != 0) {
        self->mUnk38 = 0;  // count 400
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // count 400
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v13 = self->mUnk30;  // count 400
        if (v13 != 0) {  // count 400
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v17 = self->mUnk10;  // count 400
        if (v17 != 0) {  // count 400
            DestroySharedArrays(v17);
            HeapFree((void*)v17);
        }
    }
    HeapFree(self);
}

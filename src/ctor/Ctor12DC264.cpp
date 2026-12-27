// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj12DC264 {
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
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x7];
    u64 mUnk70;  // 0x70
};

void Init12DC264(Obj12DC264* self);

// 0x71012DC264
void Init12DC264(Obj12DC264* self) {  // hot
    if (self->mUnk68 != 0) {
        u64 v1 = self->mUnk70;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    if (self->mUnk60 != 0) {
        u64 v5 = self->mUnk48;  // cold
        if (v5 != 0) {  // cold
            RemoveSlotEntry(v5, (u64)self->mUnk58, (u64)self->mUnk5C);  // cold
        }
        ReleaseRefAt((u8*)self + 0x50);  // cold
    }
    u64 v12 = self->mUnk40;  // cold
    if (v12 != 0) {  // cold
        At<u64>(self, 0x40) = 0;  // count 197
        ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // count 1
    }
    u64 v15 = self->mUnk38;  // count 100000
    if (v15 != 0) {  // count 100000
        self->mUnk38 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // count 194
    }
    self->mVtable = Vtable_71017BDA60;  // cold
    if (self->mUnk28 != 0) {  // cold
        u64 v19 = self->mUnk30;  // count 100
        if (v19 != 0) {  // count 100
            ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // cold
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v23 = self->mUnk10;  // count 191
        if (v23 != 0) {  // count 191
            DestroySharedArrays(v23);  // count 188
            HeapFreeSel((void*)v23);  // count 188
        }
    }
    HeapFreeSel(self);
}

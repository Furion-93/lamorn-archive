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
void Init12DC264(Obj12DC264* self) {
    if (self->mUnk68 != 0) {
        u64 v1 = self->mUnk70;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    if (self->mUnk60 != 0) {
        u64 v5 = self->mUnk48;  // count 400
        if (v5 != 0) {  // count 400
            RemoveSlotEntry(v5, (u64)self->mUnk58, (u64)self->mUnk5C);
        }
        ReleaseRefAt((u8*)self + 0x50);  // count 400
    }
    u64 v12 = self->mUnk40;
    if (v12 != 0) {
        self->mUnk40 = 0;
        ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
    }
    u64 v15 = self->mUnk38;
    if (v15 != 0) {
        self->mUnk38 = 0;
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v19 = self->mUnk30;
        if (v19 != 0) {
            ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v23 = self->mUnk10;
        if (v23 != 0) {
            DestroySharedArrays(v23);
            HeapFreeSel((void*)v23);  // inline HeapFreeSel
        }
    }
    HeapFree(self);
}

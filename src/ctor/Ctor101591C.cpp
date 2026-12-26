// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DetachAllNodes2F7254(void*) __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj101591C {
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
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
};

void Init101591C(Obj101591C* self);

// 0x710101591C
void Init101591C(Obj101591C* self) {
    DetachAllNodes2F7254((u8*)self + 0xD0);
    if (self->mUnkC0 != 0) {
        u64 v1 = self->mUnkC8;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    u64 v4 = self->mUnk88;
    if (v4 != 0) {
        ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);
    }
    u64 v7 = self->mUnk48;
    self->mUnk88 = 0;
    if (v7 != 0) {
        ((void (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v11 = self->mUnk30;  // cold
        if (v11 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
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

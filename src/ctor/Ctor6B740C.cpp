// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj6B740C {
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
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
};

void Init6B740C(Obj6B740C* self);

// 0x71006B740C
void Init6B740C(Obj6B740C* self) {
    ReleaseRefAtWarm1((u8*)self + 0x78);
    ReleaseRefAtWarm1((u8*)self + 0x68);
    u64 v8 = self->mUnk58;
    if (v8 != 0) {
        self->mUnk58 = 0;
        Fn_71006B7570(v8);
    }
    u64 v9 = self->mUnk40;
    if (v9 != 0) {
        self->mUnk40 = 0;  // cold
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
    }
    u64 v12 = self->mUnk38;
    if (v12 != 0) {
        self->mUnk38 = 0;  // count 400
        ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // count 400
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v16 = self->mUnk30;
        if (v16 != 0) {
            ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v20 = self->mUnk10;
        if (v20 == 0) {
            return;
        }
        DestroySharedArrays(v20);
        HeapFree((void*)v20);
        return;
    }
}

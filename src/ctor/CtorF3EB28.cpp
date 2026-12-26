// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF3EB28 {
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
};

void InitF3EB28(ObjF3EB28* self);

// 0x7100F3EB28
void InitF3EB28(ObjF3EB28* self) {
    u64 v0 = self->mUnk50;
    if (v0 != 0) {
        self->mUnk50 = 0;
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    u64 v3 = self->mUnk40;
    if (v3 != 0) {
        self->mUnk40 = 0;  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    u64 v6 = self->mUnk38;
    if (v6 != 0) {
        self->mUnk38 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // warm 1
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v10 = self->mUnk30;  // warm 10
        if (v10 != 0) {  // warm 10
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v14 = self->mUnk10;  // warm 1
        if (v14 != 0) {  // warm 1
            DestroySharedArrays(v14);  // warm 1
            HeapFree((void*)v14);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

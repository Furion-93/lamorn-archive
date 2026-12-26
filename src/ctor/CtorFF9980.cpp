// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFF9980 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void InitFF9980(ObjFF9980* self);

// 0x7100FF9980
void InitFF9980(ObjFF9980* self) {
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        self->mUnk38 = 0;
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v4 = self->mUnk30;  // cold
        if (v4 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
    }
    if (self->mUnk08 != 0) {
        u64 v8 = self->mUnk10;  // warm 1
        if (v8 != 0) {  // warm 1
            DestroySharedArrays(v8);  // warm 1
            HeapFree((void*)v8);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

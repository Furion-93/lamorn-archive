// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjEFAE7C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

void InitEFAE7C(ObjEFAE7C* self);

// 0x7100EFAE7C
void InitEFAE7C(ObjEFAE7C* self) {
    if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
        u64 v1 = self->mUnk50;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    u64 v4 = self->mUnk38;
    if (v4 != 0) {
        self->mUnk38 = 0;  // warm 10
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // warm 10
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (v8 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 2
        }
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 3
        if (v12 != 0) {  // warm 3
            DestroySharedArrays(v12);  // warm 3
            HeapFree((void*)v12);  // warm 3
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

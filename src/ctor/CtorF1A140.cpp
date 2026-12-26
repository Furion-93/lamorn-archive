// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjF1A140 {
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

void InitF1A140(ObjF1A140* self);

// 0x7100F1A140
void InitF1A140(ObjF1A140* self) {
    DestroyObject301C94((u8*)self + 0x4E8);
    DestroyObject301C94((u8*)self + 0x40);
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        self->mUnk38 = 0;  // warm 10
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // warm 10
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v4 = self->mUnk30;  // warm 1
        if (v4 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v8 = self->mUnk10;  // warm 2
        if (v8 != 0) {  // warm 2
            DestroySharedArrays(v8);  // warm 2
            HeapFree((void*)v8);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj1020868 {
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
    u8 mPad50[0x80];
    u64 mUnkD0;  // 0xD0
};

void Init1020868(Obj1020868* self);

// 0x7101020868
void Init1020868(Obj1020868* self) {
    if ((s32)DROP_REF_COUNT(self->mUnkD0) <= 0) {
        u64 v1 = self->mUnkD0;  // warm 1
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // warm 1
    }
    u64 v4 = self->mUnk48;
    if (v4 != 0) {
        ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v8 = self->mUnk30;  // warm 1
        if (v8 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 2
        if (v12 != 0) {  // warm 2
            DestroySharedArrays(v12);  // warm 2
            HeapFree((void*)v12);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

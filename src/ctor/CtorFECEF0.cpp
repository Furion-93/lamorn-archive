// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");
void State4D65E0_Reset(u64) __asm__("_ZN11State4D65E05ResetEv");

struct ObjFECEF0 {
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
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void InitFECEF0(ObjFECEF0* self);

// 0x7100FECEF0
void InitFECEF0(ObjFECEF0* self) {
    u64 v0 = self->mUnk90;
    if (v0 != 0) {
        self->mUnk90 = 0;
        State4D65E0_Reset(v0);
        HeapFree((void*)v0);
    }
    u64 v7 = self->mUnk80;
    if (v7 != 0) {
        self->mUnk80 = 0;  // warm 10
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // warm 10
    }
    u64 v10 = self->mUnk48;
    if (v10 != 0) {
        ((void (*)(u64, void*))VtableEntry(v10, 0x8))(v10, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v14 = self->mUnk30;  // warm 1
        if (v14 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v18 = self->mUnk10;  // warm 2
        if (v18 != 0) {  // warm 2
            DestroySharedArrays(v18);  // warm 2
            HeapFree((void*)v18);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

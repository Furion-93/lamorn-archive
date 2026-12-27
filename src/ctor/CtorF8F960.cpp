// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF8F960 {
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
    u64 mUnk88;  // 0x88
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
};

void InitF8F960(ObjF8F960* self);

// 0x7100F8F960
void InitF8F960(ObjF8F960* self) {  // hot
    if (self->mUnk90 != 0) {
        u64 v1 = self->mUnk98;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    u64 v4 = self->mUnk88;
    if (v4 != 0) {
        self->mUnk88 = 0;  // count 197
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // count 197
    }
    u64 v7 = self->mUnk80;  // count 100000
    if (v7 != 0) {  // count 100000
        self->mUnk80 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // count 194
    }
    u64 v10 = self->mUnk48;  // count 100000
    if (v10 != 0) {  // count 100000
        ((void (*)(u64, void*))VtableEntry(v10, 0x8))(v10, (u8*)self + 0x40);  // count 100000
    }
    self->mUnk48 = 0;  // count 100000
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v14 = self->mUnk30;  // count 182
        if (v14 != 0) {  // count 182
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // count 179
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v18 = self->mUnk10;  // count 191
        if (v18 != 0) {  // count 191
            DestroySharedArrays(v18);  // count 188
            HeapFree((void*)v18);  // count 188
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFED514 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u8 mUnk50;  // 0x50
    u8 mPad51[0xF];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void InitFED514(ObjFED514* self);

// 0x7100FED514
void InitFED514(ObjFED514* self) {
    u64 v0 = self->mUnk70;
    if (v0 != 0) {
        self->mUnk70 = 0;  // count 194
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // count 194
    }
    u64 v3 = self->mUnk68;
    if (v3 != 0) {
        self->mUnk68 = 0;  // warm 10
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // warm 10
    }
    ReleaseRefAtCold((u8*)self + 0x60);  // count 100000
    if (self->mUnk50 != 0) {  // count 100000
        Fn_7100019F00((u8*)self + 0x38);  // count 197
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v12 = self->mUnk30;  // cold
        if (v12 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // warm 2
        }
    }
    if (self->mUnk08 != 0) {
        u64 v16 = self->mUnk10;  // warm 3
        if (v16 != 0) {  // warm 3
            DestroySharedArrays(v16);  // warm 3
            u64 t8 = (u64)HeapOwner((void*)v16);  // warm 3
            if (t8 != 0) {  // warm 3
                ((void (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v16);  // warm 3
            }
        }
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;
    }
    u64 v28 = At<u64>(At<u64>(t13, 0), 0x30);  // count 100000
    ((u64 (*)(u64, void*, u64))v28)(t13, self, v28);  // count 100000
}

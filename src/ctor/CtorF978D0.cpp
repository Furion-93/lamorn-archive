// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF978D0 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u8 mUnk70;  // 0x70
};

void InitF978D0(ObjF978D0* self, u64 a1);

// 0x7100F978D0
void InitF978D0(ObjF978D0* self, u64 a1) {
    u32 v0 = self->mUnk70;
    if (v0 != 0) {  // cold
        u64 v1 = self->mUnk60;  // cold
        if (v1 == 0) {  // cold
        } else {
            u64 t4 = (u64)HeapOwner((void*)v1);  // cold
            if (t4 == 0) {  // cold
            } else {
                ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v1);  // cold
            }
        }
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v9 = self->mUnk30;  // warm 1
        if (v9 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v13 = self->mUnk10;  // warm 2
        if (v13 != 0) {  // warm 2
            DestroySharedArrays(v13);  // warm 2
            u64 t9 = (u64)HeapOwner((void*)v13);  // warm 2
            if (t9 != 0) {  // warm 2
                ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v13);  // warm 2
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    }
    u64 v25 = At<u64>(At<u64>(t14, 0), 0x30);  // count 100000
    ((u64 (*)(u64, void*, u64))v25)(t14, self, v25);  // count 100000
}

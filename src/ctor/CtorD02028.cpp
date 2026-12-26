// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjD02028 {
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
    u8 mPad48[0x18];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x7];
    u64 mUnk70;  // 0x70
};

void InitD02028(ObjD02028* self);

// 0x7100D02028
void InitD02028(ObjD02028* self) {
    if (self->mUnk68 != 0) {
        u64 v1 = self->mUnk70;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    if (self->mUnk60 != 0) {
        ReleaseSlotEntryRef((u8*)self + 0x48);  // cold
    }
    u64 v5 = self->mUnk40;
    if (v5 != 0) {
        self->mUnk40 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
    }
    u64 v8 = self->mUnk38;
    if (v8 != 0) {
        self->mUnk38 = 0;  // cold
        ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v12 = self->mUnk30;  // warm 1
        if (v12 != 0) {  // warm 1
            ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v16 = self->mUnk10;  // warm 1
        if (v16 == 0) {  // warm 1
            return;
        }  // warm 1
        DestroySharedArrays(v16);
        HeapFree((void*)v16);
        return;
    }
}

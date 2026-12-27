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
void InitD02028(ObjD02028* self) {  // hot
    if (self->mUnk68 != 0) {  // count 1001
        u64 v1 = self->mUnk70;  // count 801
        if (v1 != 0) {  // count 801
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // count 641
        }
    }
    if (self->mUnk60 != 0) {  // count 513
        ReleaseSlotEntryRef((u8*)self + 0x48);  // count 29
    }
    u64 v5 = self->mUnk40;  // count 410
    if (v5 != 0) {  // count 410
        self->mUnk40 = 0;  // count 135
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // count 135
    }
    u64 v8 = self->mUnk38;  // count 328
    if (v8 != 0) {  // count 328
        self->mUnk38 = 0;  // count 108
        ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);  // count 108
    }
    self->mVtable = Vtable_71017BDA60;  // count 263
    if (self->mUnk28 != 0) {  // count 263
        u64 v12 = self->mUnk30;  // count 44
        if (v12 != 0) {  // count 44
            ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // count 36
        }
    }
    if (self->mUnk08 != 0) {  // count 210
        u64 v16 = self->mUnk10;  // count 86
        if (v16 == 0) {  // count 86
            return;
        }
        DestroySharedArrays(v16);  // count 69
        HeapFree((void*)v16);  // count 69
        return;
    }
}

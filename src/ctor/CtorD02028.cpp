// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjD02028 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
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
    u32 v0 = (u32)self->mUnk68;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk70;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u32 v4 = (u32)self->mUnk60;
    if (v4 != 0) {
        Fn_ReleaseSlotEntryRef((u8*)self + 0x48);  // cold
    }
    u64 v5 = self->mUnk40;
    if (v5 != 0) {
        self->mUnk40 = 0x0;  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = self->mUnk38;
    if (v8 != 0) {
        self->mUnk38 = 0x0;  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((u64 (*)(u64))v10)(v8);  // cold
    }
    self->mUnk00 = G_71017BDA60;
    u32 v11 = (u32)self->mUnk28;
    if (v11 != 0) {
        u64 v12 = self->mUnk30;  // warm 1
        if (!(v12 == 0)) {  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((u64 (*)(u64))v14)(v12);
        }
    }
    u32 v15 = (u32)self->mUnk08;
    if (v15 != 0) {
        u64 v16 = self->mUnk10;  // warm 1
        if (v16 == 0) {  // warm 1
            return;
        } else {  // warm 1
            Fn_SharedArrays_D1Ev(v16);
            HeapFree((void*)v16);
            return;
        }
    } else {
        return;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF5952C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitF5952C(ObjF5952C* self);

// 0x7100F5952C
void InitF5952C(ObjF5952C* self) {
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk40, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk40;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v5 = self->mUnk30;  // warm 1
        if (v5 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
        }
    }
    if (self->mUnk08 != 0) {
        u64 v9 = self->mUnk10;  // warm 2
        if (v9 != 0) {  // warm 2
            DestroySharedArrays(v9);  // warm 2
            HeapFree((void*)v9);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

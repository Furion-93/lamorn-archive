// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B59F0[] __asm__("g_71017B59F0");

struct ObjE74710 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0xDC];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x10];
    u64 mUnk160;  // 0x160
};

void InitE74710(ObjE74710* self);

// 0x7100E74710
void InitE74710(ObjE74710* self) {
    self->mVtable = Vtable_71017B59F0;
    u32 v0 = self->mUnk68;
    if ((self->mUnk30 != 0) ? (s32)v0 <= (s32)0xFFFFD8F0u : 0) {
        u64 v2 = self->mUnk160;  // count 1
        if (v2 != 0) {  // count 1
            u64 t4 = (u64)HeapOwner((void*)v2);  // count 1
            if (t4 != 0) {  // count 1
                ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v2);  // count 1
            }
        }
        self->mUnk160 = 0;  // count 1
    }
    u64 v9 = self->mUnk148;
    if (v9 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v9);  // warm 2
        u64 m23;  // warm 2
        if (t9 == 0) {  // warm 2
            m23 = v9;  // warm 2
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v9);  // warm 3
            m23 = p1.y;  // warm 3
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0x38, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)self + 0x38, 0);  // count 1
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 1
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;  // warm 6
    }
    u64 v25 = At<u64>(At<u64>(t18, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v25)(t18, self, v25);
}

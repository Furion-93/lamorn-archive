// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj11594E0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
};

void Init11594E0(Obj11594E0* self);

// 0x71011594E0
void Init11594E0(Obj11594E0* self) {
    u64 v0 = self->mUnk70;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 4
        if (t4 != 0) {  // count 4
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 4
        }
    }
    u64 v7 = self->mUnk30;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // count 3
        u64 m17;  // count 3
        if (t9 == 0) {  // count 3
            m17 = v7;  // count 3
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);  // count 3
            m17 = p1.y;  // count 3
        }
        m23 = m17;  // count 3
    } else {
        m23 = v7;
    }
    if (self->mUnk18 != 0) {
        u64 v15 = self->mUnk20;
        u64 m29;
        if (v15 == 0) {
            m29 = m23;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v15, 0x8))(v15, m23);
            m29 = p2.y;
        }
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0x10, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)self + 0x10, 0);  // count 2
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 2
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;  // count 1
    }
    u64 v27 = At<u64>(At<u64>(t18, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v27)(t18, self, v27);
}

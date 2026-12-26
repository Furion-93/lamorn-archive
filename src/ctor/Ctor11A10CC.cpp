// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj11A10CC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

void Init11A10CC(Obj11A10CC* self);

// 0x71011A10CC
void Init11A10CC(Obj11A10CC* self) {
    u64 v0 = self->mUnk30;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // cold
        } else {  // warm 1
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
            m5 = p0.y;  // cold
        }
        m11 = m5;  // warm 1
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk18;
    u64 m17;
    if (v7 != 0) {
        self->mUnk18 = 0;  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v7, 0x8))(v7, m11);  // warm 1
        m17 = p1.y;  // warm 1
    } else {
        m17 = m11;
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v11 = self->mUnk10;  // warm 1
        ((void (*)(u64, u64))VtableEntry(v11, 0x8))(v11, m17);  // warm 1
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    }
    u64 v19 = At<u64>(At<u64>(t13, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v19)(t13, self, v19);
}

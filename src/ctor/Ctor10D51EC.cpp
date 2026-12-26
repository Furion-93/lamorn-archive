// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj10D51EC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xA0];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
};

void Init10D51EC(Obj10D51EC* self);

// 0x71010D51EC
void Init10D51EC(Obj10D51EC* self) {
    u64 v0 = self->mUnkC8;
    if (v0 != 0) {
        self->mUnkC8 = 0;  // warm 1
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (t4 != 0) {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnkC0;
    if (v7 != 0) {
        self->mUnkC0 = 0;  // warm 1
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 1
        if (t9 != 0) {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
        }
    }
    u64 v14 = self->mUnkB8;
    if (v14 != 0) {
        self->mUnkB8 = 0;  // warm 1
        u64 t14 = (u64)HeapOwner((void*)v14);  // warm 1
        u64 m29;  // warm 1
        if (t14 == 0) {  // warm 1
            m29 = v14;
        } else {  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v14);
            m29 = p2.y;
        }
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAtWarm1((u8*)self + 0x10);
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    }
    u64 v30 = At<u64>(At<u64>(t23, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v30)(t23, self, v30);
}

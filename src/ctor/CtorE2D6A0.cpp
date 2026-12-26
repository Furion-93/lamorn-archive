// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct ObjE2D6A0 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void GetE2D6A0(ObjE2D6A0* self);

// 0x7100E2D6A0
void GetE2D6A0(ObjE2D6A0* self) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (t4 != 0) {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnk38;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 1
        if (t9 != 0) {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
        }
    }
    u64 v14 = self->mUnk28;
    if (v14 != 0) {
        u64 t14 = (u64)HeapOwner((void*)v14);  // warm 1
        u64 m29;  // warm 1
        if (t14 == 0) {  // warm 1
            m29 = v14;
        } else {  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v14);
            m29 = p2.y;
        }
    }
    ReleaseRefAtWarm1((u8*)self + 0x18);
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    }
    u64 v30 = At<u64>(At<u64>(t23, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v30)(t23, self, v30);
}

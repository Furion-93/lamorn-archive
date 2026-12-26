// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct ObjE3A6CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void InitE3A6CC(ObjE3A6CC* self);

// 0x7100E3A6CC
void InitE3A6CC(ObjE3A6CC* self) {
    u64 v0 = self->mUnk38;
    u64 m11;
    if (v0 != 0) {
        self->mUnk38 = 0;  // cold
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;
        } else {  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            m5 = p0.y;
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u32 m13 = DROP_REF_COUNT(self->mUnk30);
    u64 m19;
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnk30;  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m11);  // warm 1
        m19 = p1.y;  // warm 1
    } else {
        m19 = m11;
    }
    ReleaseRefAtWarm1((u8*)self + 0x20);
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v16 = self->mUnk10;  // warm 10
        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 10
        return;  // warm 10
    }
}

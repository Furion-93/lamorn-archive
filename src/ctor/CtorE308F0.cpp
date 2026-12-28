// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B0BD8[] __asm__("g_71017B0BD8");

struct ObjE308F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitE308F0(ObjE308F0* self);

// 0x7100E308F0
void InitE308F0(ObjE308F0* self) {
    u64 v0 = self->mUnk48;
    At<void*>(self, 0) = (void*)Vtable_71017B0BD8;
    u64 m11;
    if (v0 != 0) {
        self->mUnk48 = 0;  // cold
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
    u32 m13 = DROP_REF_COUNT(self->mUnk40);
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnk40;  // warm 1
        ((Pair2 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m11);  // warm 1
    } else {
    }
    ReleaseRefAtWarm1((u8*)self + 0x30);
    if ((s32)DROP_REF_COUNT(At<u64>(self, 0x20)) <= 0) {
        u64 v16 = At<u64>(self, 0x20);  // warm 10
        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 10
        return;  // warm 10
    }
}

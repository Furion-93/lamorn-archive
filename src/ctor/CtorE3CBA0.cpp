// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B1B90[] __asm__("g_71017B1B90");

struct ObjE3CBA0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
};

void InitE3CBA0(ObjE3CBA0* self);

// 0x7100E3CBA0
void InitE3CBA0(ObjE3CBA0* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    self->mVtable = Vtable_71017B1B90;
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk28, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m7;
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk28;  // cold
        At<void*>(frame, 0x8) = self;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        m7 = At<u64>(frame, 0x8);  // cold
    } else {
        m7 = (u64)self;
    }
    u32 m9 = __atomic_sub_fetch(&At<u32>(At<u64>(m7, 0x18), 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m15;
    if ((s32)m9 <= 0) {
        u64 v6 = At<u64>(m7, 0x18);  // warm 1
        At<u64>(frame, 0x8) = m7;  // warm 1
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // warm 1
        m15 = At<u64>(frame, 0x8);  // warm 1
    } else {
        m15 = m7;
    }
    HeapFreeSel((void*)m15);  // inline HeapFreeSel
}

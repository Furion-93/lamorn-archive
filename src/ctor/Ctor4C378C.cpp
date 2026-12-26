// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 ReleaseCounted(u64) __asm__("_Z14ReleaseCountedP10RefCounted");

struct Obj4C378C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void Init4C378C(Obj4C378C* self);

// 0x71004C378C
void Init4C378C(Obj4C378C* self) {
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        ReleaseCounted(v0);  // cold
        self->mUnk60 = 0;  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
        u64 v2 = self->mUnk50;  // warm 1
        ((u64 (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v6 = self->mUnk40;  // warm 10
        ((u64 (*)(u64))VtableEntry(v6, 0x8))(v6);  // warm 10
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v10 = self->mUnk30;  // warm 1
        ((u64 (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
    }
    u64 v13 = self->mUnk20;
    if (v13 != 0) {
        u32 t12 = __atomic_fetch_sub(&At<u32>(v13, 0x48), 1, __ATOMIC_ACQ_REL);
        if ((t12 == 1) != 0) {
            HeapFree((void*)v13);  // warm 4
        }
        self->mUnk20 = 0;
    }
}

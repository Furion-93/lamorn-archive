// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DC060[] __asm__("g_71017DC060");

struct Obj101DDD0 {
    void* mVtable;  // 0x00
    u8 mPad08[0xB8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x58];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
};

void Init101DDD0(Obj101DDD0* self);

// 0x710101DDD0
void Init101DDD0(Obj101DDD0* self) {  // hot
    u64 v0 = self->mUnk140;
    self->mVtable = Vtable_71017DC060;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 197
        if (t4 != 0) {  // count 197
            ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 194
        }
    }
    u64 v7 = self->mUnk130;  // count 100000
    if (v7 != 0) {  // count 100000
        self->mUnk130 = 0;  // count 191
        u64 t9 = (u64)HeapOwner((void*)v7);  // count 191
        if (t9 == 0) {  // count 191
        } else {
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);  // count 188
        }
    }
    ReleaseRefAtWarm1((u8*)self + 0xD0);  // count 100000
    if ((s32)DROP_REF_COUNT(self->mUnkC0) <= 0) {  // count 100000
        u64 v19 = self->mUnkC0;  // count 185
        ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // count 185
        return;  // count 185
    }
}

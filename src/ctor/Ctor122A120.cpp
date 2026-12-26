// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180D628[] __asm__("g_710180D628");

struct Obj122A120 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x20];
    u64 mUnk98;  // 0x98
};

void Init122A120(Obj122A120* self);

// 0x710122A120
void Init122A120(Obj122A120* self) {
    self->mVtable = Vtable_710180D628;
    ReleaseRefAt((u8*)self + 0x98);
    u64 v4 = self->mUnk70;
    if (self->mUnk60 != v4) {
        if (v4 != 0) {
            HeapFreeSel((void*)v4);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x60) = (u8*)self + 0x58;
    }
    u64 v12 = self->mUnk30;
    if (self->mUnk20 != v12) {
        if (v12 != 0) {
            HeapFree((void*)v12);
            return;
        }
        return;
    }
    At<void*>(self, 0x20) = (u8*)self + 0x18;
}

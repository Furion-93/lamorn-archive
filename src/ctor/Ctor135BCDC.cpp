// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Obj135BCDC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xA0];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
};

void Init135BCDC(Obj135BCDC* self);

// 0x710135BCDC
void Init135BCDC(Obj135BCDC* self) {
    u64 v0 = self->mUnk148;
    if (self->mUnk138 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x138) = (u8*)self + 0x130;
    }
    u64 v8 = self->mUnk90;
    if (self->mUnk80 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x80) = (u8*)self + 0x78;
    }
    u64 v16 = self->mUnk30;
    if (self->mUnk20 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
    }
    HeapFree(self);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101802EE8[] __asm__("g_7101802EE8");

struct Obj11A67F8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x30];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x30];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
};

void Init11A67F8(Obj11A67F8* self);

// 0x71011A67F8
void Init11A67F8(Obj11A67F8* self) {
    u64 v0 = self->mUnk138;
    self->mVtable = Vtable_7101802EE8;
    if (self->mUnk128 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x128) = (u8*)self + 0x120;
    }
    u64 v8 = self->mUnkF0;
    if (self->mUnkE0 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0xE0) = (u8*)self + 0xD8;
    }
    u64 v16 = self->mUnkA8;
    if (self->mUnk98 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x98) = (u8*)self + 0x90;
    }
    u64 v24 = self->mUnk60;
    if (self->mUnk50 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
    }
    ReleaseBlockAtCold((u8*)self + 0x20);
    HeapFree(self);
}

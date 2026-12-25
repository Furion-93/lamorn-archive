// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101802EE8[] __asm__("g_7101802EE8");

struct Obj11A67F8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x38];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x40];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x40];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x40];
    u64 mUnk138;  // 0x138
};

void Init11A67F8(Obj11A67F8* self);

// 0x71011A67F8
void Init11A67F8(Obj11A67F8* self) {
    u64 v0 = self->mUnk138;
    self->mUnk00 = G_7101802EE8;
    u64 v1 = At<u64>(self, 0x128);
    if (v1 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x128) = (u8*)self + 0x120;
    }
    u64 v8 = self->mUnkF0;
    u64 v9 = At<u64>(self, 0xE0);
    if (v9 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0xE0) = (u8*)self + 0xD8;
    }
    u64 v16 = self->mUnkA8;
    u64 v17 = At<u64>(self, 0x98);
    if (v17 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x98) = (u8*)self + 0x90;
    }
    u64 v24 = self->mUnk60;
    u64 v25 = At<u64>(self, 0x50);
    if (v25 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
    }
    ReleaseBlockAtCold((u8*)self + 0x20);
    HeapFree(self);
}

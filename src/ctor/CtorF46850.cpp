// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C6E90[] __asm__("g_71017C6E90");

struct ObjF46850 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x28];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x28];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x28];
    u64 mUnkE8;  // 0xE8
};

void InitF46850(ObjF46850* self);

// 0x7100F46850
void InitF46850(ObjF46850* self) {
    u64 v0 = self->mUnkE8;
    self->mUnk00 = G_71017C6E90;
    u64 v1 = At<u64>(self, 0xD8);
    if (v1 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0xD8) = (u8*)self + 0xD0;
    }
    u64 v8 = self->mUnkB8;
    u64 v9 = At<u64>(self, 0xA8);
    if (v9 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0xA8) = (u8*)self + 0xA0;
    }
    u64 v16 = self->mUnk88;
    u64 v17 = At<u64>(self, 0x78);
    if (v17 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x78) = (u8*)self + 0x70;
    }
    u64 v24 = self->mUnk58;
    u64 v25 = At<u64>(self, 0x48);
    if (v25 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v32 = self->mUnk28;
    u64 v33 = At<u64>(self, 0x18);
    if (v33 != v32) {
        if (v32 != 0) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0x18) = (u8*)self + 0x10;
    }
    HeapFree(self);
}

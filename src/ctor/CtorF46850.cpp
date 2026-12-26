// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C6E90[] __asm__("g_71017C6E90");

struct ObjF46850 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x18];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x18];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
};

void InitF46850(ObjF46850* self);

// 0x7100F46850
void InitF46850(ObjF46850* self) {
    u64 v0 = self->mUnkE8;
    self->mVtable = Vtable_71017C6E90;
    if (self->mUnkD8 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0xD8) = (u8*)self + 0xD0;
    }
    u64 v8 = self->mUnkB8;
    if (self->mUnkA8 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0xA8) = (u8*)self + 0xA0;
    }
    u64 v16 = self->mUnk88;
    if (self->mUnk78 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x78) = (u8*)self + 0x70;
    }
    u64 v24 = self->mUnk58;
    if (self->mUnk48 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v32 = self->mUnk28;
    if (self->mUnk18 != v32) {
        if (v32 != 0) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0x18) = (u8*)self + 0x10;
    }
    HeapFree(self);
}

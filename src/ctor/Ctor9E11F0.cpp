// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj9E11F0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x20];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x18];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x20];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x18];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x20];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x8];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x28];
    u64 mUnk1A8;  // 0x1A8
};

void Fn_71009E11F0(Obj9E11F0* self) __asm__("Fn_71009E11F0");

// 0x71009E11F0
void Fn_71009E11F0(Obj9E11F0* self) {
    ReleaseBlockAt((u8*)self + 0x1A8);
    u64 v8 = self->mUnk178;
    if (self->mUnk168 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x168) = (u8*)self + 0x160;
    }
    u64 v16 = self->mUnk140;
    if (self->mUnk130 != v16) {
        if (v16 != 0) {
            HeapFreeSel((void*)v16);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v24 = self->mUnk110;
    if (self->mUnk100 != v24) {
        if (v24 != 0) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x100) = (u8*)self + 0xF8;
    }
    u64 v32 = self->mUnkD8;
    if (self->mUnkC8 != v32) {
        if (v32 != 0) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0xC8) = (u8*)self + 0xC0;
    }
    u64 v40 = self->mUnkA8;
    if (self->mUnk98 != v40) {
        if (v40 != 0) {
            HeapFree((void*)v40);
        }
    } else {
        At<void*>(self, 0x98) = (u8*)self + 0x90;
    }
    u64 v48 = self->mUnk70;
    if (self->mUnk60 != v48) {
        if (v48 != 0) {
            HeapFree((void*)v48);
        }
    } else {
        At<void*>(self, 0x60) = (u8*)self + 0x58;
    }
    u64 v56 = self->mUnk40;
    if (self->mUnk30 != v56) {
        if (v56 == 0) {
            return;
        }
        HeapFree((void*)v56);
        return;
    }
    At<void*>(self, 0x30) = (u8*)self + 0x28;
}

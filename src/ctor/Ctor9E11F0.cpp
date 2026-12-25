// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9E11F0 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x28];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x28];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x30];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x28];
    u64 mUnk1A8;  // 0x1A8
};

void Fn_71009E11F0(Obj9E11F0* self) __asm__("Fn_71009E11F0");

// 0x71009E11F0
void Fn_71009E11F0(Obj9E11F0* self) {
    ReleaseBlockAt((u8*)self + 0x1A8);
    u64 v8 = self->mUnk178;
    u64 v9 = At<u64>(self, 0x168);
    if (v9 != v8) {
        if (!(v8 == 0)) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x168) = (u8*)self + 0x160;
    }
    u64 v16 = self->mUnk140;
    u64 v17 = At<u64>(self, 0x130);
    if (v17 != v16) {
        if (!(v16 == 0)) {
            HeapFreeSel((void*)v16);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v24 = self->mUnk110;
    u64 v25 = At<u64>(self, 0x100);
    if (v25 != v24) {
        if (!(v24 == 0)) {
            HeapFree((void*)v24);
        }
    } else {
        At<void*>(self, 0x100) = (u8*)self + 0xF8;
    }
    u64 v32 = self->mUnkD8;
    u64 v33 = At<u64>(self, 0xC8);
    if (v33 != v32) {
        if (!(v32 == 0)) {
            HeapFree((void*)v32);
        }
    } else {
        At<void*>(self, 0xC8) = (u8*)self + 0xC0;
    }
    u64 v40 = self->mUnkA8;
    u64 v41 = At<u64>(self, 0x98);
    if (v41 != v40) {
        if (!(v40 == 0)) {
            HeapFree((void*)v40);
        }
    } else {
        At<void*>(self, 0x98) = (u8*)self + 0x90;
    }
    u64 v48 = self->mUnk70;
    u64 v49 = At<u64>(self, 0x60);
    if (v49 != v48) {
        if (!(v48 == 0)) {
            HeapFree((void*)v48);
        }
    } else {
        At<void*>(self, 0x60) = (u8*)self + 0x58;
    }
    u64 v56 = self->mUnk40;
    u64 v57 = At<u64>(self, 0x30);
    if (v57 != v56) {
        if (v56 == 0) {
            return;
        } else {
            HeapFree((void*)v56);
            return;
        }
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
        return;
    }
}

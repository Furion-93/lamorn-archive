// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj11A8A68 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x28];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x78];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x28];
    u64 mUnk140;  // 0x140
};

void Init11A8A68(Obj11A8A68* self);

// 0x71011A8A68
void Init11A8A68(Obj11A8A68* self) {
    u64 v0 = self->mUnk140;
    u64 v1 = At<u64>(self, 0x130);
    if (v1 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v8 = self->mUnk110;
    u64 v9 = At<u64>(self, 0x100);
    if (v9 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x100) = (u8*)self + 0xF8;
    }
    u64 v16 = self->mUnk90;
    u64 v17 = At<u64>(self, 0x80);
    if (v17 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x80) = (u8*)self + 0x78;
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
    Fn_71003C29F0(self);
    HeapFree(self);
}

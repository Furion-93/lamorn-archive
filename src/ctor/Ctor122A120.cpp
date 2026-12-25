// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180D628[] __asm__("g_710180D628");

struct Obj122A120 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x20];
    u64 mUnk98;  // 0x98
};

void Init122A120(Obj122A120* self);

// 0x710122A120
void Init122A120(Obj122A120* self) {
    self->mUnk00 = G_710180D628;
    ReleaseRefAt((u8*)self + 0x98);
    u64 v4 = self->mUnk70;
    u64 v5 = At<u64>(self, 0x60);
    if (v5 != v4) {
        if (v4 != 0) {
            HeapFreeSel((void*)v4);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x60) = (u8*)self + 0x58;
    }
    u64 v12 = self->mUnk30;
    u64 v13 = At<u64>(self, 0x20);
    if (v13 != v12) {
        if (v12 != 0) {
            HeapFree((void*)v12);
            return;
        } else {
            return;
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
        return;
    }
}

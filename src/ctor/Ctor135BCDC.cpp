// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj135BCDC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xB0];
    u64 mUnk148;  // 0x148
};

void Init135BCDC(Obj135BCDC* self);

// 0x710135BCDC
void Init135BCDC(Obj135BCDC* self) {
    u64 v0 = self->mUnk148;
    u64 v1 = At<u64>(self, 0x138);
    if (v1 != v0) {
        if (v0 != 0) {
            HeapFreeSel((void*)v0);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x138) = (u8*)self + 0x130;
    }
    u64 v8 = self->mUnk90;
    u64 v9 = At<u64>(self, 0x80);
    if (v9 != v8) {
        if (v8 != 0) {
            HeapFree((void*)v8);
        }
    } else {
        At<void*>(self, 0x80) = (u8*)self + 0x78;
    }
    u64 v16 = self->mUnk30;
    u64 v17 = At<u64>(self, 0x20);
    if (v17 != v16) {
        if (v16 != 0) {
            HeapFree((void*)v16);
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
    }
    HeapFree(self);
}

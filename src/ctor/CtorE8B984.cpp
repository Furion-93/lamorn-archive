// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B8460[] __asm__("g_71017B8460");

struct ObjE8B984 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
};

void InitE8B984(ObjE8B984* self);

// 0x7100E8B984
void InitE8B984(ObjE8B984* self) {
    self->mUnk00 = G_71017B8460;
    u32 v0 = (u32)self->mUnk10;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;  // warm 1
        if (!(v1 == 0)) {  // warm 1
            HeapFree((void*)v1);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

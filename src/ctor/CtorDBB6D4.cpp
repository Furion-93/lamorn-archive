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

void Fn_71008C5330(void*) __asm__("Fn_71008C5330");

struct ObjDBB6D4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void GetDBB6D4(ObjDBB6D4* self);

// 0x7100DBB6D4
void GetDBB6D4(ObjDBB6D4* self) {
    u64 v0 = self->mUnk18;
    if (v0 != 0) {
        HeapFree((void*)v0);  // warm 1
    }
    Fn_71008C5330(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}

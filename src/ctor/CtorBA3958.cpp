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

extern u8 G_71017B1760[] __asm__("g_71017B1760");
void Fn_ArrayBundle_D1Ev(u64) __asm__("_ZN11ArrayBundleD1Ev");

struct ObjBA3958 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitBA3958(ObjBA3958* self);

// 0x7100BA3958
void InitBA3958(ObjBA3958* self) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_71017B1760;
    if (v0 == 0) {
        return;  // warm 1
    } else {
        u64 v1 = At<u64>((void*)v0, 0xD0);
        if (v1 != 0) {
            HeapFree((void*)v1);  // warm 300
        }
        u64 v8 = At<u64>((void*)v0, 0xC0);
        if (v8 != 0) {
            HeapFree((void*)v8);  // warm 100
        }
        Fn_ArrayBundle_D1Ev(v0);
        HeapFreeSel((void*)v0);  // inline HeapFreeSel
        return;
    }
}

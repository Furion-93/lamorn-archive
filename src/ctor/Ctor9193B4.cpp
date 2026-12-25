// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100919438(void*, u64) __asm__("Fn_7100919438");

struct Obj9193B4 {
    u8 mData[1];
};

void Fn_71009193B4(Obj9193B4* self, u8* a1, f32 f0) __asm__("Fn_71009193B4");

// 0x71009193B4
void Fn_71009193B4(Obj9193B4* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x0);
    if (!(v0 == 0)) {
        u64 l2 = v0;
        for (;;) {
            Fn_7100919438(a1, l2);
            HeapFreeSel((void*)l2);  // inline HeapFreeSel
            u64 v7 = At<u64>(a1, 0x0);
            if (v7 != 0) {
                u64 nl2 = v7;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}

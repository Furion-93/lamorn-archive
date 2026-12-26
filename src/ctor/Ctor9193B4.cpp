// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void Fn_7100919438(void*, u64) __asm__("Fn_7100919438");

struct Obj9193B4;

struct Arg1_9193B4 {
    u64 mUnk00;  // 0x00
};

void Fn_71009193B4(Obj9193B4* self, Arg1_9193B4* a1, f32 f0) __asm__("Fn_71009193B4");

// 0x71009193B4
void Fn_71009193B4(Obj9193B4* self, Arg1_9193B4* a1, f32 f0) {
    u64 v0 = a1->mUnk00;
    if (v0 != 0) {
        u64 l2 = v0;
        do {
            Fn_7100919438(a1, l2);
            HeapFreeSel((void*)l2);  // inline HeapFreeSel
            l2 = a1->mUnk00;
        } while (l2 != 0);
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100ABFF78(void*, u64) __asm__("Fn_7100ABFF78");

struct ObjABFC74 {
    u64 mUnk00;  // 0x00
};

void Fn_7100ABFC74(ObjABFC74* self, f32 f0) __asm__("Fn_7100ABFC74");

// 0x7100ABFC74
void Fn_7100ABFC74(ObjABFC74* self, f32 f0) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 l2 = v0;
        for (;;) {
            Fn_7100ABFF78(self, l2);
            HeapFreeSel((void*)l2);  // inline HeapFreeSel
            u64 v7 = self->mUnk00;
            if (v7 == 0) {
                break;
            } else {
                u64 nl2 = v7;
                l2 = nl2;
                continue;
            }
        }
    }
}

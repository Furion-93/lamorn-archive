// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_b5_LocalArrays595974(void*) __asm__("_ZN2b517LocalArrays595974D1Ev");

struct Obj133BC70 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
};

void Init133BC70(Obj133BC70* self);

// 0x710133BC70
void Init133BC70(Obj133BC70* self) {
    Fn_b5_LocalArrays595974((u8*)self + 0x430);
    Fn_b5_LocalArrays595974((u8*)self + 0x2F0);
    Fn_b5_LocalArrays595974((u8*)self + 0x1B0);
    Fn_b5_LocalArrays595974((u8*)self + 0x70);
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 0x1u);  // warm 1
        if (!(m2 != 0)) {  // warm 1
            u64 v1 = self->mUnk60;  // warm 1
            if (!(v1 == 0)) {  // warm 1
                HeapFree((void*)v1);  // warm 1
            }
        }
    }
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeSel(self);  // inline HeapFreeSel
}

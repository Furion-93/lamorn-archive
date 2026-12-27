// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

void DestroyLocalArrays595974(void*) __asm__("_ZN2b517LocalArrays595974D1Ev");

struct Obj133BC70 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u64 mUnk60;  // 0x60
};

void Init133BC70(Obj133BC70* self);

// 0x710133BC70
void Init133BC70(Obj133BC70* self) {  // hot
    DestroyLocalArrays595974((u8*)self + 0x430);
    DestroyLocalArrays595974((u8*)self + 0x2F0);
    DestroyLocalArrays595974((u8*)self + 0x1B0);
    DestroyLocalArrays595974((u8*)self + 0x70);
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // count 194
        if ((t0 != 1) == 0) {  // count 194
            u8* v1 = (u8*)self->mUnk60;  // count 188
            if (v1 != 0) {  // count 188
                HeapFree(v1);
            }
        }
    }
    InlineBufRelease((u8*)self + 0x18);  // count 100000
    HeapFreeSel(self);  // inline HeapFreeSel  // count 100000
}

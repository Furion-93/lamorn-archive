// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjF38618 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void GetF38618(ObjF38618* self, u64 a1);

// 0x7100F38618
void GetF38618(ObjF38618* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)(v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 1);  // warm 1
        if (!(m2 != 0)) {
            u8* v1 = (u8*)self->mUnk20;  // cold
            if (!(v1 == 0)) {
                HeapFree(v1);  // cold
            }
        }
    }
    u8* v8 = (u8*)self->mUnk10;
    u32 m28;
    u32 t10 = __atomic_sub_fetch((u32*)(v8 + 0x8), 1, __ATOMIC_ACQ_REL);
    m28 = t10;
    if (!((s32)m28 > (s32)0)) {
        u64 v9 = self->mUnk10;
        ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

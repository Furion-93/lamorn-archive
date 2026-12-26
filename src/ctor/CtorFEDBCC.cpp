// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

struct ObjFEDBCC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitFEDBCC(ObjFEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FEDBCC
void InitFEDBCC(ObjFEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            if ((s32)DROP_REF_COUNT(At<u64>(l11, 0x8)) <= 0) {
                u64 v3 = At<u64>(l11, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                u64 y0 = p0.y;
            }
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
    }
    InlineBufRelease((u8*)self + 0x40);
    u64 v14 = self->mUnk20;
    if (v14 != 0) {
        u32 t10 = __atomic_fetch_sub(&At<u32>(v14, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        if ((t10 != 1) == 0) {  // warm 1
            u8* v15 = (u8*)self->mUnk20;  // warm 1
            if (v15 != 0) {  // warm 1
                HeapFreeSel(v15);  // inline HeapFreeSel
            }
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}

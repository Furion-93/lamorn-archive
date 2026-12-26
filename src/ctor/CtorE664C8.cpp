// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE664C8 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x1C];
    u64 mUnk70;  // 0x70
};

Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2);

// 0x7100E664C8
Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk50;
    u8* v1 = (u8*)self->mUnk70;
    u32 m0;
    if ((u32)a1 == 0) {
        m0 = 0;  // cold
    } else {
        u32 t0 = (u32)a1 - 1;
        u64 t1 = (u64)((t0 < (u32)v0) ? (u64)t0 : (u64)((u8*)v0 - 1));
        u64 t2 = (u64)(v1) + (t1 << 2);
        m0 = At<u32>(t2, 0);
    }
    u64 t3 = (u64)(((u32)v0 > (u32)a2) ? (u64)(u32)a2 : (u64)((u8*)v0 - 1));
    u64 t4 = (u64)(v1) + (t3 << 2);
    u32 v3 = At<u32>(t4, 0);
    u64 v4 = self->mUnk28;
    u64 t5 = v4 + (u64)(u32)m0 * (u64)(u32)0x14u;
    return Pair2{t5, (u64)(v3 - m0)};
}

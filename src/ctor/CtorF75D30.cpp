// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF75D30 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitF75D30(ObjF75D30* self, u32 a1);

// 0x7100F75D30
u64 InitF75D30(ObjF75D30* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t3 = (u64)(frame) + ((t0 >> 3) & 0x1FFFFFFFFFFFFFF8ull);
    u64 t4 = At<u64>(t3, 0) >> (t0 & 63);
    u64 m0;
    if ((((u32)t4 >> 0) & 1) == 0) {
        m0 = 0;  // cold
    } else {
        u64 t5 = (u64)(((u32)a1 != 0x30u) ? 0 : (u64)((u64)self + 0x20));
        u64 t6 = (u64)(((u32)a1 == 0x31u) ? (u64)((u64)self + 0x30) : t5);
        m0 = t6;
    }
    return m0;
}

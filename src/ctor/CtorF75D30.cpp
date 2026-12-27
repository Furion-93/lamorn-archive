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
[[gnu::cold]] u64 InitF75D30(ObjF75D30* self, u32 a1) {  // hot 1000
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = (u64)(self->mUnk08);
    At<u64>(frame, 0x8) = (u64)(self->mUnk10);
    u64 t0 = (u64)(s32)(u64)a1;
    u64 m0;
    u64 t4 = At<u64>(((frame) + (((u64)((s32)(u64)a1) >> 3) & 0x1FFFFFFFFFFFFFF8ull)), 0) >> (t0 & 63);
    if ((((u32)t4 >> 0) & 1) == 0) {
        m0 = 0;  // warm 100
    } else {
        switch (a1) {
            case 0x30:
            m0 = (u64)self + 0x20;
            break;
            case 0x31:
            m0 = (u64)self + 0x30;
            break;
            default:
            m0 = 0;
        }
    }
    return m0;
}

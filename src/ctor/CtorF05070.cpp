// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF05070 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitF05070(ObjF05070* self, u32 a1);

// 0x7100F05070
u64 InitF05070(ObjF05070* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t3 = (u64)(frame) + ((t0 >> 3) & 0x1FFFFFFFFFFFFFF8ull);
    u64 t4 = At<u64>(t3, 0) >> (t0 & 63);
    u64 m2;
    if ((((u32)t4 >> 0) & 1) == 0) {
        goto tail0;  // cold
    }
    {
        void* m1;
        if ((u32)a1 == 0x2Fu) {
            m1 = (u8*)self + 0x30;
        } else {
            void* m0;
            if ((u32)a1 != 0x30u) {
                if ((u32)a1 != 0x2Eu) {
                    goto tail0;  // cold
                }
                m0 = (u8*)self + 0x20;
            } else {
                m0 = (u8*)self + 0x40;
            }
            m1 = m0;
        }
        m2 = (u64)m1;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0;
    }
    tail1:;
    return m2;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1016130 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB8];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
};

u64 Get1016130(Obj1016130* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101016130
u64 Get1016130(Obj1016130* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = self->mUnk185;
    u32 v1 = self->mUnk188;
    u32 v2 = self->mUnk184;
    u32 v3 = self->mUnk1C;
    u32 m3;
    if ((v0 == 0 && v1 == 0) ? v2 == 0 : 0) {
        u64 v4 = self->mUnk30;  // warm 1
        u32 v5 = At<u8>(v4, 0x70);  // warm 1
        u32 m1;  // warm 1
        if (v5 != 0) {  // warm 1
            u32 v6 = At<u8>(v4, 0x71);  // cold
            m1 = v6 == 0 ? v6 : self->mUnk148 != 0;  // cold
        } else {  // warm 1
            m1 = 0;  // cold
        }
        m3 = m1;  // warm 1
    } else {
        m3 = self->mUnk148 != 0;
    }
    u32 t2 = v3 & 0xF8u;
    u64 v9 = self->mUnk48;
    if (v9 == 0) {
        u64 v10 = self->mUnk88;  // cold
        if (v10 == 0) {  // cold
            return (u64)self;  // cold
        }
        u32 t3 = (t2 != 0xD8u) ? 0 : m3;  // cold
        u64 v12 = At<u64>(At<u64>(v10, 0), 0x10);  // cold
        return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v12)(v10, (u8*)self + 0x80, (u64)t3, v12, a4, a5, a6, a7);  // cold
    }
    u32 t4 = (t2 != 0xD8u) ? 0 : m3;
    u64 v14 = At<u64>(At<u64>(v9, 0), 0x10);
    return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v14)(v9, (u8*)self + 0x40, (u64)t4, v14, a4, a5, a6, a7);
}

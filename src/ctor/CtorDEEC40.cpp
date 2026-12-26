// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDEEC40 {
    u8 mPad00[0x6D];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x1EA];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

u32 GetDEEC40(ObjDEEC40* self);

// 0x7100DEEC40
u32 GetDEEC40(ObjDEEC40* self) {
    u32 v0 = self->mUnk6D;
    if (((v0 >> 6) & 1) != 0) {
        return 1;
    } else {
        u64 v1 = (u64)(s32)self->mUnk258;
        if ((u32)v1 == 0) {
            return 0;
        } else {
            u64 v2 = self->mUnk260;
            u64 t0 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u;
            u32 m0;
            u64 l0 = (u64)self;
            u64 l1 = t0 - 0x18ull;
            u64 l2 = (u64)v2 + 0x10;
            for (;;) {  // warm 1
                u32 v4 = At<u32>(At<u64>(l2, 0), 0x6C);  // warm 1
                u32 t2 = (v4 >> 14) & 1;  // warm 1
                if (((v4 >> 14) & 1) != 0) {  // warm 1
                    m0 = t2;  // warm 1
                    break;  // warm 1
                } else {
                    if (l1 == 0) {  // warm 1
                        m0 = t2;  // warm 1
                        break;  // warm 1
                    }
                    l0 = (u64)t2;  // cold
                    l1 = (u64)l1 - 0x18;  // cold
                    l2 = (u64)l2 + 0x18;  // cold
                }
            }
            return m0;
        }
    }
}

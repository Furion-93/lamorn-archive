// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD9FC38 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x60];
    u8 mUnk90;  // 0x90
    u8 mPad91[0xF];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x20];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
};

u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2);

// 0x7100D9FC38
u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk90;
    u32 v1 = self->mUnk28;
    u32 v2 = self->mUnk2C;
    if (((v0 != 0) ? v1 == (u32)a1 : 0) ? v2 == (u32)a2 : 0) {
        return (u64)self + 0x20;
    }
    if (self->mUnkC8 == 0) {
        u64 v4 = self->mUnkD0;
        if (v4 != 0) {
            u32 v5 = At<u32>(v4, 0x8);
            if (v5 != (u32)a1) {
                return 0;
            }
            u32 v6 = At<u32>(v4, 0xC);
            u64 t0 = (u64)((v6 == (u32)a2) ? v4 : 0);
            return t0;
        }
        return 0;
    }
    if (self->mUnkA0 != (u32)a1) {
        u64 v8 = self->mUnkD0;
        if (v8 != 0) {
            u32 v9 = At<u32>(v8, 0x8);
            if (v9 != (u32)a1) {
                return 0;
            }
            u32 v10 = At<u32>(v8, 0xC);
            u64 t1 = (u64)((v10 == (u32)a2) ? v8 : 0);
            return t1;
        }
        return 0;
    }
    if (self->mUnkA4 != (u32)a2) {
        u64 v12 = self->mUnkD0;
        if (v12 != 0) {
            u32 v13 = At<u32>(v12, 0x8);
            if (v13 != (u32)a1) {
                return 0;
            }
            u32 v14 = At<u32>(v12, 0xC);
            u64 t2 = (u64)((v14 == (u32)a2) ? v12 : 0);
            return t2;
        }
        return 0;
    }
    return (u64)self + 0x98;
}

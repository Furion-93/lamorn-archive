// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF81768 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44F];
    u8 mUnk553;  // 0x553
};

u32 GetF81768(ObjF81768* self);

// 0x7100F81768
u32 GetF81768(ObjF81768* self) {
    u32 v0 = self->mUnk553;
    u32 m20;
    if (v0 == 0) {
        m20 = 1;  // cold
    } else {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 t1 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v1];
        u64 v3 = At<u64>(t1, 0);
        u64 r0 = ((u64 (*)(u64))VtableEntry(v3, 0x70))(v3);
        u32 m13;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u32 v6 = self->mUnk553;  // cold
            u32 m6;  // cold
            if (v6 == 0) {  // cold
                m6 = 1;  // cold
            } else {
                u64 v7 = (u64)(s32)self->mUnk100;  // cold
                u64 t3 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v7];  // cold
                u64 v9 = At<u64>(t3, 0);  // cold
                u64 r1 = ((u64 (*)(u64))VtableEntry(v9, 0x78))(v9);  // cold
                m6 = (u32)r1 ^ 1;  // cold
            }
            m13 = m6;  // cold
        } else {
            m13 = 0;
        }
        m20 = m13;
    }
    return m20 & 1;
}

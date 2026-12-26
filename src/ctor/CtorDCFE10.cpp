// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDCFE10 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x60];
    u16 mUnk70;  // 0x70
    u16 mUnk72;  // 0x72
    u16 mUnk74;  // 0x74
    u16 mUnk76;  // 0x76
    u16 mUnk78;  // 0x78
    u8 mPad7A[0x2];
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0xC];
    u32 mUnk8C;  // 0x8C
};

void InitDCFE10(ObjDCFE10* self, u64 a1, u64 a2);

// 0x7100DCFE10
void InitDCFE10(ObjDCFE10* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk7C;
    if (!((u32)(v0 + 1) == 0)) {
        u64 v1 = (u64)(s32)self->mUnk0C;
        if ((u32)v1 != 0) {
            u64 t0 = (u64)((u64)((u64)self + 0x10) + (v1 << 4));
            u64 t1 = (u64)(((u64)a2 & 0xFFFFFFFF) << 2);
            u64 l0 = a1;
            u64 l1 = (u64)self + 0x10;
            for (;;) {
                u64 m7;
                if ((u32)a2 == 0) {
                    m7 = l0;
                } else {
                    u64 t2 = (u64)&((f32*)(l0))[(u64)(u32)a2];
                    u64 l2 = l0;
                    u64 l3 = t1;
                    for (;;) {
                        u64 v2 = (u64)(s32)At<u32>(l2, 0);
                        u64 t3 = l3 - 4;
                        u64 v3 = (u64)(s16)self->mUnk70;
                        u64 t4 = (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)(u32)v2;
                        u64 v4 = (u64)(s16)self->mUnk72;
                        u64 v5 = (u64)(s16)self->mUnk74;
                        u64 v6 = (u64)(s32)At<u32>(l1, 0);
                        u64 v7 = (u64)(s32)At<u32>(l1, 0x4);
                        u64 t5 = t4 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)(u32)v4;
                        u64 t6 = t5 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)(u32)v5;
                        u64 v8 = (u64)(s32)At<u32>(l1, 0x8);
                        u64 v9 = (u64)(s32)At<u32>(l1, 0xC);
                        u64 v10 = (u64)(s16)self->mUnk76;
                        u64 t7 = t6 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)(u32)v10;
                        u64 v11 = (u64)(s16)self->mUnk78;
                        At<u32>(l1, 0) = (u32)v2;
                        At<u32>(l1, 0x4) = (u32)v6;
                        u64 t8 = t7 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)(u32)v11;
                        u64 t9 = (s64)t8 >> 14;
                        At<u32>(l1, 0x8) = (u32)t9;
                        At<u32>(l1, 0xC) = (u32)v8;
                        u64 v12 = (u64)(s32)self->mUnk8C;
                        At<u32>(l2, 0) = (u32)((t9 * v12) >> 16);
                        if (l3 == 4) {
                            break;
                        }
                        l2 = (u64)l2 + 0x4;
                        l3 = t3;
                    }
                    m7 = t2;
                }
                if ((u64)l1 + 0x10 != t0) {
                    l0 = m7;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
        }
    }
}

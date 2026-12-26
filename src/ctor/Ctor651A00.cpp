// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj651A00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init651A00(Obj651A00* self, u64 a1, u64 a2);

// 0x7100651A00
u64 Init651A00(Obj651A00* self, u64 a1, u64 a2) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 v0 = self->mUnk08;
        u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
        u64 v1 = (u64)(s32)self->mUnk00;
        u8* t4 = (u8*)((u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u));
        u64 m12;
        if (t4 != (u8*)a2) {
            u64 l0 = (v0 + t3 * 0x58ull) + 8;  // cold
            u64 l1 = a2;  // cold
            u64 l2 = t3;  // cold
            for (;;) {  // cold
                u8* t7 = (u8*)(v0 + l2 * 0x58ull);
                At<u32>(t7, 0) = At<u32>(l1, 0);
                u64 v3 = (u64)(s32)At<u32>(l1, 0x4);
                At<u32>(t7, 0x4) = (u32)v3;
                if ((s32)(u32)v3 >= (s32)1) {
                    u64 l3 = 0;
                    for (;;) {
                        u8* t8 = (u8*)((u64)&((f32*)(l1))[l3]);
                        u32 v4 = At<u32>(t8, 0x8);
                        u8* t9 = (u8*)((u64)&((f32*)(l0))[l3]);
                        At<u32>(t9, 0) = v4;
                        if (v3 == (u64)((u8*)l3 + 0x1)) {
                            break;
                        }
                        l3 = (u64)l3 + 0x1;  // cold
                    }
                }
                At<u32>(l1, 0x4) = 0;
                u64 v5 = self->mUnk08;
                u64 v6 = (u64)(s32)self->mUnk00;
                u8* t10 = (u8*)((u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x58u));
                if ((u8*)((u8*)l1 + 0x58) == t10) {
                    break;
                }
                l0 = (u64)l0 + 0x58;
                l1 = (u64)l1 + 0x58;
                l2 = (u64)l2 + 0x1;
            }
            m12 = (u64)l2 + 0x1;  // cold
        } else {
            m12 = t3;
        }
        self->mUnk00 = (u32)m12;
    }
    return a1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE3B13C {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x14];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u32 GetE3B13C(ObjE3B13C* self, u64 a1);

// 0x7100E3B13C
u32 GetE3B13C(ObjE3B13C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk10;
    if ((u32)v0 != 0) {
        u64 t0 = v0 << 3;  // cold
        u8* l0 = (u8*)self + 0x18;  // cold
        u8* e1 = (u8*)((u64)(l0 + (t0)));
        for (;;) {  // cold
            u32 t1 = (u32)(At<u32>(At<u64>(l0, 0), 0x18) >> ((u32)a1 & 31));  // cold
            if (((t1 >> 0) & 1) != 0) {  // cold
                return 1;  // cold
            } else {
                u8* nl0 = l0 + 0x8;
                if (nl0 == e1) {  // cold
                    u64 v3 = (u64)(s32)self->mUnk28;  // cold
                    if ((u32)v3 == 0) {  // cold
                        return 0;  // cold
                    } else {
                        u64 v4 = self->mUnk30;  // cold
                        u64 t3 = (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x98u;  // cold
                        u32 t4 = (u32)(1 << ((u32)a1 & 31));  // cold
                        u32 m0;  // cold
                        u64 l2 = (u64)self;  // cold
                        u64 l3 = t3 - 0x98ull;  // cold
                        u64 l4 = v4;  // cold
                        for (;;) {  // cold
                            u64 nl4 = (u64)l4 + 0x98;
                            u32 v6 = At<u32>(At<u64>(l4, 0), 0x18);  // cold
                            u32 t7 = (u32)(((u32)(v6 & t4) != 0) ? 1 : 0);  // cold
                            if ((v6 & t4) == 0 && l3 != 0) {  // cold
                                l2 = (u64)t7;  // cold
                                l3 = (u64)l3 - 0x98;  // cold
                                l4 = nl4;  // cold
                                continue;
                            } else {
                                m0 = t7;  // cold
                                break;
                            }
                        }
                        return m0;  // cold
                    }
                } else {
                    l0 = nl0;  // cold
                    continue;
                }
            }
        }
    } else {
        u64 v7 = (u64)(s32)self->mUnk28;
        if ((u32)v7 == 0) {
            return 0;  // cold
        } else {
            u64 v8 = self->mUnk30;
            u64 t8 = (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x98u;
            u32 t9 = (u32)(1 << ((u32)a1 & 31));
            u32 m2;
            u64 l5 = (u64)self;
            u64 l6 = t8 - 0x98ull;
            u64 l7 = v8;
            for (;;) {
                u32 v10 = At<u32>(At<u64>(l7, 0), 0x18);
                u32 t12 = (u32)(((u32)(v10 & t9) != 0) ? 1 : 0);
                if ((v10 & t9) == 0 && l6 != 0) {
                    l5 = (u64)t12;
                    l6 = (u64)l6 - 0x98;
                    l7 = (u64)l7 + 0x98;
                    continue;
                } else {
                    m2 = t12;
                    break;
                }
            }
            return m2;
        }
    }
}

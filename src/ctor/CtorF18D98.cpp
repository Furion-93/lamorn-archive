// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindSorted20(u64, u64, u64) __asm__("_Z12FindSorted20P8Record20S0_PKj");

struct ObjF18D98 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100F18D98(ObjF18D98* self, u64 a1) __asm__("Fn_7100F18D98");

// 0x7100F18D98
void Fn_7100F18D98(ObjF18D98* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 r0 = FindSorted20(v0, t0, a1);
    u64 v2 = self->mUnk08;
    u64 v3 = (u64)(s32)self->mUnk00;
    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
    if (t1 != r0) {
        u64 t2 = (u64)(r0 - v2);
        u64 t3 = (u64)((s64)t2 >> 2);
        u64 t4 = (u64)(t3 * 0xCCCCCCCCCCCCCCCDull);
        u64 m2;
        if (t1 == (u64)((u64)r0 + 0x14)) {
            m2 = t4;
        } else {
            u64 l0 = t4;
            u64 l1 = (u64)((u64)r0 + 0x14);
            for (;;) {
                u64 v4 = At<u64>(l1, 0);
                u64 v5 = At<u64>(l1, 0x8);
                At<u64>(l1, -0x14) = v4;
                u32 v6 = At<u32>(l1, 0x10);
                At<u64>(l1, -0xC) = v5;
                At<u32>(l1, -4) = v6;
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                if ((u64)l1 + 0x14 != t5) {
                    l0 = (u64)((u64)l0 + 0x1);
                    l1 = (u64)((u64)l1 + 0x14);
                    continue;
                }
                break;
            }
            m2 = (u64)((u64)l0 + 0x1);
        }
        u64 v9 = self->mUnk18;
        self->mUnk00 = (u32)m2;
        u8* t6 = (u8*)v9 + t4;
        u64 v10 = (u64)(s32)self->mUnk10;
        u64 t7 = (u64)(v9 + v10);
        u64 t8 = (u64)(t6 + 1);
        u64 m9;
        if (t7 == t8) {
            m9 = t4;
        } else {
            u64 l2 = t4;
            for (;;) {
                u8* t9 = (u8*)((u64)((u64)((u64)v9 + 0x1) + l2));
                At<u8>(t9, -1) = At<u8>(t9, 0);
                u8* t10 = t9 + 1;
                u64 v12 = self->mUnk18;
                u64 v13 = (u64)(s32)self->mUnk10;
                u8* t11 = (u8*)((u64)(v12 + v13));
                if ((u8*)t10 != t11) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                }
                break;
            }
            m9 = (u64)((u64)l2 + 0x1);
        }
        self->mUnk10 = (u32)m9;
    }
}

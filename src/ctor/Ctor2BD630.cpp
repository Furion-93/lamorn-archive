// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

// x, y, z in s0..s2
struct V3_2BD630 {
    f32 x, y, z;
};
V3_2BD630 FramePoint2C14F0_WorldPoint(void*) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
V3_2BD630 LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj2BD630 {
    u8 mPad00[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

struct Arg1_2BD630 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
};

V3_2BD630 Fn_71002BD630(Obj2BD630* self, Arg1_2BD630* a1) __asm__("Fn_71002BD630");

// 0x71002BD630
V3_2BD630 Fn_71002BD630(Obj2BD630* self, Arg1_2BD630* a1) {
    u64 v0 = a1->mUnkA8;
    u32 v1 = self->mUnk22C;
    if (v1 != 0) {
        if (v1 != 1) {
            goto tail0;
        }
        u64 v2 = At<u64>(v0, 0x8);
        if (v2 == 0) {
            goto tail0;
        }
        u32 v3 = At<u32>(v2, 0x10);
        u32 t0 = v3 - 1;
        u64 v4 = (u64)(s32)self->mUnk224;
        u64 m0;
        if ((u32)v4 == t0) {
            u64 t1 = v2 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u;
            m0 = t1;
            goto tail3;
        } else {
            if (((s32)v3 >= (s32)2) ? (s32)(u32)v4 >= (s32)t0 : 1) {
                goto tail0;
            } else {
                u64 t3 = v2 + (u64)(s64)(s32)((u32)v4 + 1) * (u64)(s64)(s32)0x28u;
                m0 = t3;
                goto tail3;
            }
        }
        tail3:;
        {
            return FramePoint2C14F0_WorldPoint((u8*)m0 + 0x18);
        }
    } else {
        u32 v5 = At<u32>(v0, 0x18);
        u32 t4 = v5 - 1;
        u64 v6 = (u64)(s32)self->mUnk224;
        u64 m8;
        if ((u32)v6 == t4) {
            u64 t5 = v0 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x58u;
            m8 = t5;
            goto tail5;
        } else {
            if (((s32)v5 >= (s32)2) ? (s32)(u32)v6 >= (s32)t4 : 1) {
                goto tail0;
            } else {
                u64 t7 = v0 + (u64)(s64)(s32)((u32)v6 + 1) * (u64)(s64)(s32)0x58u;
                m8 = t7;
                goto tail5;
            }
        }
        tail5:;
        {
            return LocalPoint2BAD3C_WorldPoint((u8*)m8 + 0x20);
        }
    }
    tail0:;
    {
        u64 v8 = At<u64>(a1->mUnk20, 0x38);
        f32 v9 = At<f32>(v8, 0x44);
        return {At<f32>(v8, 0x3C), At<f32>(v8, 0x40), v9};
    }
}

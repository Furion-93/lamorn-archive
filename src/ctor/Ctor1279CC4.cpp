// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1279CC4 {
    u8 mPad00[0x9D0];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x24];
    u32 mUnk9FC;  // 0x9FC
    u8 mPadA00[0xF0];
    u64 mUnkAF0;  // 0xAF0
};

struct Arg2_1279CC4 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7101279CC4(Obj1279CC4* self, u64 a1, Arg2_1279CC4* a2) __asm__("Fn_7101279CC4");

// 0x7101279CC4
u32 Fn_7101279CC4(Obj1279CC4* self, u64 a1, Arg2_1279CC4* a2) {
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return 0;
    }
    u32 v1 = At<u32>(v0, 0x8);
    u32 v2 = self->mUnk9D0;
    if (v1 != 0x5C709BE0u || v2 == 0) {
        return 0;
    }
    u32 v3 = self->mUnk9D4;
    if (((v3 >> 31) & 1) != 0) {
        return 0;
    }
    if ((s32)self->mUnk9FC <= (s32)v3) {
        return 0;
    }
    u64 v5 = self->mUnkAF0;
    if (v5 == 0) {
        return 0;
    }
    u64 v6 = At<u64>(v5, 0x408);
    u64 v7 = (u64)(s32)At<u32>(v5, 0x400);
    u64 t0 = v6 + (v7 << 3);
    u32 v8 = At<u32>(v0, 0xC);
    u64 m7;
    if ((s32)(u32)v7 < (s32)1) {
        m7 = v6;
    } else {
        u64 m5;
        u64 l0 = v7 & 0x1FFFFFFFFFFFFFFFull;
        u64 l1 = v6;
        for (;;) {
            u64 t2 = l0 >> 1;
            u64 t3 = 0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1);
            u64 t5 = l1 + (t2 << 3);
            u32 v9 = At<u32>(t5, 0);
            u64 t6 = t2;
            if (v9 < v8)  // cold
                t6 = (u64)((u64)((u64)(l0 + t3)));  // cold
            u64 t7 = (u64)((v9 < v8) ? (u64)((u8*)t5 + 0x8) : l1);
            if ((s64)t6 > (s64)0) {
                l0 = t6;
                l1 = t7;
                continue;
            }
            m5 = t7;
            break;
        }
        m7 = m5;
    }
    if (m7 == t0) {
        return 0;
    }
    u32 v10 = At<u32>(m7, 0);
    if (v10 <= v8) {
        f32 v11 = At<f32>(m7, 0x4);
        u32 t8 = v11 != v11 ? 0 : v11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v11;
        return v3 == t8;
    }
    return 0;
}

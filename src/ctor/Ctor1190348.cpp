// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1190348 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1190348(Obj1190348* self);

// 0x7101190348
[[gnu::cold]] f32 Get1190348(Obj1190348* self) {  // hot
    u64 v0 = At<u64>(self, -0x10);  // count 1001
    u32 v1 = At<u8>(v0, 0x150);  // count 1001
    f32 m15;  // count 1001
    if (v1 != 0) {  // count 1001
        u32 v14 = At<u32>(v0, 0x50);  // count 801
        f32 zero = 0.0f;  // count 801
        asm volatile("" : : "w"(zero));  // count 801
        if (v14 == 0) {  // count 801
            m15 = zero;
            goto tail0;
        } else {
            u32 t16 = v14 - 1;  // count 641
            u64 v15 = At<u64>(v0, 0x58);  // count 641
            u64 t17 = (u64)(s64)(s32)t16 * (u64)(s64)(s32)0x1Cu;  // count 641
            u64 t18 = (u64)((u8*)v15) + t17;  // count 641
            return At<f32>(t18, 0) - At<f32>(v15, 0);  // count 641
        }
    } else {
        u32 v2 = At<u32>(v0, 0xD0);  // count 513
        f32 m0;  // count 513
        if (v2 == 0) {  // count 513
            m0 = 0.0f;
        } else {
            u32 t0 = v2 - 1;  // count 410
            u64 v3 = At<u64>(v0, 0xD8);  // count 410
            u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu;  // count 410
            u64 t2 = (u64)((u8*)v3) + t1;  // count 410
            m0 = At<f32>(t2, 0) - At<f32>(v3, 0);  // count 410
        }
        u32 v6 = At<u32>(v0, 0x100);  // count 328
        f32 m5;  // count 328
        if (v6 == 0) {  // count 328
            m5 = 0.0f;
        } else {
            u32 t4 = v6 - 1;  // count 263
            u64 v7 = At<u64>(v0, 0x108);  // count 263
            u64 t5 = (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu;  // count 263
            u64 t6 = (u64)((u8*)v7) + t5;  // count 263
            m5 = At<f32>(t6, 0) - At<f32>(v7, 0);  // count 263
        }
        f32 t8 = m0 - m5;  // count 210
        u32 v10 = At<u32>(v0, 0x130);  // count 210
        f32 t9 = (t8 >= 0.0f) ? m0 : m5;  // count 210
        f32 m10;  // count 210
        if (v10 == 0) {  // count 210
            m10 = 0.0f;
        } else {
            u32 t10 = v10 - 1;  // count 168
            u64 v11 = At<u64>(v0, 0x138);  // count 168
            u64 t11 = (u64)(s64)(s32)t10 * (u64)(s64)(s32)0x1Cu;  // count 168
            u64 t12 = (u64)((u8*)v11) + t11;  // count 168
            m10 = At<f32>(t12, 0) - At<f32>(v11, 0);  // count 168
        }
        m15 = ((t9 - m10) >= 0.0f) ? t9 : m10;  // count 135
        goto tail0;  // count 135
    }
    tail0:;
    {
        return m15;
    }
}

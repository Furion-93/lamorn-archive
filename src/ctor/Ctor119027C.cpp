// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj119027C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get119027C(Obj119027C* self);

// 0x710119027C
f32 Get119027C(Obj119027C* self) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0x150);
    f32 m15;
    if (v1 == 0) {
        u32 v2 = At<u32>(v0, 0xD0);  // cold
        f32 m0;  // cold
        if (v2 == 0) {  // cold
            m0 = 0.0f;
        } else {  // cold
            u32 t0 = v2 - 1;
            u64 v3 = At<u64>(v0, 0xD8);
            u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu;
            u64 t2 = (u64)((u8*)v3) + t1;
            m0 = At<f32>(t2, 0) - At<f32>(v3, 0);
        }
        u32 v6 = At<u32>(v0, 0x100);  // cold
        f32 m5;  // cold
        if (v6 == 0) {  // cold
            m5 = 0.0f;
        } else {  // cold
            u32 t4 = v6 - 1;
            u64 v7 = At<u64>(v0, 0x108);
            u64 t5 = (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu;
            u64 t6 = (u64)((u8*)v7) + t5;
            m5 = At<f32>(t6, 0) - At<f32>(v7, 0);
        }
        f32 t8 = m0 - m5;  // cold
        u32 v10 = At<u32>(v0, 0x130);  // cold
        f32 t9 = (t8 >= 0.0f) ? m0 : m5;  // cold
        f32 m10;  // cold
        if (v10 == 0) {  // cold
            m10 = 0.0f;
        } else {  // cold
            u32 t10 = v10 - 1;
            u64 v11 = At<u64>(v0, 0x138);
            u64 t11 = (u64)(s64)(s32)t10 * (u64)(s64)(s32)0x1Cu;
            u64 t12 = (u64)((u8*)v11) + t11;
            m10 = At<f32>(t12, 0) - At<f32>(v11, 0);
        }
        m15 = ((t9 - m10) >= 0.0f) ? t9 : m10;  // cold
        goto tail0;  // cold
    } else {
        u32 v14 = At<u32>(v0, 0x50);
        if (v14 == 0) {
            m15 = 0.0f;
            goto tail0;
        } else {
            u32 t16 = v14 - 1;  // warm 1
            u64 v15 = At<u64>(v0, 0x58);  // warm 1
            u64 t17 = (u64)(s64)(s32)t16 * (u64)(s64)(s32)0x1Cu;  // warm 1
            u64 t18 = (u64)((u8*)v15) + t17;  // warm 1
            return At<f32>(t18, 0) - At<f32>(v15, 0);  // warm 1
        }
    }
    tail0:;
    {
        return m15;
    }
}

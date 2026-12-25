// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj119027C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get119027C(Obj119027C* self);

// 0x710119027C
f32 Get119027C(Obj119027C* self) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x150);
    f32 m15;
    if (v1 == 0) {
        u32 v2 = At<u32>((void*)v0, 0xD0);  // cold
        f32 m0;  // cold
        if (v2 == 0) {  // cold
            m0 = 0.0f;
        } else {  // cold
            u32 t0 = (u32)(v2 - 0x1u);
            u64 v3 = At<u64>((void*)v0, 0xD8);
            u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
            u64 t2 = (u64)((u8*)v3) + t1;
            f32 v4 = At<f32>((void*)t2, 0x0);
            f32 v5 = At<f32>((void*)v3, 0x0);
            f32 t3 = v4 - v5;
            m0 = t3;
        }
        u32 v6 = At<u32>((void*)v0, 0x100);  // cold
        f32 m5;  // cold
        if (v6 == 0) {  // cold
            m5 = 0.0f;
        } else {  // cold
            u32 t4 = (u32)(v6 - 0x1u);
            u64 v7 = At<u64>((void*)v0, 0x108);
            u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu);
            u64 t6 = (u64)((u8*)v7) + t5;
            f32 v8 = At<f32>((void*)t6, 0x0);
            f32 v9 = At<f32>((void*)v7, 0x0);
            f32 t7 = v8 - v9;
            m5 = t7;
        }
        f32 t8 = m0 - m5;  // cold
        u32 v10 = At<u32>((void*)v0, 0x130);  // cold
        f32 t9 = (t8 >= 0.0f) ? m0 : m5;  // cold
        f32 m10;  // cold
        if (v10 == 0) {  // cold
            m10 = 0.0f;
        } else {  // cold
            u32 t10 = (u32)(v10 - 0x1u);
            u64 v11 = At<u64>((void*)v0, 0x138);
            u64 t11 = (u64)((u64)(s64)(s32)t10 * (u64)(s64)(s32)0x1Cu);
            u64 t12 = (u64)((u8*)v11) + t11;
            f32 v12 = At<f32>((void*)t12, 0x0);
            f32 v13 = At<f32>((void*)v11, 0x0);
            f32 t13 = v12 - v13;
            m10 = t13;
        }
        f32 t14 = t9 - m10;  // cold
        f32 t15 = (t14 >= 0.0f) ? t9 : m10;  // cold
        m15 = t15;  // cold
        goto tail0;  // cold
    } else {
        u32 v14 = At<u32>((void*)v0, 0x50);
        if (v14 == 0) {
            m15 = 0.0f;
            goto tail0;
        } else {
            u32 t16 = (u32)(v14 - 0x1u);  // warm 1
            u64 v15 = At<u64>((void*)v0, 0x58);  // warm 1
            u64 t17 = (u64)((u64)(s64)(s32)t16 * (u64)(s64)(s32)0x1Cu);  // warm 1
            u64 t18 = (u64)((u8*)v15) + t17;  // warm 1
            f32 v16 = At<f32>((void*)t18, 0x0);  // warm 1
            f32 v17 = At<f32>((void*)v15, 0x0);  // warm 1
            f32 t19 = v16 - v17;  // warm 1
            return t19;  // warm 1
        }
    }
    tail0:;
    {
        return m15;
    }
}

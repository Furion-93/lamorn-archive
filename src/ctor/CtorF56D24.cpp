// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF56D24 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u32 InitF56D24(ObjF56D24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100F56D24
u32 InitF56D24(ObjF56D24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk38;
    u32 m18;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    if ((u32)(v0 + 1) == 0) {
        self->mUnk38 = At<u32>(a2, 0x18);  // cold
        m18 = 1;  // cold
        m12 = f0;  // cold
        m13 = f1;  // cold
        m14 = f2;  // cold
        m15 = f3;  // cold
    } else {
        u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);  // warm 1
        f32 m5;  // warm 1
        if (r0 == 0) {  // warm 1
            m5 = 3.4028234663852886e+38f;  // warm 1
        } else {  // warm 1
            u64 v2 = At<u64>(r0, 0x20);  // warm 1
            f32 m0;  // warm 1
            if (v2 == 0) {  // warm 1
                m0 = 3.4028234663852886e+38f;  // warm 1
            } else {  // warm 1
                u64 v3 = self->mUnk20;  // warm 1
                u64 v4 = At<u64>(v2, 0x38);  // warm 1
                u64 v5 = At<u64>(v3, 0x38);  // warm 1
                f32 v6 = At<f32>(v4, 0x3C);  // warm 1
                f32 v7 = At<f32>(v4, 0x40);  // warm 1
                f32 v8 = At<f32>(v5, 0x3C);  // warm 1
                f32 t0 = v7 - At<f32>(v5, 0x40);  // warm 1
                f32 v10 = At<f32>(v5, 0x44);  // warm 1
                f32 t1 = v6 - v8;  // warm 1
                f32 v11 = At<f32>(v4, 0x44);  // warm 1
                [[gnu::nodebug]] f32 t2 = t0 * t0;  // warm 1
                f32 t3 = v11 - v10;  // warm 1
                m0 = __builtin_elementwise_fma(t3, t3, __builtin_elementwise_fma(t1, t1, t2));  // warm 1
            }
            m5 = m0;  // warm 1
        }
        u64 v13 = At<u64>(a2, 0x38);  // warm 1
        u64 v14 = At<u64>(self->mUnk20, 0x38);  // warm 1
        f32 v15 = At<f32>(v13, 0x3C);  // warm 1
        f32 v16 = At<f32>(v13, 0x40);  // warm 1
        f32 v17 = At<f32>(v14, 0x3C);  // warm 1
        f32 t6 = v16 - At<f32>(v14, 0x40);  // warm 1
        f32 v19 = At<f32>(v14, 0x44);  // warm 1
        f32 t7 = v15 - v17;  // warm 1
        f32 v20 = At<f32>(v13, 0x44);  // warm 1
        [[gnu::nodebug]] f32 t8 = t6 * t6;  // warm 1
        f32 t9 = v20 - v19;  // warm 1
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t7, t7, t8);  // warm 1
        f32 t11 = __builtin_elementwise_fma(t9, t9, t10);  // warm 1
        u32 m10;  // warm 1
        if (m5 < t11) {  // warm 1
            m10 = 0;  // warm 1
        } else {  // warm 1
            self->mUnk38 = At<u32>(a2, 0x18);  // warm 1
            m10 = 1;  // warm 1
        }
        m18 = m10;  // warm 1
        m12 = m5;  // warm 1
        m13 = t11;  // warm 1
        m14 = t6;  // warm 1
        m15 = t9;  // warm 1
    }
    return m18;
}

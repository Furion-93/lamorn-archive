// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE53BB0 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

f32 GetE53BB0(ObjE53BB0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E53BB0
f32 GetE53BB0(ObjE53BB0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s16)self->mUnk02;
    u8* t0 = (u8*)self + v0;
    u32 v1 = (u32)(s16)At<u16>(t0, 0);
    u64 t1 = (u64)((u64)v1 & 0xFFFFull);
    f32 m12;
    u64 m13;
    if ((s32)v1 < (s32)1) {
        m12 = 0.0f;
        m13 = (u64)self;
    } else {
        u64 t2 = (u64)(t0 + 2);
        f32 m4;
        u64 m5;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        f32 l8 = 0.0f;
        u64 l9 = (u64)self;
        u64 l10 = t2;
        u64 l11 = t1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {  // warm
            u64 v2 = (u64)(s16)At<u16>(t0, 0);  // warm
            u8* v3 = At<u8*>(a1, 0x8);  // warm
            u8* t3 = (u8*)((u64)((u8*)l10) + (v2 << 2));  // warm
            u8* t4 = (u8*)((u64)(At<u8*>(v3, 0x48)) + ((u64)At<u32>(t3, 0) << 3));  // warm
            u64 v6 = At<u64>(t4, 0);  // warm
            u64 v8 = (u64)VtableEntry(v6, 0x28);  // warm
            Floats4f r0 = ((Floats4f (*)(u64, void*, u64))v8)(v6, a1, a2);  // warm
            f32 t5 = l8 + r0.f0;  // warm
            u64 t6 = (u64)(l11 - 1);  // warm
            if (l11 != 1) {  // warm
                l0 = r0.f0;  // cold
                l1 = r0.f1;  // cold
                l2 = r0.f2;  // cold
                l3 = r0.f3;  // cold
                l8 = t5;  // cold
                l9 = 0;  // cold
                l10 = l10 + 0x4;  // cold
                l11 = t6;  // cold
                continue;  // cold
            }
            m4 = t5;  // warm
            m5 = 0;  // warm
            break;  // warm
        }
        m12 = m4;
        m13 = m5;
    }
    u32 t7 = (u32)(s16)(u32)t1;
    f32 t8 = (f32)(s32)t7;
    return m12 / t8;
}

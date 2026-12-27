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
[[gnu::cold]] f32 GetE53BB0(ObjE53BB0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s16)self->mUnk02;
    u8* t0 = (u8*)self + v0;
    u32 v1 = (u32)(s16)At<u16>(t0, 0);
    u64 t1 = (u64)((u64)v1 & 0xFFFFull);
    f32 m12;
    if ((s32)v1 < (s32)1) {
        m12 = 0.0f;
    } else {
        u64 t2 = (u64)(t0 + 2);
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
        while (l11 != 0) {  // count 3000
            u64 v2 = (u64)(s16)At<u16>(t0, 0);  // count 3000
            u8* v3 = At<u8*>(a1, 0x8);  // count 3000
            u8* t3 = (u8*)((u64)((u8*)l10) + (v2 << 2));  // count 3000
            u8* t4 = (u8*)((u64)(At<u8*>(v3, 0x48)) + ((u64)At<u32>(t3, 0) << 3));  // count 3000
            u64 v6 = At<u64>(t4, 0);  // count 3000
            u64 v8 = (u64)VtableEntry(v6, 0x28);  // count 3000
            Floats4f r0 = ((Floats4f (*)(u64, void*, u64))v8)(v6, a1, a2);  // count 3000
            f32 t5 = l8 + r0.f0;  // count 3000
            l0 = r0.f0;  // count 3000
            l1 = r0.f1;  // count 3000
            l2 = r0.f2;  // count 3000
            l3 = r0.f3;  // count 3000
            l8 = t5;  // count 3000
            l9 = 0;  // count 3000
            l11 -= 1;  // count 3000
            asm("" : "+r"(l10));  // count 3000
            l10 = l10 + 0x4;  // count 3000
        }
        m12 = l8;
    }
    u32 t7 = (u32)(s16)(u32)t1;
    f32 t8 = (f32)(s32)t7;
    return m12 / t8;
}

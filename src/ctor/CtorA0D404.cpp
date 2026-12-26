// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
Floats3f FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct ObjA0D404;

struct Arg1_A0D404 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
};

Floats3f Fn_7100A0D404(ObjA0D404* self, Arg1_A0D404* a1) __asm__("Fn_7100A0D404");

// 0x7100A0D404
Floats3f Fn_7100A0D404(ObjA0D404* self, Arg1_A0D404* a1) {
    // frame: entry sp - 0x20
    alignas(8) u8 loc18[8];
    u64 r0 = Fn_71002BDE00(self, a1, loc18);
    u64 v0 = a1->mUnkA8;
    f32 m10;
    f32 m11;
    f32 m12;
    if ((u32)r0 != 0) {
        f32 m5;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        if ((u32)r0 != 1) {  // cold
            u64 v2 = At<u64>(a1->mUnk20, 0x38);  // cold
            f32 v3 = At<f32>(v2, 0x44);  // cold
            f32 v5 = At<f32>(v2, 0x40);  // cold
            m5 = At<f32>(v2, 0x3C);  // cold
            m6 = v5;  // cold
            m7 = v3;  // cold
        } else {
            u64 v6 = At<u64>(v0, 0x8);  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            if (v6 == 0) {  // cold
                u64 v8 = At<u64>(a1->mUnk20, 0x38);  // cold
                f32 v9 = At<f32>(v8, 0x44);  // cold
                f32 v11 = At<f32>(v8, 0x40);  // cold
                m0 = At<f32>(v8, 0x3C);  // cold
                m1 = v11;  // cold
                m2 = v9;  // cold
            } else {
                u64 v12 = (u64)(s32)At<u32>(loc18, 0);  // cold
                u64 t0 = v6 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x28u;  // cold
                Floats3f r1 = FramePoint2C14F0_WorldPoint(t0 + 0x18ull);  // cold
                m0 = r1.f0;  // cold
                m1 = r1.f1;  // cold
                m2 = r1.f2;  // cold
            }
            m5 = m0;  // cold
            m6 = m1;  // cold
            m7 = m2;  // cold
        }
        m10 = m5;  // cold
        m11 = m6;  // cold
        m12 = m7;  // cold
    } else {
        u64 v13 = (u64)(s32)At<u32>(loc18, 0);
        u64 t2 = v0 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x58u;
        Floats3f r2 = LocalPoint2BAD3C_WorldPoint(t2 + 0x20ull);
        m10 = r2.f0;
        m11 = r2.f1;
        m12 = r2.f2;
    }
    return {m10, m11, m12};
}

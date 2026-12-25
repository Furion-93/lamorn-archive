// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct ObjA0D404 {
    u8 mData[1];
};

Floats3f Fn_7100A0D404(ObjA0D404* self, u8* a1) __asm__("Fn_7100A0D404");

// 0x7100A0D404
Floats3f Fn_7100A0D404(ObjA0D404* self, u8* a1) {
    // frame: entry sp - 0x20
    alignas(8) u8 loc18[0x8];
    u64 r0 = Fn_71002BDE00(self, a1, (loc18 + 0x0));
    u64 v0 = At<u64>(a1, 0xA8);
    f32 m10;
    f32 m11;
    f32 m12;
    u64 m13;
    if ((u32)r0 != 0) {
        f32 m5;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        u64 m8;  // cold
        if ((u32)r0 != 0x1u) {  // cold
            u64 v1 = At<u64>(a1, 0x20);  // cold
            u64 v2 = At<u64>((void*)v1, 0x38);  // cold
            f32 v3 = At<f32>((void*)v2, 0x44);  // cold
            f32 v4 = At<f32>((void*)v2, 0x3C);  // cold
            f32 v5 = At<f32>((void*)v2, 0x40);  // cold
            m5 = v4;  // cold
            m6 = v5;  // cold
            m7 = v3;  // cold
            m8 = r0;  // cold
        } else {
            u64 v6 = At<u64>((void*)v0, 0x8);  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            u64 m3;  // cold
            if (v6 == 0) {  // cold
                u64 v7 = At<u64>(a1, 0x20);  // cold
                u64 v8 = At<u64>((void*)v7, 0x38);  // cold
                f32 v9 = At<f32>((void*)v8, 0x44);  // cold
                f32 v10 = At<f32>((void*)v8, 0x3C);  // cold
                f32 v11 = At<f32>((void*)v8, 0x40);  // cold
                m0 = v10;  // cold
                m1 = v11;  // cold
                m2 = v9;  // cold
                m3 = r0;  // cold
            } else {
                u64 v12 = (u64)(s32)At<u32>(loc18, 0x0);  // cold
                u64 t0 = (u64)(v6 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x28u);  // cold
                u64 t1 = (u64)(t0 + 0x18ull);  // cold
                Floats3f r1 = Fn_FramePoint2C14F0_WorldPoint(t1);  // cold
                m0 = r1.f0;  // cold
                m1 = r1.f1;  // cold
                m2 = r1.f2;  // cold
                m3 = 0x0;  // cold
            }
            m5 = m0;  // cold
            m6 = m1;  // cold
            m7 = m2;  // cold
            m8 = m3;  // cold
        }
        m10 = m5;  // cold
        m11 = m6;  // cold
        m12 = m7;  // cold
        m13 = m8;  // cold
    } else {
        u64 v13 = (u64)(s32)At<u32>(loc18, 0x0);
        u64 t2 = (u64)(v0 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x58u);
        u64 t3 = (u64)(t2 + 0x20ull);
        Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint(t3);
        m10 = r2.f0;
        m11 = r2.f1;
        m12 = r2.f2;
        m13 = 0x0;
    }
    return {m10, m11, m12};
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71002F42B8(u64, void*) __asm__("Fn_71002F42B8");
u64 Fn_FindEnabledLinked77E8FA5C(void*, u64) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

struct ObjA28E60 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u32 Fn_7100A28E60(ObjA28E60* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100A28E60");

// 0x7100A28E60
u32 Fn_7100A28E60(ObjA28E60* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnkAA8;
    u64 m27;
    if (v0 == 0) {
        m27 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 m23;
        if (v2 == 0) {
            m23 = 0xFFFFFFFF;
        } else {
            u64 m19;
            if ((s32)v0 < (s32)0x1u) {
                m19 = 0xFFFFFFFF;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x38);
                f32 v4 = At<f32>((void*)v3, 0x3C);
                f32 v5 = At<f32>((void*)v3, 0x44);
                u64 m13;
                f32 l0 = f0;
                f32 l1 = 3.4028234663852886e+38f;
                u64 l2 = (u64)(u64)self;
                u64 l3 = 0xFFFFFFFF;
                u64 l4 = 0x0;
                for (;;) {
                    u64 v6 = self->mUnkAB0;
                    u64 v7 = self->mUnkAA0;
                    u64 t1 = (u64)((u8*)v6) + (l4 << 2);
                    u64 v8 = (u64)(s32)At<u32>((void*)t1, 0x0);
                    u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                    u32 v9 = At<u32>((void*)t2, 0x7C);
                    u64 r0 = Fn_FindEnabledLinked77E8FA5C(a1, (u64)v9);
                    f32 m6;
                    u64 m7;
                    u64 m9;
                    if (r0 == 0) {
                        m6 = l1;
                        m7 = r0;
                        m9 = l3;
                    } else {
                        Floats3f r1 = Fn_71002F42B8(r0, a1);
                        f32 t3 = r1.f0 - v4;
                        f32 t4 = r1.f2 - v5;
                        f32 t5 = __builtin_elementwise_fma(t3, t3, 0.0f);
                        f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                        f32 m4;
                        u64 m5;
                        if (!(t6 < l1)) {
                            m4 = l1;
                            m5 = l3;
                        } else {
                            f32 m2;
                            u64 m3;
                            if ((((u32)a2 >> 0) & 1) == 0) {
                                m2 = t6;
                                m3 = (u64)(u32)l4;
                            } else {
                                u64 t7 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                                u32 v10 = At<u32>((void*)t7, 0x80);
                                f32 m0;
                                u64 m1;
                                if ((u32)(v10 + 0x1u) != 0) {
                                    m0 = l1;
                                    m1 = l3;
                                } else {
                                    m0 = t6;
                                    m1 = (u64)(u32)l4;
                                }
                                m2 = m0;
                                m3 = m1;
                            }
                            m4 = m2;
                            m5 = m3;
                        }
                        m6 = m4;
                        m7 = 0x0;
                        m9 = m5;
                    }
                    u64 v11 = (u64)(s32)self->mUnkAA8;
                    if ((s64)(u64)(u64)((u8*)l4 + 0x1) < (s64)v11) {
                        f32 nl1 = m6;
                        u64 nl2 = m7;
                        u64 nl3 = m9;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m13 = m9;
                        break;
                    }
                }
                m19 = m13;
            }
            m23 = m19;
        }
        m27 = m23;
    }
    return (u32)m27;
}

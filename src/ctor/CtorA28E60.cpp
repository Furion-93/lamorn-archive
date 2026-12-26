// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_71002F42B8(u64, void*) __asm__("Fn_71002F42B8");
u64 FindEnabledLinked77E8FA5C(void*, u64) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

struct ObjA28E60 {
    u8 mPad00[0xAA0];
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
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v2 = At<u8*>(At<u8*>(t0, 0), 0x20);
        u64 m23;
        if (v2 == 0) {
            m23 = 0xFFFFFFFF;
        } else {
            u64 m19;
            if ((s32)v0 < (s32)1) {
                m19 = 0xFFFFFFFF;
            } else {
                u8* v3 = At<u8*>(v2, 0x38);
                f32 v4 = At<f32>(v3, 0x3C);
                f32 v5 = At<f32>(v3, 0x44);
                u64 m13;
                f32 l0 = f0;
                f32 l1 = 3.4028234663852886e+38f;
                u64 l2 = (u64)self;
                u64 l3 = 0xFFFFFFFF;
                u64 l4 = 0;
                for (;;) {
                    u64 v7 = self->mUnkAA0;
                    u8* t1 = (u8*)((u64)((u8*)self->mUnkAB0) + (l4 << 2));
                    u64 v8 = (u64)(s32)At<u32>(t1, 0);
                    u8* t2 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu));
                    u64 r0 = FindEnabledLinked77E8FA5C(a1, (u64)At<u32>(t2, 0x7C));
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
                        f32 t6 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t3, t3, 0.0f));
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
                                u8* t7 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu));
                                u32 v10 = At<u32>(t7, 0x80);
                                f32 m0;
                                u64 m1;
                                if ((u32)(v10 + 1) != 0) {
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
                        m7 = 0;
                        m9 = m5;
                    }
                    u64 v11 = (u64)(s32)self->mUnkAA8;
                    if ((s64)(u64)((u8*)l4 + 0x1) < (s64)v11) {
                        l1 = m6;
                        l2 = m7;
                        l3 = m9;
                        l4 = (u64)l4 + 0x1;
                        continue;
                    }
                    m13 = m9;
                    break;
                }
                m19 = m13;
            }
            m23 = m19;
        }
        m27 = m23;
    }
    return (u32)m27;
}

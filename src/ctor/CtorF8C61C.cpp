// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kAnchorRange[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct ObjF8C61C {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

u64 Fn_7100F8C61C(ObjF8C61C* self, u8* a1) __asm__("Fn_7100F8C61C");

// 0x7100F8C61C
u64 Fn_7100F8C61C(ObjF8C61C* self, u8* a1) {
    u64 t0 = (u64)((u64)self->mUnk54 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    u64 v3 = (u64)VtableEntry(v1, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x38);
    u64 m77;
    if ((u32)(v4 + 1) == 0) {
        m77 = r0;
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
        u64 v5 = At<u64>(t5, 0);
        u64 m69;
        if (v5 == 0) {
            m69 = r0;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m61;
            if (v6 != v4) {
                m61 = r0;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 6);
                u64 m53;
                if (t6 != 2) {
                    m53 = r0;
                } else {
                    u64 v9 = (u64)VtableEntry(v5, 0x10);
                    u64 r1 = ((u64 (*)(u64))v9)(v5);
                    u64 m45;
                    if ((u32)r1 != 0xBC5EB9D5u) {
                        m45 = r1;
                    } else {
                        u32 v10 = self->mUnk50;
                        u64 m31;
                        u64 m29;
                        if ((u32)(v10 + 1) == 0) {
                            m31 = 0;  // cold
                            m29 = r1;  // cold
                        } else {
                            u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
                            u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
                            u64 v11 = At<u64>(t9, 0);
                            u64 m23;
                            u64 m21;
                            if (v11 == 0) {
                                m23 = 0;  // cold
                                m21 = r1;  // cold
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m15;
                                u64 m13;
                                if (v12 != v10) {
                                    m15 = 0;  // cold
                                    m13 = r1;  // cold
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t10 = (u32)(v13 & 6);
                                    u64 m7;
                                    u64 m5;
                                    if (t10 != 2) {
                                        m7 = 0;  // cold
                                        m5 = r1;  // cold
                                    } else {
                                        u64 v15 = (u64)VtableEntry(v11, 0x10);
                                        u64 r2 = ((u64 (*)(u64))v15)(v11);
                                        u64 m0;
                                        if ((u32)r2 != 0x228A335Du) {
                                            m0 = 0;  // cold
                                        } else {
                                            m0 = v11;
                                        }
                                        m7 = m0;
                                        m5 = r2;
                                    }
                                    m15 = m7;
                                    m13 = m5;
                                }
                                m23 = m15;
                                m21 = m13;
                            }
                            m31 = m23;
                            m29 = m21;
                        }
                        u8* v17 = At<u8*>(At<u8*>((void*)v5, 0x20), 0x38);
                        u32 v18 = At<u32>(v17, 0x44);
                        u64 v19 = At<u64>(v17, 0x3C);
                        At<u64>((void*)m31, 0x3B0) = v19;
                        u32 v20 = (u32)At<u8>((void*)m31, 0x3BC);
                        At<u32>((void*)m31, 0x3B8) = v18;
                        if (v20 == 0) {
                            At<u8>((void*)m31, 0x3BC) = 1;
                        }
                        f32 v21 = At<f32>((void*)m31, 0x3B0);
                        f32 v22 = At<f32>((void*)m31, 0x218);
                        f32 t11 = v21 - v22;
                        f32 v23 = At<f32>((void*)m31, 0x3B4);
                        f32 v24 = At<f32>((void*)m31, 0x21C);
                        f32 v25 = At<f32>((void*)m31, 0x3B8);
                        f32 t12 = v23 - v24;
                        f32 v26 = At<f32>((void*)m31, 0x220);
                        f32 t13 = v25 - v26;
                        [[gnu::nodebug]] f32 t14 = t12 * t12;
                        [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
                        f32 v27 = At<f32>(kAnchorRange, 0);
                        if (__builtin_elementwise_fma(t13, t13, t15) > v27) {
                            At<u8>((void*)m31, 0x555) = 0;
                        } else {
                            f32 t17 = __builtin_fabsf(v22);
                            f32 v28 = At<f32>(kNearlyEqualEps, 0);
                            if (!(!(t17 < v28))) {
                                if (!(!(__builtin_fabsf(v24) < v28))) {
                                    f32 t19 = __builtin_fabsf(v26);
                                    if (!(!(t19 < v28))) {
                                        At<u8>((void*)m31, 0x555) = 0;
                                    }
                                }
                            }
                        }
                        At<u8>((void*)m31, 0x558) = 0;
                        At<u32>((void*)m31, 0x408) = 0xFFFFFFFF;
                        At<u64>((void*)m31, 0x484) = FloatPair(0.0f, 0.25f);
                        m45 = m29;
                    }
                    m53 = m45;
                }
                m61 = m53;
            }
            m69 = m61;
        }
        m77 = m69;
    }
    return m77;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAnchorRange[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj52824C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x2C];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0xE6];
    u8 mUnk16A;  // 0x16A
    u8 mPad16B[0x5];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x14];
    u32 mUnk188;  // 0x188
};

u64 Fn_710052824C(Obj52824C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710052824C");

// 0x710052824C
u64 Fn_710052824C(Obj52824C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk48;
    u64 m86;
    f32 m80;
    if ((u32)(v0 + 1) == 0) {
        m86 = (u64)self;
        m80 = f1;
    } else {
        At<u64>(frame, 0) = self->mUnk78;
        At<u32>(frame, 0x8) = self->mUnk80;
        u32 v3 = self->mUnk170;
        u64 m31;
        u64 m29;
        if ((u32)(v3 + 1) == 0) {
            m31 = 0;  // cold
            m29 = (u64)self;  // cold
        } else {
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v4 = At<u64>(t2, 0);
            u64 m23;
            u64 m21;
            if (v4 == 0) {
                m23 = 0;  // warm 1
                m21 = (u64)self;  // warm 1
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                u64 m15;
                u64 m13;
                if (v5 != v3) {
                    m15 = 0;  // warm 1
                    m13 = (u64)self;  // warm 1
                } else {
                    u32 t3 = (u32)(((u32)At<u8>((void*)v4, 0x1C)) & 6);
                    u64 m7;
                    u64 m5;
                    if (t3 != 2) {
                        m7 = 0;  // warm 1
                        m5 = (u64)self;  // warm 1
                    } else {
                        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x10)))(v4);
                        u64 m0 = (u32)r0 != 0x228A335Du ? 0 : v4;
                        m7 = m0;
                        m5 = r0;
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
        u32 v9 = (u32)self->mUnk16A;
        u32 m70;
        u64 m67;
        if (v9 != 0) {
            m70 = 0;  // warm 1
            m67 = m29;  // warm 1
        } else {
            u32 v10 = self->mUnk188;
            u32 m62;
            u64 m59;
            if ((u32)(v10 + 1) == 0) {
                m62 = 1;  // warm 1
                m59 = m29;  // warm 1
            } else {
                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + t4));
                u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
                u64 v11 = At<u64>(t6, 0);
                u32 m54;
                u64 m52;
                if (v11 == 0) {
                    m54 = 1;  // warm 1
                    m52 = m29;  // warm 1
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    u32 m47;
                    u64 m45;
                    if (v12 != v10) {
                        m47 = 1;  // warm 1
                        m45 = m29;  // warm 1
                    } else {
                        u32 t7 = (u32)(((u32)At<u8>((void*)v11, 0x1C)) & 6);
                        u32 m40;
                        u64 m38;
                        if (t7 != 2) {
                            m40 = 1;  // warm 1
                            m38 = m29;  // warm 1
                        } else {
                            u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v11, 0), 0x10)))(v11);
                            u32 m33;
                            if ((u32)r1 != 0x64BBBBECu) {
                                m33 = 1;  // warm 1
                            } else {
                                u32 t8 = (u32)((((u32)At<u8>(At<u8*>((void*)v11, 0x30), 0x166)) != 0) ? 1 : 0);
                                m33 = t8;
                            }
                            m40 = m33;
                            m38 = r1;
                        }
                        m47 = m40;
                        m45 = m38;
                    }
                    m54 = m47;
                    m52 = m45;
                }
                m62 = m54;
                m59 = m52;
            }
            m70 = m62;
            m67 = m59;
        }
        u64 v18 = At<u64>(frame, 0);
        At<u8>((void*)m31, 0x553) = (u8)m70;
        At<u64>((void*)m31, 0x3B0) = v18;
        u32 v19 = (u32)At<u8>((void*)m31, 0x3BC);
        At<u32>((void*)m31, 0x3B8) = At<u32>(frame, 0x8);
        if (v19 == 0) {
            At<u8>((void*)m31, 0x3BC) = 1;
        }
        f32 v22 = At<f32>((void*)m31, 0x218);
        f32 t9 = At<f32>((void*)m31, 0x3B0) - v22;
        f32 v24 = At<f32>((void*)m31, 0x21C);
        f32 t10 = At<f32>((void*)m31, 0x3B4) - v24;
        f32 v26 = At<f32>((void*)m31, 0x220);
        f32 t11 = At<f32>((void*)m31, 0x3B8) - v26;
        [[gnu::nodebug]] f32 t12 = t10 * t10;
        [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
        f32 v27 = At<f32>(kAnchorRange, 0);
        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
        if (t14 > v27) {
            At<u8>((void*)m31, 0x555) = 0;
        } else {
            f32 t15 = __builtin_fabsf(v22);
            f32 v28 = At<f32>(kNearlyEqualEps, 0);
            if (!(!(t15 < v28))) {
                if (!(!(__builtin_fabsf(v24) < v28))) {
                    if (!(!(__builtin_fabsf(v26) < v28))) {
                        At<u8>((void*)m31, 0x555) = 0;
                    }
                }
            }
        }
        At<u8>((void*)m31, 0x558) = 0;
        At<u32>((void*)m31, 0x408) = 0xFFFFFFFF;
        f32 v30 = At<f32>((u8*)self->mUnk30, 0x108);
        At<f32>((void*)m31, 0x484) = v30;
        f32 t18 = v30 + 0.25f;
        At<f32>((void*)m31, 0x488) = t18;
        m86 = m67;
        m80 = 0.25f;
    }
    return m86;
}

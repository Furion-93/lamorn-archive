// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj52824C {
    u8 mPad0[0x30];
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
    f32 m79;
    f32 m80;
    f32 m81;
    f32 m82;
    if ((u32)(v0 + 0x1u) == 0) {
        m86 = (u64)(u64)self;
        m79 = f0;
        m80 = f1;
        m81 = f2;
        m82 = f3;
    } else {
        u64 v1 = self->mUnk78;
        At<u64>(frame, 0x0) = v1;
        u32 v2 = self->mUnk80;
        At<u32>(frame, 0x8) = v2;
        u32 v3 = self->mUnk170;
        u64 m31;
        u64 m29;
        if ((u32)(v3 + 0x1u) == 0) {
            m31 = 0x0;  // cold
            m29 = (u64)(u64)self;  // cold
        } else {
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 m23;
            u64 m21;
            if (v4 == 0) {
                m23 = 0x0;  // warm 1
                m21 = (u64)(u64)self;  // warm 1
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                u64 m15;
                u64 m13;
                if (v5 != v3) {
                    m15 = 0x0;  // warm 1
                    m13 = (u64)(u64)self;  // warm 1
                } else {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t3 = (u32)(v6 & 0x6u);
                    u64 m7;
                    u64 m5;
                    if (t3 != 0x2u) {
                        m7 = 0x0;  // warm 1
                        m5 = (u64)(u64)self;  // warm 1
                    } else {
                        u64 v7 = At<u64>((void*)v4, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        u64 r0 = ((u64 (*)(u64))v8)(v4);
                        u64 m0;
                        if ((u32)r0 != 0x228A335Du) {
                            m0 = 0x0;  // warm 1
                        } else {
                            m0 = v4;
                        }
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
            m70 = 0x0;  // warm 1
            m67 = m29;  // warm 1
        } else {
            u32 v10 = self->mUnk188;
            u32 m62;
            u64 m59;
            if ((u32)(v10 + 0x1u) == 0) {
                m62 = 0x1;  // warm 1
                m59 = m29;  // warm 1
            } else {
                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v11 = At<u64>((void*)t6, 0x0);
                u32 m54;
                u64 m52;
                if (v11 == 0) {
                    m54 = 0x1;  // warm 1
                    m52 = m29;  // warm 1
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    u32 m47;
                    u64 m45;
                    if (v12 != v10) {
                        m47 = 0x1;  // warm 1
                        m45 = m29;  // warm 1
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t7 = (u32)(v13 & 0x6u);
                        u32 m40;
                        u64 m38;
                        if (t7 != 0x2u) {
                            m40 = 0x1;  // warm 1
                            m38 = m29;  // warm 1
                        } else {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r1 = ((u64 (*)(u64))v15)(v11);
                            u32 m33;
                            if ((u32)r1 != 0x64BBBBECu) {
                                m33 = 0x1;  // warm 1
                            } else {
                                u64 v16 = At<u64>((void*)v11, 0x30);
                                u32 v17 = (u32)At<u8>((void*)v16, 0x166);
                                u32 t8 = (u32)((v17 != 0x0u) ? 1 : 0);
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
        u64 v18 = At<u64>(frame, 0x0);
        At<u8>((void*)m31, 0x553) = (u8)m70;
        At<u64>((void*)m31, 0x3B0) = v18;
        u32 v19 = (u32)At<u8>((void*)m31, 0x3BC);
        u32 v20 = At<u32>(frame, 0x8);
        At<u32>((void*)m31, 0x3B8) = v20;
        if (!(v19 != 0)) {
            At<u8>((void*)m31, 0x3BC) = 0x1;
        }
        f32 v21 = At<f32>((void*)m31, 0x3B0);
        f32 v22 = At<f32>((void*)m31, 0x218);
        f32 t9 = v21 - v22;
        f32 v23 = At<f32>((void*)m31, 0x3B4);
        f32 v24 = At<f32>((void*)m31, 0x21C);
        f32 v25 = At<f32>((void*)m31, 0x3B8);
        f32 t10 = v23 - v24;
        f32 v26 = At<f32>((void*)m31, 0x220);
        f32 t11 = v25 - v26;
        [[gnu::nodebug]] f32 t12 = t10 * t10;
        [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
        f32 v27 = At<f32>(G_71013BEBF0, 0);
        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
        f32 m77;
        f32 m78;
        if (t14 > v27) {
            At<u8>((void*)m31, 0x555) = 0x0;
            m77 = v22;
            m78 = t14;
        } else {
            f32 t15 = __builtin_fabsf(v22);
            f32 v28 = At<f32>(G_71013BEE0C, 0);
            if (!(!(t15 < v28))) {
                f32 t16 = __builtin_fabsf(v24);
                if (!(!(t16 < v28))) {
                    f32 t17 = __builtin_fabsf(v26);
                    if (!(!(t17 < v28))) {
                        At<u8>((void*)m31, 0x555) = 0x0;
                    }
                }
            }
            m77 = v28;
            m78 = t15;
        }
        At<u8>((void*)m31, 0x558) = 0x0;
        At<u32>((void*)m31, 0x408) = 0xFFFFFFFF;
        u64 v29 = self->mUnk30;
        f32 v30 = At<f32>((void*)v29, 0x108);
        At<f32>((void*)m31, 0x484) = v30;
        f32 t18 = v30 + 0.25f;
        At<f32>((void*)m31, 0x488) = t18;
        m86 = m67;
        m79 = t18;
        m80 = 0.25f;
        m81 = m77;
        m82 = m78;
    }
    return m86;
}

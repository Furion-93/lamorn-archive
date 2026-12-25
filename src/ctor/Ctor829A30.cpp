// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj829A30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xFDC];
    f32 mUnk1004;  // 0x1004
    f32 mUnk1008;  // 0x1008
    f32 mUnk100C;  // 0x100C
    u8 mPad1010[0x50];
    u32 mUnk1060;  // 0x1060
    u8 mPad1064[0xC];
    u32 mUnk1070;  // 0x1070
    u8 mPad1074[0x3C];
    f32 mUnk10B0;  // 0x10B0
    f32 mUnk10B4;  // 0x10B4
};

u64 Fn_7100829A30(Obj829A30* self, u8* a1) __asm__("Fn_7100829A30");

// 0x7100829A30
u64 Fn_7100829A30(Obj829A30* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk1070;
    u64 m90;
    if (v0 != 0x3u) {
        u64 m15;  // cold
        if (v0 != 0x1u) {  // cold
            u64 m9;  // cold
            if (v0 != 0x2u) {  // cold
                m9 = (u64)(u64)self;  // cold
            } else {
                f32 v1 = self->mUnk10B4;  // cold
                f32 v2 = self->mUnk10B0;  // cold
                f32 t0 = v1 + v2;  // cold
                self->mUnk10B0 = t0;  // cold
                f32 m3;  // cold
                if (!(v1 > 0.0f)) {  // cold
                    f32 v3 = At<f32>(G_71013BEC34, 0);  // cold
                    f32 m0;  // cold
                    if (!(t0 <= v3)) {  // cold
                        m0 = t0;  // cold
                    } else {
                        f32 v4 = At<f32>(G_71013BE478, 0);  // cold
                        f32 t1 = t0 + v4;  // cold
                        self->mUnk10B0 = t1;  // cold
                        m0 = t1;  // cold
                    }
                    m3 = m0;  // cold
                } else {
                    f32 v5 = At<f32>(G_71013BE478, 0);  // cold
                    f32 m2;  // cold
                    if (!(t0 >= v5)) {  // cold
                        m2 = t0;  // cold
                    } else {
                        f32 t2 = v5 - t0;  // cold
                        self->mUnk10B0 = t2;  // cold
                        m2 = t2;  // cold
                    }
                    m3 = m2;  // cold
                }
                f32 t3 = m3 * 0.5f;  // cold
                f32 r0 = Fn_cosf(t3);  // cold
                f32 r1 = Fn_sinf(t3);  // cold
                f32 t4 = r1 * 0.0f;  // cold
                At<f32>(frame, 0x0) = r0;  // cold
                At<f32>(frame, 0x4) = t4;  // cold
                At<f32>(frame, 0x8) = r1;  // cold
                At<f32>(frame, 0xC) = t4;  // cold
                Floats3f r2 = Fn_QuatRotate((frame + 0x0), G_71013BFD50);  // cold
                self->mUnk1004 = r2.f0;  // cold
                self->mUnk1008 = r2.f1;  // cold
                self->mUnk100C = r2.f2;  // cold
                m9 = 0x0;  // cold
            }
            m15 = m9;  // cold
        } else {
            u64 v6 = self->mUnk20;  // cold
            u64 v7 = At<u64>((void*)v6, 0x90);  // cold
            f32 v8 = At<f32>(G_71013BE478, 0);  // cold
            f32 r3 = Fn_RandomRangeF(v7, 0.0f, v8);  // cold
            f32 r4 = Fn_FastSin6FEC20(r3);  // cold
            f32 r5 = Fn_FastCos66BB40(r3);  // cold
            At<f32>(frame, 0x0) = r4;  // cold
            At<u32>(frame, 0x4) = 0x0;  // cold
            At<f32>(frame, 0x8) = r5;  // cold
            Floats3f r6 = Fn_SafeNormalized((frame + 0x0));  // cold
            self->mUnk1004 = r6.f0;  // cold
            self->mUnk1008 = r6.f1;  // cold
            self->mUnk100C = r6.f2;  // cold
            m15 = 0x0;  // cold
        }
        m90 = m15;  // cold
    } else {
        u32 v9 = self->mUnk1060;
        if (!((u32)(v9 + 0x1u) == 0)) {
            u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v10 = At<u64>((void*)t7, 0x0);
            if (!(v10 == 0)) {
                u32 v11 = At<u32>((void*)v10, 0x18);
                if (!(v11 != v9)) {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t8 = (u32)(v12 & 0x6u);
                    if (!(t8 != 0x2u)) {
                        u64 v13 = At<u64>((void*)v10, 0x20);
                        if (!(v13 == 0)) {
                            u64 v14 = At<u64>((void*)v13, 0xF0);
                            u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                            u64 m29;
                            if ((u32)v15 == 0) {
                                u64 t9 = (u64)(v14 + (v15 << 2));
                                u64 m18;
                                if (v14 == t9) {
                                    m18 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v16 = At<u64>((void*)v13, 0xB0);
                                    u64 t10 = (u64)(v14 - v14);
                                    u64 t11 = (u64)(v16 + t10);
                                    m18 = t11;
                                }
                                m29 = m18;
                            } else {
                                u64 t12 = (u64)(v15 << 2);
                                u64 m22;
                                u64 l0 = v14;
                                u64 l1 = t12;
                                for (;;) {
                                    u64 t16 = (u64)(l1 - 0x4ull);
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u32 v17 = At<u32>((void*)l0, 0x0);
                                    if (v17 == 0x2871BE2Au) {
                                        u64 t13 = (u64)&((f32*)(v14))[v15];
                                        if (l0 == t13) {
                                            m22 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v18 = At<u64>((void*)v13, 0xB0);
                                            u64 t14 = (u64)(l0 - v14);
                                            u64 t15 = (u64)(v18 + t14);
                                            m22 = t15;
                                            break;
                                        }
                                    } else {
                                        if (l1 != 0x4ull) {
                                            u64 nl1 = t16;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m22 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m29 = m22;
                            }
                            u32 v19 = At<u32>((void*)m29, 0x0);
                            if (!((u32)(v19 + 0x1u) == 0)) {
                                u64 t17 = (u64)((u64)v19 & 0x1FFFFull);
                                u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                u64 v20 = At<u64>((void*)t19, 0x0);
                                if (!(v20 == 0)) {
                                    u32 v21 = At<u32>((void*)v20, 0x18);
                                    if (!(v21 != v19)) {
                                        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                        u32 t20 = (u32)(v22 & 0x6u);
                                        if (!(t20 != 0x2u)) {
                                            u64 v23 = At<u64>((void*)v20, 0x20);
                                            u64 v24 = At<u64>((void*)v23, 0x38);
                                            f32 v25 = At<f32>((void*)v24, 0x8);
                                            f32 v26 = At<f32>((void*)v24, 0x18);
                                            f32 v27 = At<f32>((void*)v24, 0x28);
                                            self->mUnk1004 = v25;
                                            self->mUnk1008 = v26;
                                            self->mUnk100C = v27;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m90 = (u64)(u64)self;
    }
    return m90;
}

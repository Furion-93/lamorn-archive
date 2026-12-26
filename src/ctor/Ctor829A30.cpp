// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 kNegTwoPi[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 kSegmentBase[] __asm__("g_71013BFD50");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
Floats3f QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 cosf(f32) __asm__("cosf");
f32 sinf(f32) __asm__("sinf");

struct Obj829A30 {
    u8 mPad00[0x20];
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
    if (v0 != 3) {
        u64 m15;  // cold
        if (v0 != 1) {  // cold
            u64 m9;  // cold
            if (v0 != 2) {  // cold
                m9 = (u64)self;  // cold
            } else {
                f32 v1 = self->mUnk10B4;  // cold
                f32 t0 = v1 + self->mUnk10B0;  // cold
                self->mUnk10B0 = t0;  // cold
                f32 m3;  // cold
                if (!(v1 > 0.0f)) {  // cold
                    f32 v3 = At<f32>(kNegTwoPi, 0);  // cold
                    f32 m0;  // cold
                    if (!(t0 <= v3)) {  // cold
                        m0 = t0;  // cold
                    } else {
                        f32 t1 = t0 + At<f32>(kTwoPi, 0);  // cold
                        self->mUnk10B0 = t1;  // cold
                        m0 = t1;  // cold
                    }
                    m3 = m0;  // cold
                } else {
                    f32 v5 = At<f32>(kTwoPi, 0);  // cold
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
                f32 r0 = cosf(t3);  // cold
                f32 r1 = sinf(t3);  // cold
                f32 t4 = r1 * 0.0f;  // cold
                At<f32>(frame, 0) = r0;  // cold
                At<f32>(frame, 0x4) = t4;  // cold
                At<f32>(frame, 0x8) = r1;  // cold
                At<f32>(frame, 0xC) = t4;  // cold
                Floats3f r2 = QuatRotate(frame, kSegmentBase);  // cold
                self->mUnk1004 = r2.f0;  // cold
                self->mUnk1008 = r2.f1;  // cold
                self->mUnk100C = r2.f2;  // cold
                m9 = 0;  // cold
            }
            m15 = m9;  // cold
        } else {
            f32 r3 = RandomRangeF(At<u64>((u8*)self->mUnk20, 0x90), 0.0f, At<f32>(kTwoPi, 0));  // cold
            f32 r4 = FastSin6FEC20(r3);  // cold
            f32 r5 = FastCos66BB40(r3);  // cold
            At<f32>(frame, 0) = r4;  // cold
            At<u32>(frame, 0x4) = 0;  // cold
            At<f32>(frame, 0x8) = r5;  // cold
            Floats3f r6 = SafeNormalized(frame);  // cold
            self->mUnk1004 = r6.f0;  // cold
            self->mUnk1008 = r6.f1;  // cold
            self->mUnk100C = r6.f2;  // cold
            m15 = 0;  // cold
        }
        m90 = m15;  // cold
    } else {
        u32 v9 = self->mUnk1060;
        if (!((u32)(v9 + 1) == 0)) {
            u64 t5 = (u64)v9 & 0x1FFFFull;
            u8* t7 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t5]);
            u8* v10 = At<u8*>(t7, 0);
            if (v10 != 0) {
                if (At<u32>(v10, 0x18) == v9) {
                    if ((At<u8>(v10, 0x1C) & 6) == 2) {
                        u8* v13 = At<u8*>(v10, 0x20);
                        if (v13 != 0) {
                            u64 v14 = At<u64>(v13, 0xF0);
                            u64 v15 = (u64)(s32)At<u32>(v13, 0xE8);
                            u64 m29;
                            if ((u32)v15 == 0) {
                                u64 t9 = v14 + (v15 << 2);
                                u64 m18 = v14 == t9 ? (u64)kNoParam : At<u64>(v13, 0xB0) + (v14 - v14);
                                m29 = m18;
                            } else {
                                u64 m22;
                                u64 l0 = v14;
                                u64 l1 = v15 << 2;
                                for (;;) {
                                    u64 t16 = l1 - 4;
                                    u64 nl0 = (u64)l0 + 0x4;
                                    u32 v17 = At<u32>(l0, 0);
                                    if (v17 == 0x2871BE2Au) {
                                        u64 t13 = (u64)&((f32*)(v14))[v15];
                                        if (l0 == t13) {
                                            m22 = (u64)kNoParam;  // cold
                                            break;
                                        }
                                        m22 = At<u64>(v13, 0xB0) + (l0 - v14);
                                        break;
                                    }
                                    if (l1 == 4) {
                                        m22 = (u64)kNoParam;
                                        break;
                                    }
                                    l0 = nl0;
                                    l1 = t16;
                                }
                                m29 = m22;
                            }
                            u32 v19 = At<u32>(m29, 0);
                            if (!((u32)(v19 + 1) == 0)) {
                                u64 t17 = (u64)v19 & 0x1FFFFull;
                                u8* t19 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t17]);
                                u8* v20 = At<u8*>(t19, 0);
                                if (v20 != 0) {
                                    u32 v21 = At<u32>(v20, 0x18);
                                    if (v21 == v19) {
                                        if ((At<u8>(v20, 0x1C) & 6) == 2) {
                                            u8* v24 = At<u8*>(At<u8*>(v20, 0x20), 0x38);
                                            f32 v25 = At<f32>(v24, 0x8);
                                            f32 v26 = At<f32>(v24, 0x18);
                                            f32 v27 = At<f32>(v24, 0x28);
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
        m90 = (u64)self;
    }
    return m90;
}

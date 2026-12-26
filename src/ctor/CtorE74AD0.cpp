// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kCos10B[] __asm__("g_71013BE54C");
u64 CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
u64 FramePoints2C14F0_Part(void*, u32) __asm__("_ZNK17FramePoints2C14F04PartEi");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjE74AD0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

u32 GetE74AD0(ObjE74AD0* self, u32 a1);

// 0x7100E74AD0
u32 GetE74AD0(ObjE74AD0* self, u32 a1) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 t0 = (u32)a1 - 1;
    u64 m91;
    if ((s32)(u32)a1 < (s32)1) {
        m91 = (u64)(u32)a1;
    } else {
        u32 v0 = self->mUnk10;
        u64 m62;
        if ((s32)v0 <= (s32)(u32)a1) {
            m62 = (u64)(u32)a1;
        } else {
            u8* r0 = (u8*)FramePoints2C14F0_Part(self, (u64)(u32)a1);
            u64 m39;
            if (r0 == 0) {
                goto tail0;
            }
            {
                u32 v1 = At<u32>(r0, 0x34);
                if (v1 != 3) {
                    goto tail0;
                }
                m39 = (u64)(u32)a1;
                goto tail1;
            }
            tail0:;
            {
                u8* r1 = (u8*)FramePoints2C14F0_Part(self, (u64)t0);
                u64 m24;
                if (r1 == 0) {
                    goto tail2;
                }
                {
                    u32 v2 = At<u32>(r1, 0x34);
                    if (v2 != 3) {
                        goto tail2;
                    }
                    m24 = (u64)(u32)a1;
                    goto tail3;
                }
                tail2:;
                {
                    u8* t1 = (u8*)((u64)((u64)((u64)self + 0x18) + (u64)(u32)a1 * (u64)(u32)0x28u));
                    f32 v3 = At<f32>(t1, 0xC);
                    f32 v4 = At<f32>(t1, 0x10);
                    f32 v5 = At<f32>(t1, 0x14);
                    u8* t2 = (u8*)((u64)((u64)((u64)self + 0x18) + (u64)(u32)t0 * (u64)(u32)0x28u));
                    f32 v6 = At<f32>(t2, 0x14);
                    f32 v7 = At<f32>(t2, 0xC);
                    f32 v8 = At<f32>(t2, 0x10);
                    f32 t3 = v8 - v4;
                    At<f32>(loc18, 0) = v7 - v3;
                    At<f32>(loc18, 0x4) = t3;
                    f32 t5 = v6 - v5;
                    At<f32>(loc18, 0x8) = t5;
                    Floats3f r2 = SafeNormalized(loc18);
                    u32 t6 = (u32)a1 - 2;
                    At<f32>(loc24, 0) = r2.f0;
                    At<f32>(loc24, 0x4) = r2.f1;
                    f32 v9 = At<f32>(kCos10B, 0);
                    At<f32>(loc24, 0x8) = r2.f2;
                    u64 m11;
                    f32 l0 = v8;
                    f32 l1 = v7;
                    f32 l2 = v6;
                    u64 l3 = (u64)t0;
                    u64 l4 = (u64)t6;
                    for (;;) {
                        if ((s32)(u32)l3 < (s32)1) {
                            m11 = 0;
                            break;
                        }
                        u8* r3 = (u8*)FramePoints2C14F0_Part(self, (u64)(u32)l4);
                        if (r3 == 0) {
                            goto tail4;
                        } else {
                            u32 v10 = At<u32>(r3, 0x34);
                            if (v10 == 3) {
                                m11 = l3;
                                break;
                            }
                            goto tail4;
                        }
                        tail4:;
                        {
                            u64 t7 = (u64)((u64)((u64)l3 - 1) & 0xFFFFFFFFull);
                            u8* t8 = (u8*)((u64)((u64)((u64)self + 0x18) + (u64)(u32)t7 * (u64)(u32)0x28u));
                            f32 v11 = At<f32>(t8, 0xC);
                            f32 v12 = At<f32>(t8, 0x10);
                            f32 v13 = At<f32>(t8, 0x14);
                            f32 t9 = v12 - l0;
                            f32 t10 = v11 - l1;
                            At<f32>(locC, 0) = t10;
                            At<f32>(locC, 0x4) = t9;
                            f32 t11 = v13 - l2;
                            At<f32>(locC, 0x8) = t11;
                            Floats3f r4 = SafeNormalized(locC);
                            At<f32>(loc18, 0) = r4.f0;
                            At<f32>(loc18, 0x4) = r4.f1;
                            At<f32>(loc18, 0x8) = r4.f2;
                            u64 r5 = CosineAbove61DF88(loc18, loc24, v9);
                            u32 t12 = (u32)l4 - 1;
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                l0 = v12;
                                l1 = v11;
                                l2 = v13;
                                l3 = (u64)l3 - 1;
                                l4 = (u64)t12;
                                continue;
                            }
                            m11 = l3;
                            break;
                        }
                    }
                    m24 = m11;
                }
                tail3:;
                m39 = m24;
            }
            tail1:;
            m62 = m39;
        }
        m91 = m62;
    }
    return (u32)m91;
}

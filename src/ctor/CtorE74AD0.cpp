// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE54C[] __asm__("g_71013BE54C");
u64 Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
u64 Fn_FramePoints2C14F0_Part(void*, u32) __asm__("_ZNK17FramePoints2C14F04PartEi");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjE74AD0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

u32 GetE74AD0(ObjE74AD0* self, u32 a1);

// 0x7100E74AD0
u32 GetE74AD0(ObjE74AD0* self, u32 a1) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 t0 = (u32)((u32)a1 - 0x1u);
    u64 m91;
    if ((s32)(u32)a1 < (s32)0x1u) {
        m91 = (u64)(u32)a1;
    } else {
        u32 v0 = self->mUnk10;
        u64 m62;
        if ((s32)v0 <= (s32)(u32)a1) {
            m62 = (u64)(u32)a1;
        } else {
            u64 r0 = Fn_FramePoints2C14F0_Part(self, (u64)(u32)a1);
            u64 m39;
            if (r0 == 0) {
                goto tail0;
            }
            {
                u32 v1 = At<u32>((void*)r0, 0x34);
                if (v1 != 0x3u) {
                    goto tail0;
                }
                m39 = (u64)(u32)a1;
                goto tail1;
            }
            tail0:;
            {
                u64 r1 = Fn_FramePoints2C14F0_Part(self, (u64)t0);
                u64 m24;
                if (r1 == 0) {
                    goto tail2;
                }
                {
                    u32 v2 = At<u32>((void*)r1, 0x34);
                    if (!(v2 == 0x3u)) {
                        goto tail2;
                    }
                    m24 = (u64)(u32)a1;
                    goto tail3;
                }
                tail2:;
                {
                    u64 t1 = (u64)((u64)((u64)self + 0x18) + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x28u);
                    f32 v3 = At<f32>((void*)t1, 0xC);
                    f32 v4 = At<f32>((void*)t1, 0x10);
                    f32 v5 = At<f32>((void*)t1, 0x14);
                    u64 t2 = (u64)((u64)((u64)self + 0x18) + (u64)(u64)(u32)t0 * (u64)(u64)(u32)0x28u);
                    f32 v6 = At<f32>((void*)t2, 0x14);
                    f32 v7 = At<f32>((void*)t2, 0xC);
                    f32 v8 = At<f32>((void*)t2, 0x10);
                    f32 t3 = v8 - v4;
                    f32 t4 = v7 - v3;
                    At<f32>(loc18, 0x0) = t4;
                    At<f32>(loc18, 0x4) = t3;
                    f32 t5 = v6 - v5;
                    At<f32>(loc18, 0x8) = t5;
                    Floats3f r2 = Fn_SafeNormalized((loc18 + 0x0));
                    u32 t6 = (u32)((u32)a1 - 0x2u);
                    At<f32>(loc24, 0x0) = r2.f0;
                    At<f32>(loc24, 0x4) = r2.f1;
                    f32 v9 = At<f32>(G_71013BE54C, 0);
                    At<f32>(loc24, 0x8) = r2.f2;
                    u64 m11;
                    f32 l0 = v8;
                    f32 l1 = v7;
                    f32 l2 = v6;
                    u64 l3 = (u64)t0;
                    u64 l4 = (u64)t6;
                    for (;;) {
                        if ((s32)(u32)l3 < (s32)0x1u) {
                            m11 = 0x0;
                            break;
                        } else {
                            u64 r3 = Fn_FramePoints2C14F0_Part(self, (u64)(u32)l4);
                            if (r3 == 0) {
                                goto tail4;
                            } else {
                                u32 v10 = At<u32>((void*)r3, 0x34);
                                if (v10 == 0x3u) {
                                    m11 = l3;
                                    break;
                                } else {
                                    goto tail4;
                                }
                            }
                            tail4:;
                            {
                                u64 t7 = (u64)((u64)((u64)l3 - 0x1) & 0xFFFFFFFFull);
                                u64 t8 = (u64)((u64)((u64)self + 0x18) + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x28u);
                                f32 v11 = At<f32>((void*)t8, 0xC);
                                f32 v12 = At<f32>((void*)t8, 0x10);
                                f32 v13 = At<f32>((void*)t8, 0x14);
                                f32 t9 = v12 - l0;
                                f32 t10 = v11 - l1;
                                At<f32>(locC, 0x0) = t10;
                                At<f32>(locC, 0x4) = t9;
                                f32 t11 = v13 - l2;
                                At<f32>(locC, 0x8) = t11;
                                Floats3f r4 = Fn_SafeNormalized((locC + 0x0));
                                At<f32>(loc18, 0x0) = r4.f0;
                                At<f32>(loc18, 0x4) = r4.f1;
                                At<f32>(loc18, 0x8) = r4.f2;
                                u64 r5 = Fn_CosineAbove61DF88((loc18 + 0x0), (loc24 + 0x0), v9);
                                u32 t12 = (u32)((u32)l4 - 0x1u);
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    f32 nl0 = v12;
                                    f32 nl1 = v11;
                                    f32 nl2 = v13;
                                    u64 nl3 = (u64)((u64)l3 - 0x1);
                                    u64 nl4 = (u64)t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m11 = l3;
                                    break;
                                }
                            }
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

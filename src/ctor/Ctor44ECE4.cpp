// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Pair2 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
Pair2 Fn_71002111F8(void*, u64) __asm__("Fn_71002111F8");
u64 Fn_710044F104(void*, u32) __asm__("Fn_710044F104");
void Fn_Init79E08(void*, u64) __asm__("_Z9Init79E08P8Obj79E08Ph");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(u64, void*, u32) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj44ECE4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x50];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x80];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x18];
    u64 mUnk178;  // 0x178
};

u64 Fn_710044ECE4(Obj44ECE4* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_710044ECE4");

// 0x710044ECE4
u64 Fn_710044ECE4(Obj44ECE4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 t1 = (u32)(t0 | 0x5u);
    self->mUnk1C = (u8)t1;
    u64 v1 = At<u64>(a2, 0x0);
    u32 v2 = At<u32>(a2, 0x44);
    At<u64>(frame, 0x8) = v1;
    u32 v3 = At<u32>(a2, 0x8);
    At<u32>(frame, 0x10) = v3;
    u32 v4 = (u32)At<u8>(a2, 0x3C);
    At<u8>(frame, 0x44) = (u8)v4;
    if (!(v4 == 0)) {
        Fn_memcpy((u64)(u64)(frame + 0x14), (u8*)a2 + 0xC, 0x30);
    }
    At<u32>(frame, 0x48) = 0x49435456;
    At<u32>(frame, 0x4C) = v2;
    u64 v5 = At<u64>(a2, 0x48);
    u64 v6 = At<u64>(a2, 0x50);
    At<u64>(frame, 0x50) = v5;
    At<u64>(frame, 0x58) = v6;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = self->mUnk00;
    u64 v8 = At<u64>((void*)v7, 0x30);
    ((void (*)(void*, void*, void*))v8)(self, a1, (frame + 0x8));
    u64 v9 = self->mUnk30;
    u64 v10 = self->mUnk38;
    f32 v11 = At<f32>(G_71013BEF24, 0);
    f32 v12 = At<f32>((void*)v9, 0x28);
    f32 v13 = At<f32>((void*)v9, 0x2C);
    f32 t6 = v13 * v11;
    f32 t7 = v12 * v11;
    f32 v14 = At<f32>((void*)v9, 0x30);
    f32 t8 = v14 * v11;
    f32 r2 = Fn_cosf(t7);
    f32 r3 = Fn_sinf(t7);
    f32 r4 = Fn_cosf(t6);
    f32 r5 = Fn_sinf(t6);
    f32 r6 = Fn_cosf(t8);
    f32 r7 = Fn_sinf(t8);
    f32 t9 = r3 * r5;
    f32 t10 = r2 * r5;
    f32 v15 = At<f32>((void*)v9, 0x24);
    f32 t11 = r2 * r6;
    f32 t12 = -(r6 * r3);
    f32 t13 = -(r7 * r2);
    f32 t14 = r3 * r7;
    f32 t15 = r3 * r4;
    f32 t16 = r2 * r4;
    f32 t17 = -(r5);
    f32 t18 = __builtin_elementwise_fma(r6, t9, t13);
    f32 t19 = __builtin_elementwise_fma(r6, t10, t14);
    f32 t20 = __builtin_elementwise_fma(r7, t9, t11);
    f32 t21 = __builtin_elementwise_fma(r7, t10, t12);
    f32 v16 = At<f32>((void*)v9, 0x1C);
    f32 v17 = At<f32>((void*)v9, 0x20);
    At<f32>((void*)v10, 0x20) = t17;
    At<f32>((void*)v10, 0x24) = t15;
    f32 t22 = r4 * r6;
    At<f32>((void*)v10, 0x28) = t16;
    At<f32>((void*)v10, 0x2C) = v15;
    At<f32>((void*)v10, 0x44) = v15;
    f32 t23 = r4 * r7;
    At<f32>((void*)v10, 0x3C) = v16;
    At<f32>((void*)v10, 0x40) = v17;
    At<f32>((void*)v10, 0x0) = t22;
    At<f32>((void*)v10, 0x4) = t18;
    At<f32>((void*)v10, 0x8) = t19;
    At<f32>((void*)v10, 0xC) = v16;
    At<f32>((void*)v10, 0x10) = t23;
    At<f32>((void*)v10, 0x14) = t20;
    At<f32>((void*)v10, 0x18) = t21;
    At<f32>((void*)v10, 0x1C) = v17;
    u64 v18 = At<u64>((void*)v9, 0x34);
    u32 v19 = At<u32>((void*)v9, 0x3C);
    At<u32>((void*)v10, 0x38) = v19;
    At<u64>((void*)v10, 0x30) = v18;
    u64 v20 = self->mUnk38;
    u64 v21 = self->mUnk90;
    u64 v22 = At<u64>((void*)v20, 0x0);
    u64 v23 = At<u64>((void*)v20, 0x8);
    u64 v24 = At<u64>((void*)v20, 0x10);
    u64 v25 = At<u64>((void*)v20, 0x18);
    u64 v26 = At<u64>((void*)v21, 0x48);
    u64 v27 = At<u64>((void*)v21, 0x50);
    u64 v28 = At<u64>((void*)v21, 0x58);
    u64 v29 = At<u64>((void*)v21, 0x60);
    u64 v30 = At<u64>((void*)v21, 0x68);
    u64 v31 = At<u64>((void*)v21, 0x70);
    u64 v32 = At<u64>((void*)v20, 0x20);
    u64 v33 = At<u64>((void*)v20, 0x28);
    v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
    v4f t25 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
    v4f t26 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
    v4f t27 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
    v4f t28 = vfmaq_laneq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
    v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
    v4f t30 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1);
    v4f t31 = vfmaq_laneq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
    v4f t32 = vfmaq_laneq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
    v4f t33 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t35 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 3);
    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(t35, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t39 = vaddq_f32(t34, t31);
    v4f t40 = vaddq_f32(t36, t32);
    self->mUnk138 = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
    At<u64>(self, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
    self->mUnk148 = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
    At<u64>(self, 0x150) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
    v4f t41 = vaddq_f32(t38, t33);
    self->mUnk158 = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
    At<u64>(self, 0x160) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
    Pair2 p8 = Fn_7100204FE0((u8*)self + 0x138, v20, 1.1920928955078125e-07f);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    u64 m24;
    u64 m25;
    if ((((u32)r8 >> 0) & 1) != 0) {
        m24 = r8;
        m25 = y8;
    } else {
        Floats4f r9 = Fn_memcpy(v20, (u8*)self + 0x138, 0x30);
        f32 v34 = At<f32>(self, 0x144);
        f32 v35 = At<f32>(self, 0x154);
        f32 v36 = At<f32>(self, 0x164);
        u64 v37 = self->mUnk38;
        At<f32>((void*)v37, 0x3C) = v34;
        At<f32>((void*)v37, 0x40) = v35;
        At<f32>((void*)v37, 0x44) = v36;
        u64 v38 = self->mUnk178;
        u64 m21;
        u64 m22;
        if (v38 != 0) {
            u64 m14;  // cold
            u64 m15;  // cold
            f32 l0 = v34;  // cold
            f32 l1 = v35;  // cold
            f32 l2 = v36;  // cold
            f32 l3 = r9.f3;  // cold
            u64 l4 = v38;  // cold
            for (;;) {  // cold
                u64 v39 = At<u64>((void*)l4, 0x18);  // cold
                u64 v40 = At<u64>((void*)l4, 0x20);  // cold
                u64 v41 = At<u64>((void*)l4, 0x28);  // cold
                u64 t42 = (u64)(v39 + (u64)((s64)v41 >> 1));  // cold
                u64 m8;  // cold
                if ((((u32)v41 >> 0) & 1) == 0) {  // cold
                    m8 = v40;  // cold
                } else {
                    u64 v42 = At<u64>((void*)t42, 0x0);  // warm 1
                    u64 t43 = (u64)((u8*)v42) + v40;  // warm 1
                    u64 v43 = At<u64>((void*)t43, 0x0);  // warm 1
                    m8 = v43;  // warm 1
                }
                u64 v44 = At<u64>((void*)l4, 0x10);  // warm 1
                Floats4f r10 = ((Floats4f (*)(u64, void*, f32, f32, f32))m8)(t42, self, l0, l1, l2);  // warm 1
                if (v44 == 0) {  // warm 1
                    m14 = 0x0;  // warm 1
                    m15 = 0x0;  // warm 1
                    break;
                } else {
                    f32 nl0 = r10.f0;  // warm 1
                    f32 nl1 = r10.f1;  // warm 1
                    f32 nl2 = r10.f2;  // warm 1
                    f32 nl3 = r10.f3;  // warm 1
                    u64 nl4 = v44;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    l3 = nl3;  // warm 1
                    l4 = nl4;  // warm 1
                    continue;
                }
            }
            m21 = m14;  // warm 1
            m22 = m15;  // warm 1
        } else {
            m21 = 0x0;
            m22 = 0x0;
        }
        m24 = m21;
        m25 = m22;
    }
    u32 v45 = self->mUnkA8;
    u64 m48;
    u64 m47;
    if ((s32)v45 < (s32)0x1u) {
        m48 = m25;
        m47 = m24;
    } else {
        u64 m45;
        u64 m44;
        if ((u32)a3 == 0) {
            u64 m37;  // warm 1
            u64 m36;  // warm 1
            u64 l5 = m24;  // warm 1
            u64 l6 = 0x0;  // warm 1
            u64 l7 = (u64)v45;  // warm 1
            for (;;) {  // warm 1
                u64 v46 = self->mUnkB0;  // warm 1
                u64 t44 = (u64)&((f32*)(v46))[l6];  // warm 1
                u32 v47 = At<u32>((void*)t44, 0x0);  // warm 1
                u64 m35;  // warm 1
                u64 m33;  // warm 1
                u64 m34;  // warm 1
                if ((u32)(v47 + 0x1u) == 0) {  // warm 1
                    m35 = l7;  // warm 1
                    m33 = l5;  // warm 1
                    m34 = (u64)v47;  // warm 1
                } else {
                    u64 t45 = (u64)((u64)v47 & 0x1FFFFull);  // warm 1
                    u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];  // warm 1
                    u64 v48 = At<u64>((void*)t47, 0x0);  // warm 1
                    u64 m32;  // warm 1
                    u64 m30;  // warm 1
                    u64 m31;  // warm 1
                    if (v48 == 0) {  // warm 1
                        m32 = l7;  // warm 1
                        m30 = l5;  // warm 1
                        m31 = (u64)v47;  // warm 1
                    } else {
                        u32 v49 = At<u32>((void*)v48, 0x18);  // warm 1
                        u64 m29;  // warm 1
                        u64 m27;  // warm 1
                        u64 m28;  // warm 1
                        if (v49 != v47) {  // warm 1
                            m29 = l7;  // warm 1
                            m27 = l5;  // warm 1
                            m28 = (u64)v47;  // warm 1
                        } else {
                            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);  // warm 1
                            u32 t48 = (u32)(v50 & 0xF8u);  // warm 1
                            u32 t49 = (u32)(t48 | 0x5u);  // warm 1
                            At<u8>((void*)v48, 0x1C) = (u8)t49;  // warm 1
                            u64 r11 = Fn_710044F104((u8*)a1 + 0x38, (u64)v47);  // warm 1
                            Fn_Init79E08((u8*)a1 + 0x38, v48);  // warm 1
                            At<u32>((void*)v48, 0x18) = (u32)r11;  // warm 1
                            Pair2 p13 = Fn_71002111F8((u8*)a1 + 0x38, v48);  // warm 1
                            u64 r13 = p13.x;  // warm 1
                            u64 y13 = p13.y;  // warm 1
                            At<u32>((void*)v48, 0x18) = (u32)r11;  // warm 1
                            u64 v51 = self->mUnkB0;  // warm 1
                            u64 t50 = (u64)&((f32*)(v51))[l6];  // warm 1
                            At<u32>((void*)t50, 0x0) = (u32)r11;  // warm 1
                            u32 v52 = self->mUnkA8;  // warm 1
                            m29 = (u64)v52;  // warm 1
                            m27 = r13;  // warm 1
                            m28 = y13;  // warm 1
                        }
                        m32 = m29;  // warm 1
                        m30 = m27;  // warm 1
                        m31 = m28;  // warm 1
                    }
                    m35 = m32;  // warm 1
                    m33 = m30;  // warm 1
                    m34 = m31;  // warm 1
                }
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)(u64)(s32)(u32)m35) {  // warm 1
                    u64 nl5 = m33;  // warm 1
                    u64 nl6 = (u64)((u64)l6 + 0x1);  // warm 1
                    u64 nl7 = m35;  // warm 1
                    l5 = nl5;  // warm 1
                    l6 = nl6;  // warm 1
                    l7 = nl7;  // warm 1
                    continue;
                } else {
                    m37 = m34;  // warm 1
                    m36 = m33;  // warm 1
                    break;
                }
            }
            m45 = m37;  // warm 1
            m44 = m36;  // warm 1
        } else {
            u64 l8 = (u64)v45;
            u64 l9 = 0x0;
            for (;;) {
                u64 v53 = self->mUnkB0;
                u64 t51 = (u64)&((f32*)(v53))[l9];
                u32 v54 = At<u32>((void*)t51, 0x0);
                u64 m41;
                if ((u32)(v54 + 0x1u) == 0) {
                    m41 = l8;
                } else {
                    u64 t52 = (u64)((u64)v54 & 0x1FFFFull);
                    u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
                    u64 v55 = At<u64>((void*)t54, 0x0);
                    u64 m40;
                    if (v55 == 0) {
                        m40 = l8;
                    } else {
                        u32 v56 = At<u32>((void*)v55, 0x18);
                        u64 m39;
                        if (v56 != v54) {
                            m39 = l8;
                        } else {
                            u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                            u32 t55 = (u32)(v57 & 0xF8u);
                            u32 t56 = (u32)(t55 | 0x5u);
                            At<u8>((void*)v55, 0x1C) = (u8)t56;
                            u32 v58 = self->mUnkA8;
                            m39 = (u64)v58;
                        }
                        m40 = m39;
                    }
                    m41 = m40;
                }
                if ((s64)(u64)((u64)l9 + 0x1) < (s64)(u64)(s32)(u32)m41) {
                    u64 nl8 = m41;
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
            m45 = m25;
            m44 = m24;
        }
        m48 = m45;
        m47 = m44;
    }
    u64 m55;
    u64 m54;
    if ((u32)a3 == 0) {
        u32 v59 = (u32)self->mUnk1C;  // warm 1
        u32 t57 = (u32)(v59 & 0x7u);  // warm 1
        u32 v60 = self->mUnk18;  // warm 1
        u32 m53;  // warm 1
        u64 m52;  // warm 1
        u64 m51;  // warm 1
        if (t57 == 0x4u) {  // warm 1
            m53 = v60;  // warm 1
            m52 = m48;  // warm 1
            m51 = m47;  // warm 1
        } else {
            u64 r14 = Fn_710044F104((u8*)a1 + 0x38, (u64)v60);  // warm 1
            Fn_Init79E08((u8*)a1 + 0x38, (u64)(u64)self);  // warm 1
            self->mUnk18 = (u32)r14;  // warm 1
            Pair2 p16 = Fn_71002111F8((u8*)a1 + 0x38, (u64)(u64)self);  // warm 1
            u64 r16 = p16.x;  // warm 1
            u64 y16 = p16.y;  // warm 1
            m53 = (u32)r14;  // warm 1
            m52 = y16;  // warm 1
            m51 = r16;  // warm 1
        }
        self->mUnk18 = m53;  // warm 1
        m55 = m52;  // warm 1
        m54 = m51;  // warm 1
    } else {
        m55 = m48;
        m54 = m47;
    }
    u64 v61 = At<u64>(frame, 0x58);
    u32 m58;
    u32 t59 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m58 = t59;
    u64 m59;
    if ((s32)m58 <= (s32)0x0u) {
        u64 v62 = At<u64>(frame, 0x58);  // warm 1
        u64 v63 = At<u64>((void*)v62, 0x0);  // warm 1
        u64 v64 = At<u64>((void*)v63, 0x8);  // warm 1
        u64 r17 = ((u64 (*)(u64, u64))v64)(v62, m55);  // warm 1
        m59 = r17;  // warm 1
    } else {
        m59 = m54;
    }
    return m59;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3d {
    f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern const u64 G_71013BE258 __asm__("g_71013BE258");
extern u8 G_71013BF398[] __asm__("g_71013BF398");
extern u8 G_71013BF478[] __asm__("g_71013BF478");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_710057726C(u64, void*, void*, u32, f32) __asm__("Fn_710057726C");
u64 Fn_71005A7C0C(u64, void*, void*, u32) __asm__("Fn_71005A7C0C");
u64 Fn_Init309DE4(void*, u64, void*) __asm__("_Z10Init309DE4P9Obj309DE4mm");
Floats3d Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj3099D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x30];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x23];
    u8 mUnk74;  // 0x74
    u8 mPad75[0x33];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

u32 Fn_71003099D0(Obj3099D0* self, u8* a1, u8* a2) __asm__("Fn_71003099D0");

// 0x71003099D0
u32 Fn_71003099D0(Obj3099D0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc98[0x10];
    alignas(8) u8 loc68[0x30];
    alignas(16) u8 loc0[0x60];
    u32 v0 = (u32)self->mUnk50;
    At<void*>(loc0, 0x8) = (u8*)self + 0x20;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)(u64)G_71013C0168 : (u64)((u64)self + 0x20));
    Fn_memcpy((loc68 + 0x0), t0, 0x30);
    u64 v1 = self->mUnk08;
    Floats3d r1 = Fn_RotateVector((loc68 + 0x0), (u8*)v1 + 0x60);
    u32 v2 = self->mUnkA8;
    At<f64>(loc0, 0x40) = r1.f0;
    At<f64>(loc0, 0x30) = r1.f1;
    u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
    At<f64>(loc0, 0x20) = r1.f2;
    At<void*>(loc0, 0x0) = a1;
    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
    u64 v3 = At<u64>((void*)t3, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x10);
    ((void (*)(u64))v5)(v3);
    u64 v6 = At<u64>((void*)v3, 0x20);
    u64 v7 = At<u64>((void*)v6, 0x90);
    u64 v8 = At<u64>(G_71013BE250, 0);
    u64 v9 = G_71013BE258;
    At<u64>(loc0, 0x10) = v8;
    At<u64>(loc0, 0x18) = v9;
    u64 l0 = 0xA;
    for (;;) {
        u32 t4 = (u32)(((u32)l0 < 0x8u) ? 1 : 0);
        u64 t5 = (u64)(G_71013BF398) + ((u64)(u32)t4 << 2);
        f32 v10 = At<f32>((void*)t5, 0x0);
        u32 v11 = At<u32>((void*)v7, 0x0);
        u32 t6 = (u32)(0x3039u + v11 * 0x41C64E6Du);
        u32 t7 = (u32)(t6 & 0xFFFFFFFu);
        At<u32>((void*)v7, 0x0) = t6;
        u32 t8 = (u32)(0x3039u + t6 * 0x41C64E6Du);
        f32 t9 = (f32)(u32)t7;
        u64 t10 = (u64)(G_71013BF478) + ((u64)(u32)t4 << 2);
        f32 v12 = At<f32>((void*)t10, 0x0);
        u64 v13 = self->mUnk08;
        f32 t11 = t9 * 3.725290298461914e-09f;
        f32 v14 = At<f32>((void*)v13, 0x6C);
        f32 v15 = At<f32>((void*)v13, 0x70);
        At<u32>((void*)v7, 0x0) = t8;
        f32 t12 = __builtin_elementwise_fma(t11, v12, -(v10));
        f64 r3 = Fn_sinf(t12);
        At<f64>(loc0, 0x50) = r3;
        f32 r4 = Fn_cosf(t12);
        u64 v16 = At<u64>(loc0, 0x50);
        u64 v17 = At<u64>(loc0, 0x58);
        u32 v18 = (u32)self->mUnk50;
        f32 t13 = -(__builtin_bit_cast(f32, (u32)v16));
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t16 = vzip1q_f32(t14, t15);
        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4, vdupq_n_f32(0), 0), 0), t15, 2);
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0), t14, 2);
        v4f t19 = vzip2q_f32(t18, t17);
        u64 v19 = At<u64>(loc0, 0x10);
        u64 v20 = At<u64>(loc0, 0x18);
        v4f t20 = vzip1q_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t21 = vzip2q_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
        u64 v21 = At<u64>(loc0, 0x40);
        u64 v22 = At<u64>(loc0, 0x48);
        v4f t22 = vmulq_laneq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
        u64 v23 = At<u64>(loc0, 0x30);
        u64 v24 = At<u64>(loc0, 0x38);
        v4f t23 = vfmaq_laneq_f32(t22, t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0);
        u64 v25 = At<u64>(loc0, 0x20);
        u64 v26 = At<u64>(loc0, 0x28);
        v4f t24 = vzip1q_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t25 = vfmaq_laneq_f32(t23, t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
        v4f t26 = vaddq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        f32 t27 = vgetq_lane_f32(t26, 2);
        f32 t28 = -(vgetq_lane_f32(t26, 0));
        f32 t29 = vgetq_lane_f32(t26, 1);
        f32 t30 = ((u32)l0 < 0x4u) ? t28 : vgetq_lane_f32(t26, 0);
        f32 t31 = -(t29);
        f32 t32 = -(t27);
        f32 t33 = ((u32)l0 < 0x4u) ? t31 : t29;
        f32 t34 = ((u32)l0 < 0x4u) ? t32 : t27;
        void* m1;
        void* m2;
        void* m0;
        if (v18 != 0) {
            m1 = (u8*)self + 0x3C;  // cold
            m2 = (u8*)self + 0x2C;  // cold
            m0 = (u8*)self + 0x4C;  // cold
        } else {
            m1 = G_71013BFA80;
            m2 = G_71013BFA7C;
            m0 = (G_71013BFA80 + 0x4);
        }
        u32 t35 = (u32)(t8 & 0xFFFFFFFu);
        f32 t36 = v15 - v14;
        f32 v27 = At<f32>((void*)m1, 0x0);
        f32 t37 = (f32)(u32)t35;
        f32 t38 = t37 * 3.725290298461914e-09f;
        f32 v28 = At<f32>((void*)m2, 0x0);
        f32 t39 = __builtin_elementwise_fma(t38, t36, v14);
        f32 v29 = At<f32>((void*)m0, 0x0);
        f32 t40 = t39 * t30;
        f32 t41 = t39 * t33;
        f32 t42 = t39 * t34;
        f32 t43 = t40 + v28;
        f32 t44 = t41 + v27;
        f32 t45 = t42 + v29;
        At<f32>(a2, 0x0) = t43;
        At<f32>(a2, 0x4) = t44;
        At<f32>(a2, 0x8) = t45;
        u32 v30 = self->mUnkB0;
        u64 t46 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
        u64 v31 = At<u64>((void*)t48, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v33)(v31, t43, t44, t45, t39, v29, v27, v28);
        u32 v34 = self->mUnkA8;
        u64 t49 = (u64)((u64)v34 & 0x1FFFFull);
        u64 v35 = At<u64>((void*)v31, 0xA8);
        u32 v36 = At<u32>((void*)v35, 0x10);
        u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
        u64 v37 = At<u64>((void*)t51, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x10);
        ((void (*)(u64))v39)(v37);
        u64 v40 = At<u64>((void*)v37, 0x20);
        u64 v41 = At<u64>((void*)v40, 0x38);
        u64 v42 = At<u64>((void*)v41, 0x3C);
        u32 v43 = At<u32>((void*)v41, 0x44);
        At<u32>(loc98, 0x8) = v43;
        u32 v44 = (u32)At<u8>((void*)v35, 0xD11);
        At<u64>(loc98, 0x0) = v42;
        if (!(v44 == 0)) {
            u32 v45 = (u32)self->mUnk74;
            if (!(v45 != 0)) {
                u32 v46 = (u32)self->mUnk50;
                u64 v47 = At<u64>(loc0, 0x8);
                u64 t52 = (u64)((v46 == 0x0u) ? (u64)(u64)G_71013C0168 : v47);
                f32 v48 = At<f32>((void*)t52, 0x2C);
                f32 v49 = At<f32>((void*)t52, 0xC);
                f32 v50 = At<f32>((void*)t52, 0x1C);
                u32 v51 = self->mUnk1C;
                At<u32>((void*)v35, 0x10) = v51;
                At<f32>(loc98, 0x8) = v48;
                At<f32>(loc98, 0x0) = v49;
                At<f32>(loc98, 0x4) = v50;
                u64 v52 = At<u64>((void*)v35, 0x8);
                if (v52 != 0) {
                    At<u32>((void*)v52, 0x8) = v51;  // warm 1
                }
            }
        }
        u32 v53 = self->mUnkA8;
        u64 t53 = (u64)((u64)v53 & 0x1FFFFull);
        u64 t55 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t53];
        u64 v54 = At<u64>((void*)t55, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x0);
        u64 v56 = At<u64>((void*)v55, 0x10);
        ((void (*)(u64))v56)(v54);
        u32 v57 = At<u32>((void*)v54, 0xB4);
        if (!((u32)(v57 + 0x1u) == 0)) {
            u64 t56 = (u64)((u64)v57 & 0x1FFFFull);
            u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
            u64 v58 = At<u64>((void*)t58, 0x0);
            if (!(v58 == 0)) {
                u32 v59 = At<u32>((void*)v58, 0x18);
                if (!(v59 != v57)) {
                    u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                    u32 t59 = (u32)(v60 & 0x6u);
                    if (!(t59 != 0x2u)) {
                        u64 v61 = At<u64>((void*)v58, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x10);
                        u64 r8 = ((u64 (*)(u64))v62)(v58);
                        if (!((u32)r8 != 0x228A335Du)) {
                            u32 v63 = At<u32>((void*)v58, 0x39C);
                            if (v63 == 0x1u) {
                                u64 v64 = At<u64>(a2, 0x0);  // warm 2
                                At<u64>(loc98, 0x0) = v64;  // warm 2
                                u32 v65 = At<u32>(a2, 0x8);  // warm 2
                                At<u32>(loc98, 0x8) = v65;  // warm 2
                            }
                        }
                    }
                }
            }
        }
        u32 v66 = At<u32>((void*)v35, 0xBE0);
        u32 t60 = (u32)(v66 & 0xFFFFFEE7u);
        u64 v67 = self->mUnk08;
        u32 v68 = (u32)At<u8>((void*)v67, 0x87);
        u64 m44;
        if (v68 != 0) {
            f32 v69 = At<f32>((void*)v35, 0xBDC);  // warm 3
            u64 r9 = Fn_710057726C(v35, (loc98 + 0x0), a2, (u64)t60, v69);  // warm 3
            m44 = r9;  // warm 3
        } else {
            u64 r10 = Fn_71005A7C0C(v35, (loc98 + 0x0), a2, (u64)t60);
            m44 = r10;
        }
        u64 v70 = At<u64>((void*)v35, 0x8);
        At<u32>((void*)v35, 0x10) = v36;
        if (v70 != 0) {
            At<u32>((void*)v70, 0x8) = v36;  // warm 4
        }
        if ((u32)l0 < 0x2u) {
            break;
        } else {
            if ((u32)m44 == 0) {
                u64 v71 = At<u64>(loc0, 0x0);  // warm 5
                u64 r11 = Fn_Init309DE4(self, v71, a2);  // warm 5
                if ((((u32)r11 >> 0) & 1) == 0) {  // warm 5
                    u32 t61 = (u32)((u32)l0 - 0x1u);  // warm 5
                    l0 = (u64)t61;  // warm 5
                    continue;
                } else {
                    break;
                }
            } else {
                u32 t62 = (u32)((u32)l0 - 0x1u);
                l0 = (u64)t62;
                continue;
            }
        }
    }
    u32 t63 = (u32)(((u32)l0 > 0x1u) ? 1 : 0);
    return t63;
}

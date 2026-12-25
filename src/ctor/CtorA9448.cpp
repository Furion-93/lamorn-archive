// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013D1ADA[] __asm__("g_71013D1ADA");
extern u8 G_71013D1AE2[] __asm__("g_71013D1AE2");
u64 Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
f32 Fn_71000AB070(void*, void*, void*, void*) __asm__("Fn_71000AB070");
Result Fn_71000AB4D8(void*, void*, void*, void*) __asm__("Fn_71000AB4D8");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_InvertRigid7821C4(void*) __asm__("_Z17InvertRigid7821C4RK8Matrix34");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjA9448 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x158];
    f32 mUnk190;  // 0x190
    u8 mPad194[0xC];
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0xC];
    f32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x30];
    f32 mUnk1E4;  // 0x1E4
    f32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    f32 mUnk1F4;  // 0x1F4
    f32 mUnk1F8;  // 0x1F8
    f32 mUnk1FC;  // 0x1FC
    f32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    u8 mPad214[0x30];
    f32 mUnk244;  // 0x244
    f32 mUnk248;  // 0x248
    f32 mUnk24C;  // 0x24C
    f32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    f32 mUnk264;  // 0x264
    f32 mUnk268;  // 0x268
    f32 mUnk26C;  // 0x26C
    f32 mUnk270;  // 0x270
    u8 mPad274[0x2C];
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0xC];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x2C];
    u64 mUnk2E0;  // 0x2E0
};

void InitA9448(ObjA9448* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71000A9448
void InitA9448(ObjA9448* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x64);
    void* m59;
    [[gnu::nodebug]] f32 m55;
    [[gnu::nodebug]] f32 m56;
    [[gnu::nodebug]] f32 m48;
    void* m61;
    if (v1 != 0x1u) {
        u32 t0 = (u32)(v1 - 0x2u);
        void* m36;
        [[gnu::nodebug]] f32 m32;
        [[gnu::nodebug]] f32 m33;
        [[gnu::nodebug]] f32 m25;
        void* m38;
        if (t0 > 0x3u) {
            m36 = a2;
            m32 = 0.0f;
            m33 = 0.0f;
            m25 = 0.0f;
            m38 = a4;
        } else {
            void* m13;
            [[gnu::nodebug]] f32 m9;
            [[gnu::nodebug]] f32 m10;
            [[gnu::nodebug]] f32 m2;
            void* m15;
            switch (t0) {
            case 2:
                {
                    f32 v2 = At<f32>(a2, 0x144);
                    f32 v3 = At<f32>(a2, 0x154);
                    f32 v4 = At<f32>(a2, 0x164);
                    f32 v5 = self->mUnk190;
                    f32 v6 = self->mUnk1A0;
                    f32 v7 = self->mUnk1B0;
                    f32 t1 = v2 - v5;
                    f32 t2 = v3 - v6;
                    f32 t3 = v4 - v7;
                    m13 = a2;
                    m9 = t1;
                    m10 = t2;
                    m2 = t3;
                    m15 = a4;
                }
                break;
            case 1:
                {
                    f32 v8 = At<f32>(a2, 0x144);
                    f32 v9 = At<f32>(a2, 0x154);
                    f32 v10 = At<f32>(a2, 0x164);
                    f32 v11 = self->mUnk1F0;
                    f32 v12 = self->mUnk200;
                    f32 v13 = self->mUnk210;
                    f32 t4 = v8 - v11;
                    f32 t5 = v9 - v12;
                    f32 t6 = v10 - v13;
                    m13 = a2;
                    m9 = t4;
                    m10 = t5;
                    m2 = t6;
                    m15 = a4;
                }
                break;
            case 0:
                {
                    f32 v14 = At<f32>((void*)v0, 0x8);
                    f32 v15 = At<f32>((void*)v0, 0xC);
                    f32 v16 = At<f32>((void*)v0, 0x10);
                    m13 = a2;
                    m9 = v14;
                    m10 = v15;
                    m2 = v16;
                    m15 = a4;
                }
                break;
            case 3:
                {
                    f32 v17 = At<f32>(a2, 0x144);
                    f32 v18 = At<f32>(a2, 0x154);
                    f32 v19 = At<f32>(a4, 0xC);
                    f32 t7 = v17 - v19;
                    f32 v20 = At<f32>(a4, 0x1C);
                    f32 v21 = At<f32>(a2, 0x164);
                    f32 v22 = At<f32>(a4, 0x2C);
                    f32 t8 = v18 - v20;
                    At<f32>(frame, 0xA0) = t7;
                    At<f32>(frame, 0xA4) = t8;
                    f32 t9 = v21 - v22;
                    At<f32>(frame, 0xA8) = t9;
                    Floats3f r0 = Fn_RotateVector((u8*)self + 0x1E4, (frame + 0xA0));
                    m13 = a2;
                    m9 = r0.f0;
                    m10 = r0.f1;
                    m2 = r0.f2;
                    m15 = a4;
                }
                break;
            }
            m36 = m13;
            m32 = m9;
            m33 = m10;
            m25 = m2;
            m38 = m15;
        }
        m59 = m36;
        m55 = m32;
        m56 = m33;
        m48 = m25;
        m61 = m38;
    } else {
        f32 v23 = At<f32>((void*)v0, 0x8);
        f32 v24 = At<f32>((void*)v0, 0xC);
        f32 v25 = self->mUnk1E4;
        f32 v26 = self->mUnk1E8;
        [[gnu::nodebug]] f32 t10 = v24 * v26;
        f32 v27 = At<f32>((void*)v0, 0x10);
        [[gnu::nodebug]] f32 t11 = __builtin_elementwise_fma(v25, v23, t10);
        f32 v28 = self->mUnk1EC;
        f32 v29 = self->mUnk1F4;
        [[gnu::nodebug]] f32 t12 = __builtin_elementwise_fma(v28, v27, t11);
        f32 v30 = self->mUnk1F8;
        [[gnu::nodebug]] f32 t13 = v24 * v30;
        f32 v31 = self->mUnk1FC;
        [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(v29, v23, t13);
        [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(v31, v27, t14);
        f32 v32 = self->mUnk208;
        f32 v33 = self->mUnk204;
        [[gnu::nodebug]] f32 t16 = v24 * v32;
        f32 v34 = self->mUnk20C;
        [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(v33, v23, t16);
        [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(v34, v27, t17);
        m59 = a2;
        m55 = t12;
        m56 = t15;
        m48 = t18;
        m61 = a4;
    }
    u64 v35 = At<u64>((void*)m59, 0x38);
    Fn_memcpy((u64)(u64)(frame + 0x60), v35, 0x30);
    u32 v36 = At<u32>((void*)v0, 0x68);
    [[gnu::nodebug]] v4f m78;
    void* m92;
    if (!(v36 != 0x2u)) {
        f32 v64 = self->mUnk1F4;
        [[gnu::nodebug]] f32 t46 = m56 * v64;
        f32 v65 = self->mUnk1E4;
        f32 v66 = self->mUnk204;
        [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(v65, m55, t46);
        f32 v67 = self->mUnk1F8;
        u64 v68 = At<u64>(a3, 0x20);
        u64 v69 = At<u64>(a3, 0x28);
        [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(v66, m48, t47);
        f32 v70 = self->mUnk1E8;
        [[gnu::nodebug]] f32 t49 = m56 * v67;
        f32 v71 = self->mUnk208;
        [[gnu::nodebug]] f32 t50 = __builtin_elementwise_fma(v70, m55, t49);
        f32 v72 = self->mUnk1FC;
        [[gnu::nodebug]] f32 t51 = __builtin_elementwise_fma(v71, m48, t50);
        f32 v73 = self->mUnk1EC;
        [[gnu::nodebug]] f32 t52 = m56 * v72;
        [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(v73, m55, t52);
        u64 v74 = At<u64>(a3, 0x0);
        u64 v75 = At<u64>(a3, 0x8);
        u64 v76 = At<u64>(a3, 0x10);
        u64 v77 = At<u64>(a3, 0x18);
        v4f t54 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
        v4f t55 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
        f32 v78 = self->mUnk20C;
        [[gnu::nodebug]] f32 t56 = __builtin_elementwise_fma(v78, m48, t53);
        v4f t57 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t58 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t59 = vzip1q_f32(t54, t57);
        v4f t60 = vzip2q_f32(t54, t57);
        v4f t61 = vzip1q_f32(t55, t58);
        v4f t62 = vzip2q_f32(t55, t58);
        [[gnu::nodebug]] v4f t63 = vmulq_laneq_f32(t59, vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0);
        [[gnu::nodebug]] v4f t64 = vfmaq_laneq_f32(t63, t60, vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0);
        [[gnu::nodebug]] v4f t65 = vfmaq_laneq_f32(t64, t61, vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0);
        v4f t66 = vaddq_f32(t62, t65);
        m78 = t66;
        goto tail0;
    }
    {
        [[gnu::nodebug]] f32 m69;
        [[gnu::nodebug]] f32 m70;
        [[gnu::nodebug]] f32 m71;
        void* m72;
        void* m77;
        if (!(v36 != 0x1u)) {
            f32 v61 = At<f32>(a3, 0xC);
            f32 v62 = At<f32>(a3, 0x1C);
            f32 v63 = At<f32>(a3, 0x2C);
            m69 = v61;
            m70 = v62;
            m71 = v63;
            m72 = a3;
            goto tail1;
        }
        {
            if (!(v36 != 0x3u)) {
                f32 v40 = self->mUnk250;
                f32 v41 = At<f32>((void*)v35, 0x3C);
                f32 v42 = At<f32>((void*)v35, 0x40);
                f32 t19 = v41 - v40;
                f32 v43 = self->mUnk260;
                f32 v44 = self->mUnk270;
                f32 v45 = self->mUnk254;
                f32 t20 = v42 - v43;
                f32 v46 = At<f32>((void*)v35, 0x44);
                f32 t21 = v46 - v44;
                f32 v47 = self->mUnk244;
                [[gnu::nodebug]] f32 t22 = t20 * v45;
                f32 v48 = self->mUnk264;
                [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(v47, t19, t22);
                f32 v49 = self->mUnk258;
                [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(v48, t21, t23);
                f32 v50 = self->mUnk248;
                [[gnu::nodebug]] f32 t25 = t20 * v49;
                f32 v51 = self->mUnk268;
                [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(v50, t19, t25);
                f32 v52 = self->mUnk25C;
                [[gnu::nodebug]] f32 t27 = __builtin_elementwise_fma(v51, t21, t26);
                f32 v53 = self->mUnk24C;
                [[gnu::nodebug]] f32 t28 = t20 * v52;
                u64 v54 = At<u64>(a3, 0x20);
                u64 v55 = At<u64>(a3, 0x28);
                [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(v53, t19, t28);
                u64 v56 = At<u64>(a3, 0x0);
                u64 v57 = At<u64>(a3, 0x8);
                u64 v58 = At<u64>(a3, 0x10);
                u64 v59 = At<u64>(a3, 0x18);
                v4f t30 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))));
                v4f t31 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))));
                f32 v60 = self->mUnk26C;
                [[gnu::nodebug]] f32 t32 = __builtin_elementwise_fma(v60, t21, t29);
                v4f t33 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t34 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t35 = vzip1q_f32(t30, t33);
                v4f t36 = vzip2q_f32(t30, t33);
                v4f t37 = vzip1q_f32(t31, t34);
                v4f t38 = vzip2q_f32(t31, t34);
                [[gnu::nodebug]] v4f t39 = vmulq_laneq_f32(t35, vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0);
                [[gnu::nodebug]] v4f t40 = vfmaq_laneq_f32(t39, t36, vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0);
                [[gnu::nodebug]] v4f t41 = vfmaq_laneq_f32(t40, t37, vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0);
                v4f t42 = vaddq_f32(t38, t41);
                m78 = t42;
                goto tail0;
            }
            if (!(v36 != 0)) {
                f32 v37 = At<f32>((void*)m59, 0x144);
                f32 v38 = At<f32>((void*)m59, 0x154);
                f32 v39 = At<f32>((void*)m59, 0x164);
                m69 = v37;
                m70 = v38;
                m71 = v39;
                m72 = a3;
                goto tail1;
            }
            m77 = a3;
            goto tail3;
        }
        tail1:;
        {
            f32 t43 = m55 + m69;
            f32 t44 = m56 + m70;
            f32 t45 = m48 + m71;
            At<f32>(frame, 0x6C) = t43;
            At<f32>(frame, 0x7C) = t44;
            At<f32>(frame, 0x8C) = t45;
            m77 = m72;
        }
        tail3:;
        m92 = m77;
        goto tail4;
    }
    tail0:;
    {
        f32 t67 = vgetq_lane_f32(m78, 2);
        f32 t68 = vgetq_lane_f32(m78, 1);
        At<f32>(frame, 0x6C) = vgetq_lane_f32(m78, 0);
        At<f32>(frame, 0x7C) = t68;
        At<f32>(frame, 0x8C) = t67;
        m92 = a3;
    }
    tail4:;
    f32 v79 = At<f32>((void*)v0, 0x30);
    f32 v80 = At<f32>((void*)v0, 0x34);
    f32 v81 = G_71013BEF24;
    [[gnu::nodebug]] f32 t69 = v79 * v81;
    f32 v82 = At<f32>((void*)v0, 0x38);
    [[gnu::nodebug]] f32 t70 = v80 * v81;
    [[gnu::nodebug]] f32 t71 = v82 * v81;
    f32 v83 = G_71013BEF94;
    f32 t72 = __builtin_fabsf(t71);
    u64 m259;
    if (!(t72 < v83)) {
        goto tail5;
    }
    {
        f32 t73 = __builtin_fabsf(t69);
        if (!(t73 < v83)) {
            goto tail5;
        }
        f32 t74 = __builtin_fabsf(t70);
        if (!(t74 < v83)) {
            goto tail5;
        }
        u32 v84 = At<u32>((void*)v0, 0x6C);
        if (v84 != 0) {
            goto tail5;
        }
        u32 v85 = At<u32>((void*)v0, 0x74);
        if (v85 != 0) {
            goto tail5;
        }
        m259 = v0;
        goto tail9;
    }
    tail5:;
    {
        u32 v86 = At<u32>((void*)v0, 0x7C);
        u64 m240;
        if (v86 == 0) {
            m240 = v0;
        } else {
            u32 v87 = At<u32>((void*)v0, 0x6C);
            if (!(v87 != 0x4u)) {
                goto tail10;
            }
            {
                if (!(v87 > 0x6u)) {
                    switch (v87) {
                    case 6:
                        {
                            goto tail10;
                        }
                    case 4:
                        break;
                    case 1:
                        {
                            u64 v88 = At<u64>((void*)m92, 0x0);
                            u64 v89 = At<u64>((void*)m92, 0x8);
                            u64 v90 = At<u64>((void*)m92, 0x10);
                            u64 v91 = At<u64>((void*)m92, 0x18);
                            u64 v92 = At<u64>((void*)m92, 0x20);
                            u64 v93 = At<u64>((void*)m92, 0x28);
                            u64 v94 = At<u64>(self, 0x1B4);
                            u64 v95 = At<u64>(self, 0x1BC);
                            u64 v96 = At<u64>(self, 0x1C4);
                            u64 v97 = At<u64>(self, 0x1CC);
                            v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 3);
                            [[gnu::nodebug]] v4f t76 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0);
                            [[gnu::nodebug]] v4f t77 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 1);
                            v4f t78 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t79 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 3);
                            v4f t80 = vsetq_lane_f32(vgetq_lane_f32(t79, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t81 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 3);
                            v4f t82 = vsetq_lane_f32(vgetq_lane_f32(t81, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            [[gnu::nodebug]] v4f t83 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0);
                            [[gnu::nodebug]] v4f t84 = vfmaq_laneq_f32(t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 1);
                            [[gnu::nodebug]] v4f t85 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
                            [[gnu::nodebug]] v4f t86 = vfmaq_laneq_f32(t85, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 1);
                            u64 v98 = At<u64>(self, 0x1D4);
                            u64 v99 = At<u64>(self, 0x1DC);
                            [[gnu::nodebug]] v4f t87 = vfmaq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 2);
                            [[gnu::nodebug]] v4f t88 = vfmaq_laneq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 2);
                            [[gnu::nodebug]] v4f t89 = vfmaq_laneq_f32(t84, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 2);
                            v4f t90 = vaddq_f32(t82, t87);
                            u64 v100 = At<u64>((void*)m59, 0x138);
                            u64 v101 = At<u64>((void*)m59, 0x140);
                            u64 v102 = At<u64>((void*)m59, 0x148);
                            u64 v103 = At<u64>((void*)m59, 0x150);
                            v4f t91 = vaddq_f32(t78, t88);
                            v4f t92 = vaddq_f32(t80, t89);
                            u64 v104 = At<u64>((void*)m59, 0x158);
                            u64 v105 = At<u64>((void*)m59, 0x160);
                            [[gnu::nodebug]] v4f t93 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t91, 0);
                            [[gnu::nodebug]] v4f t94 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), t91, 1);
                            [[gnu::nodebug]] v4f t95 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t92, 0);
                            [[gnu::nodebug]] v4f t96 = vfmaq_laneq_f32(t95, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), t92, 1);
                            [[gnu::nodebug]] v4f t97 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t90, 0);
                            [[gnu::nodebug]] v4f t98 = vfmaq_laneq_f32(t97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), t90, 1);
                            [[gnu::nodebug]] v4f t99 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), t91, 2);
                            [[gnu::nodebug]] v4f t100 = vfmaq_laneq_f32(t96, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), t92, 2);
                            [[gnu::nodebug]] v4f t101 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), t90, 2);
                            v4f t102 = vaddq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f32>(frame, 0x68) = vgetq_lane_f32(t102, 2);
                            v4f t103 = vaddq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t102), 0);
                            At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t103), 0);
                            At<f32>(frame, 0x78) = vgetq_lane_f32(t103, 2);
                            v4f t104 = vaddq_f32(t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
                            At<f32>(frame, 0x88) = vgetq_lane_f32(t104, 2);
                        }
                        break;
                    case 5:
                        {
                            f32 r2 = Fn_cosf(t69);
                            f32 r3 = Fn_sinf(t69);
                            f32 r4 = Fn_cosf(t70);
                            f32 r5 = Fn_sinf(t70);
                            f32 r6 = Fn_cosf(t71);
                            f32 r7 = Fn_sinf(t71);
                            [[gnu::nodebug]] f32 t105 = r3 * r5;
                            [[gnu::nodebug]] f32 t106 = r2 * r5;
                            u64 v106 = At<u64>((void*)m92, 0x20);
                            u64 v107 = At<u64>((void*)m92, 0x28);
                            [[gnu::nodebug]] f32 t107 = -(r7 * r2);
                            [[gnu::nodebug]] f32 t108 = r2 * r6;
                            [[gnu::nodebug]] f32 t109 = -(r6 * r3);
                            [[gnu::nodebug]] f32 t110 = r3 * r7;
                            [[gnu::nodebug]] f32 t111 = r4 * r6;
                            [[gnu::nodebug]] f32 t112 = r3 * r4;
                            f32 t113 = -(r5);
                            [[gnu::nodebug]] f32 t114 = r2 * r4;
                            [[gnu::nodebug]] f32 t115 = __builtin_elementwise_fma(r6, t105, t107);
                            [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(r7, t105, t108);
                            [[gnu::nodebug]] f32 t117 = __builtin_elementwise_fma(r6, t106, t110);
                            [[gnu::nodebug]] f32 t118 = __builtin_elementwise_fma(r7, t106, t109);
                            [[gnu::nodebug]] f32 t119 = r4 * r7;
                            u64 v108 = At<u64>((void*)m92, 0x0);
                            u64 v109 = At<u64>((void*)m92, 0x8);
                            u64 v110 = At<u64>((void*)m92, 0x10);
                            u64 v111 = At<u64>((void*)m92, 0x18);
                            [[gnu::nodebug]] v4f t120 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t121 = vfmaq_laneq_f32(t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t122 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t123 = vfmaq_laneq_f32(t122, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t124 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t125 = vfmaq_laneq_f32(t124, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t126 = vfmaq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t127 = vfmaq_laneq_f32(t121, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0);
                            [[gnu::nodebug]] v4f t128 = vfmaq_laneq_f32(t123, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v106), vcreate_u64(v107))), vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0);
                            v4f t129 = vaddq_f32(t127, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t130 = vaddq_f32(t128, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f32>(frame, 0x68) = vgetq_lane_f32(t129, 2);
                            At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t129), 0);
                            At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t130), 0);
                            At<f32>(frame, 0x78) = vgetq_lane_f32(t130, 2);
                            v4f t131 = vaddq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t131), 0);
                            At<f32>(frame, 0x88) = vgetq_lane_f32(t131, 2);
                        }
                        break;
                    case 2:
                        {
                            u64 v112 = At<u64>((void*)m92, 0x0);
                            u64 v113 = At<u64>((void*)m92, 0x8);
                            u64 v114 = At<u64>((void*)m92, 0x10);
                            u64 v115 = At<u64>((void*)m92, 0x18);
                            u64 v116 = At<u64>((void*)m92, 0x20);
                            u64 v117 = At<u64>((void*)m92, 0x28);
                            u64 v118 = At<u64>(self, 0x214);
                            u64 v119 = At<u64>(self, 0x21C);
                            u64 v120 = At<u64>(self, 0x224);
                            u64 v121 = At<u64>(self, 0x22C);
                            v4f t132 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 3);
                            [[gnu::nodebug]] v4f t133 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 0);
                            [[gnu::nodebug]] v4f t134 = vfmaq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 1);
                            v4f t135 = vsetq_lane_f32(vgetq_lane_f32(t132, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t136 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 3);
                            v4f t137 = vsetq_lane_f32(vgetq_lane_f32(t136, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            v4f t138 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 3);
                            v4f t139 = vsetq_lane_f32(vgetq_lane_f32(t138, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                            [[gnu::nodebug]] v4f t140 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
                            [[gnu::nodebug]] v4f t141 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 1);
                            [[gnu::nodebug]] v4f t142 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
                            [[gnu::nodebug]] v4f t143 = vfmaq_laneq_f32(t142, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 1);
                            u64 v122 = At<u64>(self, 0x234);
                            u64 v123 = At<u64>(self, 0x23C);
                            [[gnu::nodebug]] v4f t144 = vfmaq_laneq_f32(t143, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 2);
                            v4f t145 = vfmaq_laneq_f32(t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 2);
                            v4f t146 = vfmaq_laneq_f32(t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 2);
                            v4f t147 = vaddq_f32(t139, t144);
                            u64 v124 = At<u64>((void*)m59, 0x138);
                            u64 v125 = At<u64>((void*)m59, 0x140);
                            u64 v126 = At<u64>((void*)m59, 0x148);
                            u64 v127 = At<u64>((void*)m59, 0x150);
                            v4f t148 = vaddq_f32(t135, t145);
                            v4f t149 = vaddq_f32(t137, t146);
                            u64 v128 = At<u64>((void*)m59, 0x158);
                            u64 v129 = At<u64>((void*)m59, 0x160);
                            v4f t150 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t148, 0);
                            v4f t151 = vfmaq_laneq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t148, 1);
                            v4f t152 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t149, 0);
                            v4f t153 = vfmaq_laneq_f32(t152, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t149, 1);
                            v4f t154 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t147, 0);
                            v4f t155 = vfmaq_laneq_f32(t154, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t147, 1);
                            v4f t156 = vfmaq_laneq_f32(t151, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t148, 2);
                            v4f t157 = vfmaq_laneq_f32(t153, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t149, 2);
                            v4f t158 = vfmaq_laneq_f32(t155, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t147, 2);
                            v4f t159 = vaddq_f32(t156, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f32>(frame, 0x68) = vgetq_lane_f32(t159, 2);
                            v4f t160 = vaddq_f32(t157, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t159), 0);
                            At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t160), 0);
                            At<f32>(frame, 0x78) = vgetq_lane_f32(t160, 2);
                            v4f t161 = vaddq_f32(t158, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t161), 0);
                            At<f32>(frame, 0x88) = vgetq_lane_f32(t161, 2);
                        }
                        break;
                    case 0:
                        {
                            f32 r8 = Fn_cosf(t69);
                            f32 r9 = Fn_sinf(t69);
                            f32 r10 = Fn_cosf(t70);
                            f32 r11 = Fn_sinf(t70);
                            f32 r12 = Fn_cosf(t71);
                            f32 r13 = Fn_sinf(t71);
                            f32 t162 = r9 * r11;
                            f32 t163 = r8 * r11;
                            f32 t164 = r8 * r12;
                            f32 t165 = -(r13 * r8);
                            f32 t166 = -(r12 * r9);
                            f32 t167 = r9 * r13;
                            f32 t168 = r10 * r12;
                            f32 t169 = __builtin_elementwise_fma(r12, t162, t165);
                            f32 t170 = __builtin_elementwise_fma(r13, t162, t164);
                            f32 t171 = __builtin_elementwise_fma(r12, t163, t167);
                            f32 t172 = __builtin_elementwise_fma(r13, t163, t166);
                            f32 t173 = r10 * r13;
                            At<f32>(frame, 0x70) = t173;
                            At<f32>(frame, 0x74) = t170;
                            f32 t174 = r9 * r10;
                            f32 t175 = r8 * r10;
                            f32 t176 = -(r11);
                            At<f32>(frame, 0x60) = t168;
                            At<f32>(frame, 0x64) = t169;
                            At<f32>(frame, 0x68) = t171;
                            At<f32>(frame, 0x78) = t172;
                            At<f32>(frame, 0x80) = t176;
                            At<f32>(frame, 0x84) = t174;
                            At<f32>(frame, 0x88) = t175;
                        }
                        break;
                    case 3:
                        {
                            new ((frame + 0x0)) Result(Fn_InvertRigid7821C4(m61));
                            new ((frame + 0x30)) Result(Fn_Mtx34Mul5712F8(m92, (frame + 0x0)));
                            new ((frame + 0xA0)) Result(Fn_Mtx34Mul5712F8((frame + 0x30), (u8*)m59 + 0x138));
                            f32 v130 = At<f32>(frame, 0xA8);
                            At<f32>(frame, 0x68) = v130;
                            f32 v131 = At<f32>(frame, 0xB8);
                            f32 v132 = At<f32>(frame, 0xC8);
                            u64 v133 = At<u64>(frame, 0xA0);
                            u64 v134 = At<u64>(frame, 0xB0);
                            u64 v135 = At<u64>(frame, 0xC0);
                            At<u64>(frame, 0x60) = v133;
                            At<u64>(frame, 0x70) = v134;
                            At<f32>(frame, 0x78) = v131;
                            At<u64>(frame, 0x80) = v135;
                            At<f32>(frame, 0x88) = v132;
                        }
                        break;
                    }
                }
                goto tail11;
            }
            tail10:;
            {
                f32 r17 = Fn_cosf(t69);
                f32 r18 = Fn_sinf(t69);
                f32 r19 = Fn_cosf(t70);
                f32 r20 = Fn_sinf(t70);
                f32 r21 = Fn_cosf(t71);
                f32 r22 = Fn_sinf(t71);
                f32 t177 = -(r20);
                f32 t178 = r19 * r21;
                f32 t179 = r19 * r22;
                f32 t180 = r18 * r20;
                f32 t181 = -(r22 * r17);
                f32 t182 = -(r21 * r18);
                f32 t183 = r18 * r22;
                f32 t184 = __builtin_elementwise_fma(r21, t180, t181);
                v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t177, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t188 = r18 * r19;
                v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), t185, 1);
                f32 t190 = r17 * r21;
                f32 t191 = __builtin_elementwise_fma(r22, t180, t190);
                f32 t192 = r17 * r20;
                f32 t193 = __builtin_elementwise_fma(r21, t192, t183);
                f32 t194 = __builtin_elementwise_fma(r22, t192, t182);
                v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t184, vdupq_n_f32(0), 0), 0), t186, 1);
                u64 v136 = At<u64>((void*)m92, 0x20);
                u64 v137 = At<u64>((void*)m92, 0x28);
                v4f t196 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t191, vdupq_n_f32(0), 0), 0), t187, 1);
                f32 t197 = r17 * r19;
                v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), t195, 2);
                v4f t199 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 0), t189, 2);
                v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), t196, 2);
                u64 v138 = At<u64>((void*)m92, 0x0);
                u64 v139 = At<u64>((void*)m92, 0x8);
                u64 v140 = At<u64>((void*)m92, 0x10);
                u64 v141 = At<u64>((void*)m92, 0x18);
                v4f t201 = vmulq_laneq_f32(t198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 0);
                v4f t202 = vfmaq_laneq_f32(t201, t200, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 1);
                v4f t203 = vmulq_laneq_f32(t198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 0);
                v4f t204 = vfmaq_laneq_f32(t203, t200, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 1);
                v4f t205 = vmulq_laneq_f32(t198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 0);
                v4f t206 = vfmaq_laneq_f32(t205, t200, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 1);
                v4f t207 = vfmaq_laneq_f32(t204, t199, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), 2);
                v4f t208 = vfmaq_laneq_f32(t202, t199, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 2);
                v4f t209 = vfmaq_laneq_f32(t206, t199, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 2);
                v4f t210 = vaddq_f32(t207, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f32>(frame, 0x68) = vgetq_lane_f32(t210, 2);
                v4f t211 = vaddq_f32(t208, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t210), 0);
                v4f t212 = vaddq_f32(t209, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t211), 0);
                At<f32>(frame, 0x78) = vgetq_lane_f32(t211, 2);
                At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t212), 0);
                At<f32>(frame, 0x88) = vgetq_lane_f32(t212, 2);
            }
            tail11:;
            u64 v142 = self->mUnk30;
            u32 v143 = At<u32>((void*)v142, 0x74);
            u64 m147;
            if (v143 == 0x1u) {
                new ((frame + 0xA0)) Result(Fn_InvertMatrix34((u8*)self + 0x244));
                u64 v144 = At<u64>((void*)m92, 0x0);
                u64 v145 = At<u64>((void*)m92, 0x8);
                u64 v146 = At<u64>((void*)m92, 0x10);
                u64 v147 = At<u64>((void*)m92, 0x18);
                u64 v148 = At<u64>((void*)m92, 0x20);
                u64 v149 = At<u64>((void*)m92, 0x28);
                u64 v150 = At<u64>(frame, 0xC0);
                u64 v151 = At<u64>(frame, 0xC8);
                u64 v152 = At<u64>((void*)m59, 0x38);
                u64 v153 = self->mUnk30;
                u64 v154 = At<u64>(frame, 0xA0);
                u64 v155 = At<u64>(frame, 0xA8);
                u64 v156 = At<u64>(frame, 0xB0);
                u64 v157 = At<u64>(frame, 0xB8);
                v4f t213 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 0);
                v4f t214 = vfmaq_laneq_f32(t213, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 1);
                v4f t215 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), 0);
                v4f t216 = vfmaq_laneq_f32(t215, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), 1);
                v4f t217 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), 0);
                v4f t218 = vfmaq_laneq_f32(t217, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), 1);
                v4f t219 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 3);
                v4f t220 = vfmaq_laneq_f32(t214, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 2);
                v4f t221 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), 3);
                v4f t222 = vfmaq_laneq_f32(t216, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), 2);
                v4f t223 = vfmaq_laneq_f32(t218, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), 2);
                v4f t224 = vsetq_lane_f32(vgetq_lane_f32(t219, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t225 = vsetq_lane_f32(vgetq_lane_f32(t221, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t226 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), 3);
                v4f t227 = vsetq_lane_f32(vgetq_lane_f32(t226, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t228 = vaddq_f32(t224, t220);
                u64 v158 = At<u64>((void*)v152, 0x20);
                u64 v159 = At<u64>((void*)v152, 0x28);
                u64 v160 = At<u64>((void*)v152, 0x0);
                u64 v161 = At<u64>((void*)v152, 0x8);
                u64 v162 = At<u64>((void*)v152, 0x10);
                u64 v163 = At<u64>((void*)v152, 0x18);
                v4f t229 = vaddq_f32(t225, t222);
                v4f t230 = vmulq_laneq_f32(t228, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163))), 0);
                v4f t231 = vfmaq_laneq_f32(t230, t229, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163))), 1);
                v4f t232 = vaddq_f32(t227, t223);
                v4f t233 = vfmaq_laneq_f32(t231, t232, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163))), 2);
                v4f t234 = vmulq_laneq_f32(t228, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), 0);
                v4f t235 = vfmaq_laneq_f32(t234, t229, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), 1);
                v4f t236 = vmulq_laneq_f32(t228, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 0);
                v4f t237 = vfmaq_laneq_f32(t236, t229, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 1);
                v4f t238 = vfmaq_laneq_f32(t235, t232, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), 2);
                v4f t239 = vfmaq_laneq_f32(t237, t232, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 2);
                v4f t240 = vaddq_f32(t238, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f32>(frame, 0x68) = vgetq_lane_f32(t240, 2);
                v4f t241 = vaddq_f32(t233, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t242 = vaddq_f32(t239, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t240), 0);
                At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t241), 0);
                At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t242), 0);
                At<f32>(frame, 0x78) = vgetq_lane_f32(t241, 2);
                At<f32>(frame, 0x88) = vgetq_lane_f32(t242, 2);
                m147 = v153;
            } else {
                m147 = v142;
            }
            u32 v164 = At<u32>((void*)m147, 0x78);
            u64 m221;
            if (v164 == 0) {
                m221 = m147;
            } else {
                f32 v165 = At<f32>(frame, 0x68);
                f32 v166 = At<f32>(frame, 0x78);
                f32 v167 = At<f32>(frame, 0x88);
                u64 v168 = At<u64>(G_71013BFA88, 0);
                At<u64>(frame, 0x30) = v168;
                u32 v169 = At<u32>(G_71013BFA88, 0x8);
                At<u32>(frame, 0x38) = v169;
                f32 m156;
                f32 m154;
                f32 m155;
                if (v164 != 0x1u) {
                    void* m149;
                    f32 m151;
                    f32 m148;
                    f32 m150;
                    if (v164 == 0x2u) {
                        m149 = G_71013BFD50;
                        m148 = 0.0f;
                        goto tail12;
                    }
                    {
                        if (!(v164 != 0x3u)) {
                            m149 = (G_71013BFA88 + 0x24);
                            m148 = v167;
                            goto tail12;
                        }
                        m151 = v165;
                        m150 = v167;
                        goto tail13;
                    }
                    tail12:;
                    {
                        u64 v170 = At<u64>((void*)m149, 0x0);
                        u32 v171 = At<u32>((void*)m149, 0x8);
                        At<u64>(frame, 0x30) = v170;
                        At<u32>(frame, 0x38) = v171;
                        m151 = 0.0f;
                        m150 = m148;
                    }
                    tail13:;
                    m156 = m151;
                    m154 = v166;
                    m155 = m150;
                } else {
                    m156 = v165;
                    m154 = 0.0f;
                    m155 = v167;
                }
                u32 t243 = __builtin_bit_cast(u32, m156);
                u64 m208;
                if ((u32)(0x7F800000u & (u32)~t243) == 0) {
                    m208 = m147;
                } else {
                    u32 t244 = __builtin_bit_cast(u32, m154);
                    u64 m195;
                    if ((u32)(0x7F800000u & (u32)~t244) == 0) {
                        m195 = m147;
                    } else {
                        u32 t245 = __builtin_bit_cast(u32, m155);
                        u64 m182;
                        if ((u32)(0x7F800000u & (u32)~t245) == 0) {
                            m182 = m147;
                        } else {
                            f32 t246 = m154 * m154;
                            f32 t247 = __builtin_elementwise_fma(m156, m156, t246);
                            f32 v172 = G_71013BE960;
                            f32 t248 = __builtin_elementwise_fma(m155, m155, t247);
                            u64 m169;
                            if (!(t248 >= v172)) {
                                m169 = m147;
                            } else {
                                f32 v173 = At<f32>(frame, 0x6C);
                                f32 v174 = At<f32>(frame, 0x7C);
                                f32 v175 = At<f32>(frame, 0x8C);
                                f32 t249 = m156 + v173;
                                f32 t250 = m154 + v174;
                                f32 t251 = m155 + v175;
                                At<f32>(frame, 0x0) = v173;
                                At<f32>(frame, 0x4) = v174;
                                At<f32>(frame, 0x8) = v175;
                                At<f32>(frame, 0x90) = t249;
                                At<f32>(frame, 0x94) = t250;
                                At<f32>(frame, 0x98) = t251;
                                new ((frame + 0xA0)) Result(Fn_LookAt12CDEC((frame + 0x0), (frame + 0x90), (frame + 0x30), 1.9073486328125e-06f));
                                Fn_memcpy((u64)(u64)(frame + 0x60), (u64)(u64)(frame + 0xA0), 0x30);
                                u64 v176 = self->mUnk30;
                                m169 = v176;
                            }
                            m182 = m169;
                        }
                        m195 = m182;
                    }
                    m208 = m195;
                }
                m221 = m208;
            }
            m240 = m221;
        }
        m259 = m240;
    }
    tail9:;
    u32 v177 = At<u32>((void*)m259, 0x7C);
    u64 m286;
    if (v177 == 0) {
        u64 v178 = At<u64>((void*)m59, 0x38);
        f32 v179 = At<f32>((void*)v178, 0x0);
        f32 v180 = At<f32>((void*)v178, 0x4);
        f32 v181 = At<f32>((void*)v178, 0x18);
        f32 v182 = At<f32>((void*)v178, 0x20);
        f32 v183 = At<f32>((void*)v178, 0x24);
        At<f32>(frame, 0x60) = v179;
        At<f32>(frame, 0x64) = v180;
        f32 v184 = At<f32>((void*)v178, 0x8);
        At<f32>(frame, 0x68) = v184;
        f32 v185 = At<f32>((void*)v178, 0x10);
        f32 v186 = At<f32>((void*)v178, 0x14);
        f32 v187 = At<f32>((void*)v178, 0x28);
        At<f32>(frame, 0x70) = v185;
        At<f32>(frame, 0x74) = v186;
        At<f32>(frame, 0x78) = v181;
        At<f32>(frame, 0x80) = v182;
        At<f32>(frame, 0x84) = v183;
        At<f32>(frame, 0x88) = v187;
        m286 = m259;
    } else {
        u64 m271;
        if (v177 == 0x2u) {
            u64 v188 = At<u64>(frame, 0x70);
            At<u32>(frame, 0x3C) = 0x0;
            At<u32>(frame, 0x4C) = 0x0;
            f32 v189 = At<f32>(frame, 0x68);
            f32 v190 = At<f32>(frame, 0x78);
            At<u32>(frame, 0x5C) = 0x0;
            At<u64>(frame, 0x40) = v188;
            u64 v191 = At<u64>(frame, 0x80);
            f32 v192 = At<f32>(frame, 0x88);
            At<f32>(frame, 0x38) = v189;
            u64 v193 = At<u64>((void*)m59, 0x38);
            At<f32>(frame, 0x48) = v190;
            At<f32>(frame, 0x58) = v192;
            At<u64>(frame, 0x50) = v191;
            u64 v194 = At<u64>(frame, 0x60);
            f32 v195 = At<f32>((void*)v193, 0x8);
            f32 v196 = At<f32>((void*)v193, 0x18);
            u64 v197 = At<u64>((void*)v193, 0x10);
            At<u64>(frame, 0x30) = v194;
            u64 v198 = At<u64>((void*)v193, 0x0);
            At<u32>(frame, 0xC) = 0x0;
            At<u64>(frame, 0x10) = v197;
            At<u32>(frame, 0x1C) = 0x0;
            At<f32>(frame, 0x8) = v195;
            f32 v199 = At<f32>((void*)v193, 0x28);
            At<f32>(frame, 0x18) = v196;
            At<u64>(frame, 0x0) = v198;
            u64 v200 = At<u64>((void*)v193, 0x20);
            At<u32>(frame, 0x2C) = 0x0;
            At<f32>(frame, 0x28) = v199;
            At<u64>(frame, 0x20) = v200;
            new ((frame + 0xA0)) Result(Fn_Mtx34Mul5712F8((frame + 0x30), (frame + 0x0)));
            f32 v201 = At<f32>(frame, 0xA8);
            At<f32>(frame, 0x68) = v201;
            f32 v202 = At<f32>(frame, 0xB8);
            f32 v203 = At<f32>(frame, 0xC8);
            u64 v204 = At<u64>(frame, 0xA0);
            u64 v205 = At<u64>(frame, 0xB0);
            u64 v206 = At<u64>(frame, 0xC0);
            At<u64>(frame, 0x60) = v204;
            At<u64>(frame, 0x70) = v205;
            At<u64>(frame, 0x80) = v206;
            At<f32>(frame, 0x78) = v202;
            At<f32>(frame, 0x88) = v203;
            u64 v207 = self->mUnk30;
            m271 = v207;
        } else {
            m271 = m259;
        }
        m286 = m271;
    }
    u32 v208 = (u32)At<u8>((void*)m286, 0x82);
    if (v208 != 0) {
        new ((frame + 0xA0)) Result(Fn_71000AB4D8(self, a1, (frame + 0x60), (u8*)m59 + 0x138));
        Fn_memcpy((u64)(u64)(frame + 0x60), (u64)(u64)(frame + 0xA0), 0x30);
    }
    u32 v209 = self->mUnk2A0;
    u32 v210 = self->mUnk2B0;
    u32 t252 = (u32)(v209 | v210);
    if (t252 != 0) {
        f32 v211 = At<f32>(frame, 0x6C);
        f32 v212 = At<f32>(frame, 0x7C);
        f32 v213 = At<f32>(frame, 0x8C);
        At<f32>(frame, 0x0) = v211;
        At<f32>(frame, 0x4) = v212;
        At<f32>(frame, 0x8) = v213;
        u64 v214 = self->mUnk20;
        u64 v215 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x90) = v215;
        u32 v216 = At<u32>(frame, 0x8);
        At<u32>(frame, 0x98) = v216;
        f32 r29 = Fn_71000AB070((u8*)a1 + 0x38, (frame + 0x0), (u8*)self + 0x2A0, (frame + 0x90));
        u64 v217 = At<u64>((void*)v214, 0x38);
        Fn_memcpy((u64)(u64)(frame + 0xA0), v217, 0x30);
        u32 v218 = At<u32>((void*)v217, 0x38);
        u64 v219 = At<u64>((void*)v217, 0x30);
        At<u64>(frame, 0xDC) = 0x0;
        At<u32>(frame, 0xE4) = 0x0;
        At<u32>(frame, 0xD8) = v218;
        u64 v220 = (u64)(s32)self->mUnk2B0;
        At<u64>(frame, 0xD0) = v219;
        f32 m344;
        f32 m345;
        f32 m346;
        f32 m351;
        if ((u32)v220 == 0) {
            m344 = 3.4028234663852886e+38f;
            m345 = 0.0f;
            m346 = 0.0f;
            m351 = 0.0f;
        } else {
            u64 t253 = (u64)(v220 << 4);
            u64 v221 = self->mUnk2E0;
            f32 m331;
            f32 m332;
            f32 m333;
            f32 m338;
            f32 l0 = 3.4028234663852886e+38f;
            f32 l1 = 0.0f;
            f32 l2 = 0.0f;
            f32 l3 = 0.0f;
            u64 l4 = v221;
            u64 l5 = t253;
            for (;;) {
                u64 v222 = At<u64>((void*)l4, 0x0);
                f32 m319;
                f32 m320;
                f32 m321;
                f32 m326;
                if (v222 == 0) {
                    m319 = l0;
                    m320 = l1;
                    m321 = l2;
                    m326 = l3;
                } else {
                    At<u32>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x30) = 0x0;
                    u64 r31 = Fn_71000931D0((frame + 0xA0), v222, (frame + 0x0), (frame + 0x30));
                    f32 m309;
                    f32 m310;
                    f32 m311;
                    f32 m316;
                    if ((((u32)r31 >> 0) & 1) == 0) {
                        m309 = l0;
                        m310 = l1;
                        m311 = l2;
                        m316 = l3;
                    } else {
                        f32 v223 = At<f32>(frame, 0x0);
                        f32 v224 = At<f32>(frame, 0x4);
                        f32 v225 = At<f32>(frame, 0x8);
                        f32 v226 = At<f32>(frame, 0x30);
                        f32 v227 = At<f32>(frame, 0x34);
                        f32 t254 = v224 - v227;
                        f32 t255 = v223 - v226;
                        f32 v228 = At<f32>(frame, 0x38);
                        f32 t256 = t254 * t254;
                        f32 t257 = v225 - v228;
                        f32 t258 = __builtin_elementwise_fma(t255, t255, t256);
                        f32 t259 = __builtin_elementwise_fma(t257, t257, t258);
                        f32 m303;
                        f32 m304;
                        f32 m305;
                        f32 m306;
                        if (!(t259 < l0)) {
                            m303 = l0;
                            m304 = l1;
                            m305 = l2;
                            m306 = l3;
                        } else {
                            m303 = t259;
                            m304 = v227;
                            m305 = v226;
                            m306 = v228;
                        }
                        m309 = m303;
                        m310 = m304;
                        m311 = m305;
                        m316 = m306;
                    }
                    m319 = m309;
                    m320 = m310;
                    m321 = m311;
                    m326 = m316;
                }
                u64 t260 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    f32 nl0 = m319;
                    f32 nl1 = m320;
                    f32 nl2 = m321;
                    f32 nl3 = m326;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 nl5 = t260;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m331 = m319;
                    m332 = m320;
                    m333 = m321;
                    m338 = m326;
                    break;
                }
            }
            m344 = m331;
            m345 = m332;
            m346 = m333;
            m351 = m338;
        }
        f32 v229 = At<f32>(frame, 0x90);
        f32 v230 = At<f32>(frame, 0x94);
        f32 v231 = At<f32>(frame, 0x98);
        f32 t261 = (r29 < m344) ? v230 : m345;
        f32 t262 = (r29 < m344) ? v229 : m346;
        At<f32>(frame, 0x7C) = t261;
        At<f32>(frame, 0x6C) = t262;
        f32 t263 = (r29 < m344) ? v231 : m351;
        At<f32>(frame, 0x8C) = t263;
    }
    u64 v232 = At<u64>((void*)m59, 0x38);
    f32 v233 = At<f32>(frame, 0x60);
    f32 v234 = At<f32>((void*)v232, 0x0);
    f32 t264 = __builtin_fabsf(v233 - v234);
    u64 m405;
    if (!(t264 < 1.1920928955078125e-07f)) {
        goto tail14;
    }
    {
        f32 v235 = At<f32>(frame, 0x64);
        f32 v236 = At<f32>((void*)v232, 0x4);
        f32 t265 = __builtin_fabsf(v235 - v236);
        if (!(t265 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v237 = At<f32>(frame, 0x68);
        f32 v238 = At<f32>((void*)v232, 0x8);
        f32 t266 = __builtin_fabsf(v237 - v238);
        if (!(t266 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v239 = At<f32>(frame, 0x6C);
        f32 v240 = At<f32>((void*)v232, 0xC);
        f32 t267 = __builtin_fabsf(v239 - v240);
        if (!(t267 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v241 = At<f32>(frame, 0x70);
        f32 v242 = At<f32>((void*)v232, 0x10);
        f32 t268 = __builtin_fabsf(v241 - v242);
        if (!(t268 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v243 = At<f32>(frame, 0x74);
        f32 v244 = At<f32>((void*)v232, 0x14);
        f32 t269 = __builtin_fabsf(v243 - v244);
        if (!(t269 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v245 = At<f32>(frame, 0x78);
        f32 v246 = At<f32>((void*)v232, 0x18);
        f32 t270 = __builtin_fabsf(v245 - v246);
        if (!(t270 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v247 = At<f32>(frame, 0x7C);
        f32 v248 = At<f32>((void*)v232, 0x1C);
        f32 t271 = __builtin_fabsf(v247 - v248);
        if (!(t271 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v249 = At<f32>(frame, 0x80);
        f32 v250 = At<f32>((void*)v232, 0x20);
        f32 t272 = __builtin_fabsf(v249 - v250);
        if (!(t272 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v251 = At<f32>(frame, 0x84);
        f32 v252 = At<f32>((void*)v232, 0x24);
        f32 t273 = __builtin_fabsf(v251 - v252);
        if (!(t273 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v253 = At<f32>(frame, 0x88);
        f32 v254 = At<f32>((void*)v232, 0x28);
        f32 t274 = __builtin_fabsf(v253 - v254);
        if (!(t274 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        f32 v255 = At<f32>(frame, 0x8C);
        f32 v256 = At<f32>((void*)v232, 0x2C);
        f32 t275 = __builtin_fabsf(v255 - v256);
        if (!(t275 < 1.1920928955078125e-07f)) {
            goto tail14;
        }
        m405 = v232;
        goto tail25;
    }
    tail14:;
    {
        Floats4f r32 = Fn_memcpy(v232, (u64)(u64)(frame + 0x60), 0x30);
        f32 v257 = At<f32>(frame, 0x6C);
        f32 v258 = At<f32>(frame, 0x7C);
        f32 v259 = At<f32>(frame, 0x8C);
        u64 v260 = At<u64>((void*)m59, 0x38);
        At<f32>((void*)v260, 0x3C) = v257;
        At<f32>((void*)v260, 0x40) = v258;
        At<f32>((void*)v260, 0x44) = v259;
        u64 v261 = At<u64>((void*)m59, 0x178);
        u64 m394;
        if (v261 != 0) {
            u64 m387;
            f32 l6 = v257;
            f32 l7 = v258;
            f32 l8 = v259;
            f32 l9 = r32.f3;
            u64 l10 = v261;
            for (;;) {
                u64 v262 = At<u64>((void*)l10, 0x18);
                u64 v263 = At<u64>((void*)l10, 0x20);
                u64 v264 = At<u64>((void*)l10, 0x28);
                u64 t276 = (u64)(v262 + (u64)((s64)v264 >> 1));
                u64 m381;
                if ((((u32)v264 >> 0) & 1) == 0) {
                    m381 = v263;
                } else {
                    u64 v265 = At<u64>((void*)t276, 0x0);
                    u64 t277 = (u64)((u8*)v265) + v263;
                    u64 v266 = At<u64>((void*)t277, 0x0);
                    m381 = v266;
                }
                u64 v267 = At<u64>((void*)l10, 0x10);
                Floats4f r33 = ((Floats4f (*)(u64, void*, f32, f32, f32))m381)(t276, m59, l6, l7, l8);
                if (v267 == 0) {
                    m387 = 0x0;
                    break;
                } else {
                    f32 nl6 = r33.f0;
                    f32 nl7 = r33.f1;
                    f32 nl8 = r33.f2;
                    f32 nl9 = r33.f3;
                    u64 nl10 = v267;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
            m394 = m387;
        } else {
            m394 = 0x0;
        }
        m405 = m394;
    }
    tail25:;
}

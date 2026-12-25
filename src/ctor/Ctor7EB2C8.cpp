// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv on 300 hand-made states (tools/synth/Aim7EB2C8.py, --real --no-step-in, MP4_EQUIV_ARITY from the spec,
// MP4_EQUIV_POINTEE_AT=0x7100091E70=4): REAL-EQUAL at 99 % / 99 % (uncovered: a zero target direction). Break tests
// caught (12 of 12): the settings +0x308 / +0x30C / +0x310, the cached-pose flag set and clear, the length limit 96,
// both SetValue(0xE) calls, the collision table mask, the contact id offset, the poster flag byte and its '&'.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB64[] __asm__("g_71013BEB64") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100091E70(u64, u64, void*, u64, u64, u32, void*, void*, u64) __asm__("Fn_7100091E70");
Result Fn_71002645B0(u64, void*) __asm__("Fn_71002645B0");
u64 Fn_7100498A30(u64, u64, void*) __asm__("Fn_7100498A30");
void Fn_Init7EBED4(u64) __asm__("_Z10Init7EBED4P9Obj7EBED4mmmmmmmffffffff");
Result Fn_LookAt12CDEC(void*, u64, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats4f Fn_NodeTreeNode_SetValue(u64, u32) __asm__("_ZN12NodeTreeNode8SetValueEs");
u64 Fn_Poster14F620_Post(u64, u32, f64) __asm__("_ZN12Poster14F6204PostEhd");
f64 Fn_acos(f64) __asm__("acos");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
f64 Fn_sin(f64) __asm__("sin");

struct Obj7EB2C8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x38];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x38];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x8];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x3];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x73];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    u8 mUnk160;  // 0x160
    u8 mPad161[0x7];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x8];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    u8 mUnk194;  // 0x194
};

void Init7EB2C8(Obj7EB2C8* self, u8* a1, u8* a2, f32 f0);

// 0x71007EB2C8
void Init7EB2C8(Obj7EB2C8* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xD70];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x1F0);
    u64 m474;
    if (!(v1 == 0)) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v0, 0x1F8);
        if (v2 != 0) {
            goto tail0;
        }
        u64 v3 = At<u64>((void*)v0, 0x200);
        if (v3 != 0) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v0, 0x208);
        if (v4 != 0) {
            goto tail0;
        }
        m474 = (u64)(u64)self;
        goto tail3;
    }
    tail0:;
    {
        u32 v5 = (u32)self->mUnk9C;
        u64 m399;
        u64 m443;
        if (v5 != 0) {
            m399 = (u64)(u64)self;
            goto tail4;
        }
        {
            u32 v6 = (u32)self->mUnk98;
            if (v6 == 0) {
                m399 = (u64)(u64)self;
                goto tail4;
            }
            u64 v7 = At<u64>(a2, 0x0);
            u64 v8 = At<u64>((void*)v7, 0xF8);
            u64 r0 = ((u64 (*)(void*))v8)(a2);
            if (!((((u32)r0 >> 0) & 1) == 0)) {
                m399 = r0;
                goto tail4;
            }
            u64 v9 = At<u64>(a2, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            u64 r1 = ((u64 (*)(void*))v10)(a2);
            u64 v11 = self->mUnk128;
            u64 t0 = (u64)(((u32)r1 == 0xB692D28Bu) ? (u64)(u64)a2 : 0x0ull);
            f32 v12 = At<f32>((void*)t0, 0x9D8);
            f32 v13 = At<f32>((void*)t0, 0x9D4);
            u32 v14 = At<u32>((void*)t0, 0x9E4);
            f32 t1 = v12 - v13;
            f32 t2 = 0.0f - t1;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
            f32 t4 = t3 + -96.0f;
            f32 t5 = ((!(t4 >= 0.0f)) ? (s32)v14 < (s32)0x1u : 1) ? t3 : 96.0f;
            if (!(v11 == 0)) {
                u64 v15 = At<u64>(a2, 0x20);
                u64 v16 = At<u64>((void*)v15, 0x38);
                Fn_7100498A30(v11, v16, G_71013CB16C);
                u64 v17 = self->mUnk110;
                At<f32>((void*)v17, 0x0) = t5;
            }
            u64 v18 = self->mUnk120;
            if (!(v18 == 0)) {
                u64 v19 = At<u64>((void*)v18, 0x0);
                Fn_NodeTreeNode_SetValue(v19, 0xE);
            }
            At<u64>(frame, 0xA48) = 0x0;
            At<u64>(frame, 0xA50) = 0x0;
            At<u8>(frame, 0xA64) = 0x0;
            At<void*>(frame, 0x130) = (frame + 0xFC);
            At<void*>(frame, 0xA58) = (frame + 0x144);
            At<u32>(frame, 0xA68) = 0x0;
            At<u32>(frame, 0xCC8) = 0xFFFFFFFF;
            u64 v20 = At<u64>(a2, 0x0);
            At<u64>(frame, 0xCB0) = 0x0;
            At<u32>(frame, 0xA60) = 0x0;
            At<u64>(frame, 0xCB8) = 0x0;
            At<void*>(frame, 0xCC0) = (frame + 0xA6C);
            u64 v21 = At<u64>((void*)v20, 0x68);
            At<u32>(frame, 0xF0) = 0x0;
            At<u8>(frame, 0xF4) = 0x0;
            At<u32>(frame, 0xF8) = 0x0;
            At<u32>(frame, 0x138) = 0x0;
            At<u8>(frame, 0x13C) = 0x0;
            At<u32>(frame, 0x140) = 0x0;
            At<u64>(frame, 0x120) = 0x0;
            At<u64>(frame, 0x128) = 0x0;
            u64 r4 = ((u64 (*)(void*, f32, f32, f32))v21)(a2, JUNK_S(0), JUNK_S(1), JUNK_S(2));
            u64 v22 = At<u64>(a1, 0x6F02B8);
            f32 m311;
            u64 m313;
            if (v22 == 0) {
                m311 = 0.0f;
                m313 = r4;
            } else {
                u32 v23 = At<u32>((void*)r4, 0x140);
                f32 m291;
                u64 m293;
                if ((u32)(v23 + 0x1u) == 0) {
                    m291 = 0.0f;
                    m293 = r4;
                } else {
                    u64 t6 = (u64)((u64)v23 & 0x7FFull);
                    u64 t7 = (u64)&((u64*)(v22))[t6];
                    u64 v24 = At<u64>((void*)t7, 0x10);
                    f32 m271;
                    u64 m273;
                    if (v24 == 0) {
                        m271 = 0.0f;
                        m273 = r4;
                    } else {
                        u32 v25 = At<u32>((void*)v24, 0x0);
                        f32 m251;
                        u64 m253;
                        if (v25 != v23) {
                            m251 = 0.0f;
                            m253 = r4;
                        } else {
                            u64 v26 = At<u64>(a2, 0x20);
                            At<f32>(frame, 0xD3C) = t5;
                            u64 v27 = At<u64>((void*)v26, 0x38);
                            Fn_memcpy((frame + 0xC0), v27, 0x30);
                            u32 v28 = (u32)self->mUnk194;
                            f32 m18;
                            f32 m21;
                            f32 m20;
                            if (v28 != 0) {
                                f32 v29 = self->mUnk188;
                                f32 v30 = self->mUnk18C;
                                f32 v31 = self->mUnk190;
                                m18 = v29;
                                m21 = v30;
                                m20 = v31;
                            } else {
                                u64 v32 = At<u64>(a1, 0x6F0298);
                                u64 v33 = At<u64>((void*)v32, 0x8);
                                u32 v34 = At<u32>((void*)v33, 0x8);
                                u64 t8 = (u64)((u64)v34 & 0x1FFFFull);
                                u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
                                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                                u64 v35 = At<u64>((void*)t10, 0x0);
                                f32 v36 = At<f32>(G_71013BEB64, 0);
                                u64 v37 = At<u64>((void*)v35, 0x38);
                                f32 v38 = At<f32>((void*)v37, 0x8);
                                f32 v39 = At<f32>((void*)v37, 0x18);
                                f32 v40 = At<f32>((void*)v37, 0x28);
                                f32 t11 = v38 * v36;
                                f32 t12 = v39 * v36;
                                f32 t13 = v40 * v36;
                                f32 v41 = At<f32>((void*)v37, 0x3C);
                                f32 v42 = At<f32>((void*)v37, 0x40);
                                f32 t14 = t11 + v41;
                                f32 t15 = t12 + v42;
                                f32 v43 = At<f32>((void*)v37, 0x44);
                                f32 t16 = t13 + v43;
                                m18 = t14;
                                m21 = t15;
                                m20 = t16;
                            }
                            f32 v44 = At<f32>(frame, 0xCC);
                            f32 t17 = m18 - v44;
                            u32 t18 = __builtin_bit_cast(u32, t17);
                            v4f m37;
                            f32 m35;
                            f32 m39;
                            if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                                goto tail6;
                            }
                            {
                                f32 v45 = At<f32>(frame, 0xDC);
                                f32 t19 = m21 - v45;
                                u32 t20 = __builtin_bit_cast(u32, t19);
                                if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                                    goto tail6;
                                }
                                f32 v46 = At<f32>(frame, 0xEC);
                                f32 t21 = m20 - v46;
                                u32 t22 = __builtin_bit_cast(u32, t21);
                                if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                                    goto tail6;
                                }
                                f32 t23 = t19 * t19;
                                f32 t24 = __builtin_elementwise_fma(t17, t17, t23);
                                f32 t25 = __builtin_elementwise_fma(t21, t21, t24);
                                f32 v47 = At<f32>(G_71013BE960, 0);
                                v4f m27;
                                f32 m25;
                                f32 m29;
                                if (!(t25 >= v47)) {
                                    m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m25 = 0.0f;
                                    m29 = 0.0f;
                                } else {
                                    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 1);
                                    f64 t27 = __builtin_bit_cast(f64, (u64)t22);
                                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                    v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t26), 1));
                                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                                    v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                                    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                                    v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                                    v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                                    v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
                                    v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                                    v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
                                    f32 t41 = vgetq_lane_f32(t40, 2);
                                    f32 t42 = vgetq_lane_f32(t40, 1);
                                    m27 = t40;
                                    m25 = t42;
                                    m29 = t41;
                                }
                                m37 = m27;
                                m35 = m25;
                                m39 = m29;
                                goto tail8;
                            }
                            tail6:;
                            {
                                m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m35 = 0.0f;
                                m39 = 0.0f;
                            }
                            tail8:;
                            At<f32>(frame, 0xB4) = vgetq_lane_f32(m37, 0);
                            At<f32>(frame, 0xB8) = m35;
                            u64 v48 = self->mUnk168;
                            u64 v49 = self->mUnk178;
                            At<f32>(frame, 0xBC) = m39;
                            u32 v50 = At<u32>((void*)v24, 0x0);
                            u64 v51 = At<u64>((void*)v24, 0x168);
                            At<void*>(frame, 0x0) = (frame + 0xF0);
                            u64 r6 = Fn_7100091E70(v22, v51, (frame + 0xC0), v49, v48, (u64)v50, (frame + 0xB4), (frame + 0xD3C), (u64)At<void*>(frame, 0x0));
                            u32 v52 = At<u32>(frame, 0xA60);
                            f32 m231;
                            u64 m233;
                            if ((s32)v52 < (s32)0x1u) {
                                u64 v53 = self->mUnk120;
                                u64 m46;
                                if (v53 == 0) {
                                    m46 = r6;
                                } else {
                                    u64 v54 = At<u64>((void*)v53, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x88);
                                    u64 r7 = ((u64 (*)(u64, u32))v56)(v54, 0x0);
                                    m46 = r7;
                                }
                                self->mUnk160 = 0x0;
                                m231 = 0.0f;
                                m233 = m46;
                            } else {
                                u64 v57 = At<u64>(a2, 0x0);
                                u64 v58 = At<u64>(frame, 0xA58);
                                u64 v59 = At<u64>((void*)v57, 0x68);
                                u64 r8 = ((u64 (*)(void*))v59)(a2);
                                u32 v60 = At<u32>((void*)v58, 0x34);
                                u32 v61 = At<u32>((void*)r8, 0x18);
                                u64 v62 = At<u64>(a2, 0x0);
                                u64 t43 = (u64)((v60 == v61) ? v58 : (u64)((u64)v58 + 0x48));
                                u64 v63 = At<u64>((void*)v62, 0x68);
                                u64 r9 = ((u64 (*)(void*))v63)(a2);
                                u32 v64 = At<u32>((void*)v58, 0x34);
                                u32 v65 = At<u32>((void*)r9, 0x18);
                                u64 m49;
                                if (v64 == v65) {
                                    m49 = (u64)((u64)v58 + 0x48);
                                } else {
                                    m49 = v58;
                                }
                                u64 v66 = (u64)(s16)At<u16>((void*)t43, 0x4);
                                u64 v67 = At<u64>(frame, 0xCC0);
                                u64 t44 = (u64)(v67 + (u64)(s64)(s32)(u32)v66 * (u64)(s64)(s32)0xCu);
                                u64 v68 = self->mUnk120;
                                u64 m199;
                                if (v68 == 0) {
                                    m199 = r9;
                                } else {
                                    new ((frame + 0x84)) Result(Fn_71002645B0(t44, (u8*)m49 + 0x8));
                                    u32 v69 = (u32)self->mUnk160;
                                    if (!(v69 == 0)) {
                                        f32 v70 = At<f32>(frame, 0x90);
                                        f32 v71 = At<f32>(frame, 0xA0);
                                        f32 v72 = self->mUnk13C;
                                        f32 t45 = v70 - v72;
                                        f32 v73 = self->mUnk14C;
                                        f32 v74 = At<f32>(frame, 0xB0);
                                        f32 v75 = self->mUnk15C;
                                        f32 t46 = v71 - v73;
                                        f32 t47 = v74 - v75;
                                        [[gnu::nodebug]] f32 t48 = t46 * t46;
                                        u64 v76 = self->mUnk08;
                                        f32 t49 = __builtin_elementwise_fma(t45, t45, t48);
                                        f32 v77 = At<f32>((void*)v76, 0x310);
                                        f32 t50 = __builtin_elementwise_fma(t47, t47, t49);
                                        f32 t51 = v77 * v77;
                                        if (!(!(t50 <= t51))) {
                                            f32 v78 = self->mUnk130;
                                            v4f t52 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 v79 = self->mUnk144;
                                            At<u32>(frame, 0x60) = 0x0;
                                            f32 v80 = self->mUnk158;
                                            At<u32>(frame, 0x70) = 0x0;
                                            At<u32>(frame, 0x80) = 0x0;
                                            f32 v81 = At<f32>((void*)v76, 0x308);
                                            f32 t53 = v78 + v79;
                                            f32 v82 = self->mUnk134;
                                            f32 v83 = self->mUnk138;
                                            At<f32>(frame, 0x54) = v78;
                                            At<f32>(frame, 0x58) = v82;
                                            At<f32>(frame, 0x5C) = v83;
                                            At<f32>(frame, 0x7C) = v80;
                                            f32 t54 = t53 + v80;
                                            f32 v84 = self->mUnk140;
                                            f32 v85 = self->mUnk148;
                                            f32 v86 = self->mUnk150;
                                            f32 v87 = self->mUnk154;
                                            At<f32>(frame, 0x64) = v84;
                                            At<f32>(frame, 0x68) = v79;
                                            At<f32>(frame, 0x6C) = v85;
                                            At<f32>(frame, 0x74) = v86;
                                            At<f32>(frame, 0x78) = v87;
                                            f32 m55;
                                            f32 m54;
                                            f32 m56;
                                            f32 m50;
                                            if (!(t54 > 0.0f)) {
                                                u64 t55 = (u64)((v79 > v78) ? 0x14ull : 0x0ull);
                                                u32 t56 = (u32)((v79 > v78) ? 1 : 0);
                                                u64 t57 = (u64)((frame + 0x54)) + t55;
                                                f32 v88 = At<f32>((void*)t57, 0x0);
                                                u32 t58 = (u32)((v80 > v88) ? 0x2u : t56);
                                                u32 t59 = (u32)(t58 | (t58 << 2));
                                                u64 t60 = (u64)(G_71013CE3EC) + ((u64)(u32)t58 << 2);
                                                u64 v89 = (u64)(s32)At<u32>((void*)t60, 0x0);
                                                u64 t61 = (u64)&((f32*)((frame + 0x54)))[(u64)(u32)t59];
                                                f32 v90 = At<f32>((void*)t61, 0x0);
                                                u64 t62 = (u64)(G_71013CE3EC) + (v89 << 2);
                                                u64 v91 = (u64)(s32)At<u32>((void*)t62, 0x0);
                                                u32 t63 = (u32)((u32)v89 + ((u32)v89 << 2));
                                                u32 t64 = (u32)((t58 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v89 & 0x3FFFFFFF) << 2));
                                                u64 t65 = (u64)((frame + 0x54)) + ((u64)(s32)t63 << 2);
                                                f32 v92 = At<f32>((void*)t65, 0x0);
                                                u32 t66 = (u32)((u32)v91 + ((u32)v91 << 2));
                                                u64 t67 = (u64)((frame + 0x54)) + ((u64)(s32)t66 << 2);
                                                f32 v93 = At<f32>((void*)t67, 0x0);
                                                f32 t68 = v92 + v93;
                                                f64 v94 = At<f64>(G_71013BF2E0, 0);
                                                f32 t69 = v90 - t68;
                                                f32 t70 = t69 + 1.0f;
                                                v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t52, 0);
                                                v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t73 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t72)), vdup_n_f32(0));
                                                v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
                                                v4f t75 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t72, t74)), vdup_n_f32(0));
                                                v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t75)), vdup_n_f32(0));
                                                v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
                                                v4f t78 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t72, t77)), vdup_n_f32(0));
                                                v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t78)), vdup_n_f32(0));
                                                f32 t80 = t70 * vgetq_lane_f32(t79, 0);
                                                f32 t81 = 0.5f * vgetq_lane_f32(t79, 0);
                                                f32 t82 = t80 * 0.5f;
                                                u64 t83 = (u64)((frame + 0xCD4)) + ((u64)(u32)t58 << 2);
                                                At<f32>((void*)t83, 0x0) = t82;
                                                u64 t84 = (u64)((frame + 0x54)) + ((u64)(s32)t64 << 2);
                                                f32 v95 = At<f32>((void*)t84, 0x0);
                                                u32 t85 = (u32)((u32)v89 + (t58 << 2));
                                                u64 t86 = (u64)((frame + 0x54)) + ((u64)(s32)t85 << 2);
                                                f32 v96 = At<f32>((void*)t86, 0x0);
                                                u32 t87 = (u32)((u32)v91 + (t58 << 2));
                                                u32 t88 = (u32)((t58 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v91 & 0x3FFFFFFF) << 2));
                                                f32 t89 = v95 + v96;
                                                u64 t90 = (u64)((frame + 0x54)) + ((u64)(s32)t87 << 2);
                                                f32 v97 = At<f32>((void*)t90, 0x0);
                                                f32 t91 = t81 * t89;
                                                u64 t92 = (u64)((frame + 0x54)) + ((u64)(s32)t88 << 2);
                                                f32 v98 = At<f32>((void*)t92, 0x0);
                                                u32 t93 = (u32)((u32)v89 + ((u32)v91 << 2));
                                                f32 t94 = v98 + v97;
                                                f32 t95 = t81 * t94;
                                                u64 t96 = (u64)((frame + 0xCD4)) + (v89 << 2);
                                                At<f32>((void*)t96, 0x0) = t91;
                                                u64 t97 = (u64)((frame + 0xCD4)) + (v91 << 2);
                                                At<f32>((void*)t97, 0x0) = t95;
                                                u64 t98 = (u64)((frame + 0x54)) + ((u64)(s32)t93 << 2);
                                                f32 v99 = At<f32>((void*)t98, 0x0);
                                                u32 t99 = (u32)((u32)v91 + ((u32)v89 << 2));
                                                f32 v100 = At<f32>(frame, 0xCDC);
                                                u64 t100 = (u64)((frame + 0x54)) + ((u64)(s32)t99 << 2);
                                                f32 v101 = At<f32>((void*)t100, 0x0);
                                                f32 t101 = v99 - v101;
                                                f32 t102 = t81 * t101;
                                                f32 v102 = At<f32>(frame, 0xCD4);
                                                f32 v103 = At<f32>(frame, 0xCD8);
                                                m55 = v102;
                                                m54 = t102;
                                                m56 = v103;
                                                m50 = v100;
                                            } else {
                                                f32 t103 = t54 + 1.0f;
                                                f64 v104 = At<f64>(G_71013BF2E0, 0);
                                                f32 t104 = v87 - v85;
                                                f32 t105 = v83 - v86;
                                                f32 t106 = v84 - v82;
                                                v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t52, 0);
                                                v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t109 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t108)), vdup_n_f32(0));
                                                v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
                                                v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t110)), vdup_n_f32(0));
                                                v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));
                                                v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
                                                v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t113)), vdup_n_f32(0));
                                                v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));
                                                f32 t116 = t103 * vgetq_lane_f32(t115, 0);
                                                f32 t117 = 0.5f * vgetq_lane_f32(t115, 0);
                                                f32 t118 = t116 * 0.5f;
                                                f32 t119 = t104 * t117;
                                                f32 t120 = t105 * t117;
                                                f32 t121 = t106 * t117;
                                                m55 = t119;
                                                m54 = t118;
                                                m56 = t120;
                                                m50 = t121;
                                            }
                                            f32 t122 = 1.0f - v81;
                                            f32 v105 = At<f32>(frame, 0xAC);
                                            f32 t123 = v70 * v81;
                                            f32 t124 = v71 * v81;
                                            f32 v106 = At<f32>(frame, 0x8C);
                                            f32 t125 = v74 * v81;
                                            f32 v107 = At<f32>(frame, 0x84);
                                            f32 v108 = At<f32>(frame, 0x88);
                                            f32 v109 = At<f32>(frame, 0x94);
                                            f32 v110 = At<f32>(frame, 0x98);
                                            At<u32>(frame, 0x60) = 0x0;
                                            v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m55, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m54, vdupq_n_f32(0), 0), 1);
                                            At<u32>(frame, 0x70) = 0x0;
                                            f32 t127 = v107 + v110;
                                            f32 v111 = At<f32>(frame, 0x9C);
                                            At<f32>(frame, 0x54) = v107;
                                            At<f32>(frame, 0x58) = v108;
                                            f32 v112 = At<f32>(frame, 0xA4);
                                            f32 v113 = At<f32>(frame, 0xA8);
                                            At<f32>(frame, 0x5C) = v106;
                                            At<f32>(frame, 0x64) = v109;
                                            At<f32>(frame, 0x68) = v110;
                                            At<f32>(frame, 0x6C) = v111;
                                            At<f32>(frame, 0x74) = v112;
                                            At<f32>(frame, 0x78) = v113;
                                            At<f32>(frame, 0x7C) = v105;
                                            At<u32>(frame, 0x80) = 0x0;
                                            f32 t128 = t127 + v105;
                                            v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m56, vdupq_n_f32(0), 0), 0), t126, 2);
                                            f32 m70;
                                            f32 m69;
                                            f32 m65;
                                            f32 m63;
                                            if (!(t128 > 0.0f)) {
                                                u64 t130 = (u64)((v110 > v107) ? 0x14ull : 0x0ull);
                                                u32 t131 = (u32)((v110 > v107) ? 1 : 0);
                                                u64 t132 = (u64)((frame + 0x54)) + t130;
                                                f32 v114 = At<f32>((void*)t132, 0x0);
                                                u32 t133 = (u32)((v105 > v114) ? 0x2u : t131);
                                                u32 t134 = (u32)(t133 | (t133 << 2));
                                                u64 t135 = (u64)(G_71013CE3EC) + ((u64)(u32)t133 << 2);
                                                u64 v115 = (u64)(s32)At<u32>((void*)t135, 0x0);
                                                u64 t136 = (u64)((frame + 0x54)) + ((u64)(u32)t134 << 2);
                                                f32 v116 = At<f32>((void*)t136, 0x0);
                                                u64 t137 = (u64)(G_71013CE3EC) + (v115 << 2);
                                                u64 v117 = (u64)(s32)At<u32>((void*)t137, 0x0);
                                                u32 t138 = (u32)((u32)v115 + ((u32)v115 << 2));
                                                u64 t139 = (u64)((frame + 0x54)) + ((u64)(s32)t138 << 2);
                                                f32 v118 = At<f32>((void*)t139, 0x0);
                                                u32 t140 = (u32)((u32)v117 + ((u32)v117 << 2));
                                                u64 t141 = (u64)((frame + 0x54)) + ((u64)(s32)t140 << 2);
                                                f32 v119 = At<f32>((void*)t141, 0x0);
                                                u32 t142 = (u32)((t133 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v115 & 0x3FFFFFFF) << 2));
                                                f32 t143 = v118 + v119;
                                                f32 t144 = v116 - t143;
                                                f64 v120 = At<f64>(G_71013BF2E0, 0);
                                                f32 t145 = t144 + 1.0f;
                                                v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), t52, 0);
                                                v4f t147 = vcombine_f32(vget_low_f32(vmaxq_f32(t146, vreinterpretq_f32_f64(vsetq_lane_f64(v120, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t148 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t147)), vdup_n_f32(0));
                                                v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t148, t148)), vdup_n_f32(0));
                                                v4f t150 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t147, t149)), vdup_n_f32(0));
                                                v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t148, t150)), vdup_n_f32(0));
                                                v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t151)), vdup_n_f32(0));
                                                v4f t153 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t147, t152)), vdup_n_f32(0));
                                                v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t153)), vdup_n_f32(0));
                                                f32 t155 = t145 * vgetq_lane_f32(t154, 0);
                                                f32 t156 = 0.5f * vgetq_lane_f32(t154, 0);
                                                f32 t157 = t155 * 0.5f;
                                                u64 t158 = (u64)((frame + 0xCD4)) + ((u64)(u32)t133 << 2);
                                                At<f32>((void*)t158, 0x0) = t157;
                                                u64 t159 = (u64)((frame + 0x54)) + ((u64)(s32)t142 << 2);
                                                f32 v121 = At<f32>((void*)t159, 0x0);
                                                u32 t160 = (u32)((u32)v115 + (t133 << 2));
                                                u64 t161 = (u64)((frame + 0x54)) + ((u64)(s32)t160 << 2);
                                                f32 v122 = At<f32>((void*)t161, 0x0);
                                                u32 t162 = (u32)((u32)v117 + (t133 << 2));
                                                u32 t163 = (u32)((t133 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v117 & 0x3FFFFFFF) << 2));
                                                f32 t164 = v121 + v122;
                                                u64 t165 = (u64)((frame + 0x54)) + ((u64)(s32)t162 << 2);
                                                f32 v123 = At<f32>((void*)t165, 0x0);
                                                f32 t166 = t156 * t164;
                                                u64 t167 = (u64)((frame + 0x54)) + ((u64)(s32)t163 << 2);
                                                f32 v124 = At<f32>((void*)t167, 0x0);
                                                f32 t168 = v124 + v123;
                                                u64 t169 = (u64)((frame + 0xCD4)) + (v115 << 2);
                                                At<f32>((void*)t169, 0x0) = t166;
                                                f32 t170 = t156 * t168;
                                                u64 t171 = (u64)((frame + 0xCD4)) + (v117 << 2);
                                                At<f32>((void*)t171, 0x0) = t170;
                                                u32 t172 = (u32)((u32)v115 + ((u32)v117 << 2));
                                                u64 t173 = (u64)((frame + 0x54)) + ((u64)(s32)t172 << 2);
                                                f32 v125 = At<f32>((void*)t173, 0x0);
                                                u32 t174 = (u32)((u32)v117 + ((u32)v115 << 2));
                                                u64 t175 = (u64)((frame + 0x54)) + ((u64)(s32)t174 << 2);
                                                f32 v126 = At<f32>((void*)t175, 0x0);
                                                f32 t176 = v125 - v126;
                                                f32 v127 = At<f32>(frame, 0xCDC);
                                                f32 t177 = t156 * t176;
                                                f32 v128 = At<f32>(frame, 0xCD4);
                                                f32 v129 = At<f32>(frame, 0xCD8);
                                                m70 = v128;
                                                m69 = t177;
                                                m65 = v129;
                                                m63 = v127;
                                            } else {
                                                f32 t178 = t128 + 1.0f;
                                                f64 v130 = At<f64>(G_71013BF2E0, 0);
                                                f32 t179 = v106 - v112;
                                                f32 t180 = v109 - v108;
                                                v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), t52, 0);
                                                v4f t182 = vcombine_f32(vget_low_f32(vmaxq_f32(t181, vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t183 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t182)), vdup_n_f32(0));
                                                v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t183)), vdup_n_f32(0));
                                                v4f t185 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t182, t184)), vdup_n_f32(0));
                                                v4f t186 = vcombine_f32(vget_low_f32(vmulq_f32(t183, t185)), vdup_n_f32(0));
                                                v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t186, t186)), vdup_n_f32(0));
                                                v4f t188 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t182, t187)), vdup_n_f32(0));
                                                v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(t186, t188)), vdup_n_f32(0));
                                                f32 t190 = t178 * vgetq_lane_f32(t189, 0);
                                                f32 t191 = 0.5f * vgetq_lane_f32(t189, 0);
                                                f32 t192 = v113 - v111;
                                                f32 t193 = t190 * 0.5f;
                                                f32 t194 = t192 * t191;
                                                f32 t195 = t179 * t191;
                                                f32 t196 = t180 * t191;
                                                m70 = t194;
                                                m69 = t193;
                                                m65 = t195;
                                                m63 = t196;
                                            }
                                            f32 t197 = __builtin_elementwise_fma(v73, t122, t124);
                                            f32 v131 = At<f32>((void*)v76, 0x30C);
                                            f32 t198 = __builtin_elementwise_fma(v72, t122, t123);
                                            f32 t199 = m55 * m70;
                                            f32 t200 = __builtin_elementwise_fma(m54, m69, t199);
                                            f32 t201 = __builtin_elementwise_fma(v75, t122, t125);
                                            f32 t202 = __builtin_elementwise_fma(m56, m65, t200);
                                            v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m69, vdupq_n_f32(0), 0), 1);
                                            f32 t204 = 1.0f - v131;
                                            v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m50, vdupq_n_f32(0), 0), 0), t129, 3);
                                            f32 t206 = __builtin_elementwise_fma(m50, m63, t202);
                                            v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m65, vdupq_n_f32(0), 0), 0), t203, 2);
                                            f32 t208 = __builtin_fabsf(t206);
                                            v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m63, vdupq_n_f32(0), 0), 0), t207, 3);
                                            f32 m77;
                                            v4f m94;
                                            f32 m92;
                                            v4f m82;
                                            if (t208 < 0.9921875f) {
                                                f64 t210 = (f64)t208;
                                                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t209), 0);
                                                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t209), 1);
                                                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t205), 0);
                                                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t205), 1);
                                                f64 t211 = -1.0 - t210;
                                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t204);
                                                At<u64>(frame, 0x18) = 0x0;
                                                f64 t212 = (t211 >= 0.0) ? -1.0 : t210;
                                                f64 t213 = t212 + -1.0;
                                                f64 t214 = (t213 >= 0.0) ? 1.0 : t212;
                                                f64 r11 = Fn_acos(t214);
                                                f64 r12 = Fn_sin(r11);
                                                At<f64>(frame, 0x28) = r12;
                                                f64 t215 = (f64)v131;
                                                f64 t216 = r11 * t215;
                                                f64 r13 = Fn_sin(t216);
                                                f32 t217 = (f32)r13;
                                                u64 v132 = At<u64>(frame, 0x10);
                                                u64 v133 = At<u64>(frame, 0x18);
                                                f64 t218 = (f64)__builtin_bit_cast(f32, (u32)v132);
                                                f64 t219 = r11 * t218;
                                                f64 r14 = Fn_sin(t219);
                                                f64 v134 = At<f64>(frame, 0x28);
                                                f32 t220 = (f32)r14;
                                                u64 v135 = At<u64>(frame, 0x30);
                                                u64 v136 = At<u64>(frame, 0x38);
                                                u64 v137 = At<u64>(frame, 0x40);
                                                u64 v138 = At<u64>(frame, 0x48);
                                                f64 t221 = 1.0 / v134;
                                                f64 t222 = (f64)t220;
                                                f64 t223 = t221 * t222;
                                                f32 t224 = (f32)t223;
                                                f64 t225 = (f64)t217;
                                                f64 t226 = t221 * t225;
                                                f32 t227 = (f32)t226;
                                                m77 = t227;
                                                m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138)));
                                                m92 = t224;
                                                m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136)));
                                            } else {
                                                m77 = v131;
                                                m94 = t205;
                                                m92 = t204;
                                                m82 = t209;
                                            }
                                            f32 t228 = -(m77);
                                            f32 t229 = (t206 >= 0.0f) ? m77 : t228;
                                            v4f t230 = vmulq_laneq_f32(m94, vsetq_lane_f32(m92, vdupq_n_f32(0), 0), 0);
                                            v4f t231 = vfmaq_laneq_f32(t230, m82, vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0);
                                            v4f t232 = vmulq_f32(t231, t231);
                                            v4f t233 = vextq_f32(t232, t232, 2);
                                            v4f t234 = vcombine_f32(vget_low_f32(vaddq_f32(t233, t232)), vdup_n_f32(0));
                                            v4f t235 = vcombine_f32(vpadd_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
                                            v4f t236 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t235)), vdup_n_f32(0));
                                            v4f t237 = vcombine_f32(vget_low_f32(vmulq_f32(t236, t236)), vdup_n_f32(0));
                                            v4f t238 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t235, t237)), vdup_n_f32(0));
                                            v4f t239 = vcombine_f32(vget_low_f32(vmulq_f32(t236, t238)), vdup_n_f32(0));
                                            v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(t239, t239)), vdup_n_f32(0));
                                            v4f t241 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t235, t240)), vdup_n_f32(0));
                                            v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t239, t241)), vdup_n_f32(0));
                                            v4f t243 = vmulxq_laneq_f32(t231, t242, 0);
                                            f32 t244 = vgetq_lane_f32(t243, 1);
                                            f32 t245 = t244 + t244;
                                            f32 t246 = vgetq_lane_f32(t243, 2);
                                            f32 t247 = t246 + t246;
                                            f32 t248 = vgetq_lane_f32(t243, 3);
                                            f32 t249 = t248 + t248;
                                            f32 t250 = t245 * vgetq_lane_f32(t243, 1);
                                            f32 t251 = t247 * vgetq_lane_f32(t243, 2);
                                            f32 t252 = t245 * vgetq_lane_f32(t243, 0);
                                            f32 t253 = t247 * vgetq_lane_f32(t243, 0);
                                            f32 t254 = t245 * vgetq_lane_f32(t243, 2);
                                            f32 t255 = t245 * vgetq_lane_f32(t243, 3);
                                            f32 t256 = t247 * vgetq_lane_f32(t243, 3);
                                            f32 t257 = t249 * vgetq_lane_f32(t243, 0);
                                            f32 t258 = t249 * vgetq_lane_f32(t243, 3);
                                            f32 t259 = t255 + t253;
                                            f32 t260 = t256 - t252;
                                            f32 t261 = t255 - t253;
                                            f32 t262 = t252 + t256;
                                            f32 t263 = 1.0f - t251;
                                            At<f32>(frame, 0xA4) = t261;
                                            At<f32>(frame, 0xA8) = t262;
                                            f32 t264 = 1.0f - t250;
                                            f32 t265 = t254 + t257;
                                            f32 t266 = t263 - t258;
                                            f32 t267 = t254 - t257;
                                            At<f32>(frame, 0x8C) = t259;
                                            At<f32>(frame, 0x90) = t198;
                                            At<f32>(frame, 0x9C) = t260;
                                            At<f32>(frame, 0xA0) = t197;
                                            f32 t268 = t264 - t258;
                                            At<f32>(frame, 0x84) = t266;
                                            At<f32>(frame, 0x88) = t267;
                                            At<f32>(frame, 0x94) = t265;
                                            At<f32>(frame, 0x98) = t268;
                                            f32 t269 = t264 - t251;
                                            At<f32>(frame, 0xAC) = t269;
                                            At<f32>(frame, 0xB0) = t201;
                                        }
                                    }
                                    u64 v139 = self->mUnk120;
                                    Fn_7100498A30(v139, (u64)(u64)(frame + 0x84), G_71013CB16C);
                                    u32 v140 = (u32)self->mUnk160;
                                    Fn_memcpy((u8*)self + 0x130, (u64)(u64)(frame + 0x84), 0x30);
                                    if (!(v140 != 0)) {
                                        self->mUnk160 = 0x1;
                                    }
                                    u64 v141 = self->mUnk120;
                                    u64 v142 = At<u64>((void*)v141, 0x0);
                                    u64 v143 = At<u64>((void*)v142, 0x0);
                                    u64 v144 = At<u64>((void*)v143, 0x88);
                                    Floats4f r17 = ((Floats4f (*)(u64, u32))v144)(v142, 0x1);
                                    u64 v145 = self->mUnk120;
                                    Fn_Init7EBED4(v145);
                                    u64 v146 = At<u64>(a2, 0x20);
                                    f64 t270 = (f64)f0;
                                    u64 v147 = self->mUnk120;
                                    u64 v148 = At<u64>((void*)v146, 0x90);
                                    u64 t271 = (u64)(v148 + 0x3ECFull);
                                    u32 v149 = (u32)At<u8>((void*)t271, 0x0);
                                    u32 v150 = (u32)At<u8>((void*)t271, 0x1);
                                    u32 v151 = (u32)At<u8>(a1, 0x6F0928);
                                    u32 t272 = (u32)(((v149 != 0x0u) ? v150 == 0x0u : 0) ? 1 : 0);
                                    u32 t273 = (u32)(t272 & v151);
                                    u64 r19 = Fn_Poster14F620_Post(v147, (u64)t273, t270);
                                    m199 = r19;
                                }
                                u64 v152 = self->mUnk128;
                                f32 m215;
                                u64 m216;
                                if (v152 == 0) {
                                    m215 = 0.0f;
                                    m216 = m199;
                                } else {
                                    f32 v153 = At<f32>(frame, 0xCC);
                                    f32 v154 = At<f32>(frame, 0xDC);
                                    At<f32>(frame, 0x54) = v153;
                                    At<f32>(frame, 0x58) = v154;
                                    f32 v155 = At<f32>(frame, 0xEC);
                                    At<f32>(frame, 0x5C) = v155;
                                    new ((frame + 0x84)) Result(Fn_LookAt12CDEC((frame + 0x54), t44, G_71013BFA88, 1.9073486328125e-06f));
                                    u64 v156 = self->mUnk128;
                                    u64 r21 = Fn_7100498A30(v156, (u64)(u64)(frame + 0x84), G_71013CB16C);
                                    f32 v157 = At<f32>(frame, 0xCC);
                                    f32 v158 = At<f32>((void*)t44, 0x0);
                                    f32 v159 = At<f32>((void*)t44, 0x4);
                                    f32 t274 = v158 - v157;
                                    f32 v160 = At<f32>(frame, 0xDC);
                                    f32 v161 = At<f32>(frame, 0xEC);
                                    f32 v162 = At<f32>((void*)t44, 0x8);
                                    f32 t275 = v159 - v160;
                                    f32 t276 = v162 - v161;
                                    f32 t277 = t274 * t274;
                                    f32 t278 = __builtin_elementwise_fma(t275, t275, t277);
                                    f32 t279 = __builtin_elementwise_fma(t276, t276, t278);
                                    f32 m206;
                                    if (!(t279 > 0.0f)) {
                                        m206 = 0.0f;
                                    } else {
                                        v4f t280 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v163 = At<f64>(G_71013BF2E0, 0);
                                        v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t279, vdupq_n_f32(0), 0), 0), t280, 0);
                                        v4f t282 = vcombine_f32(vget_low_f32(vmaxq_f32(t281, vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t283 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t282)), vdup_n_f32(0));
                                        v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t283)), vdup_n_f32(0));
                                        v4f t285 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t282, t284)), vdup_n_f32(0));
                                        v4f t286 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t285)), vdup_n_f32(0));
                                        v4f t287 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t286)), vdup_n_f32(0));
                                        v4f t288 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t282, t287)), vdup_n_f32(0));
                                        v4f t289 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t288)), vdup_n_f32(0));
                                        f32 t290 = t279 * vgetq_lane_f32(t289, 0);
                                        m206 = t290;
                                    }
                                    u64 v164 = self->mUnk110;
                                    At<f32>((void*)v164, 0x0) = m206;
                                    m215 = v159;
                                    m216 = r21;
                                }
                                m231 = m215;
                                m233 = m216;
                            }
                            m251 = m231;
                            m253 = m233;
                        }
                        m271 = m251;
                        m273 = m253;
                    }
                    m291 = m271;
                    m293 = m273;
                }
                m311 = m291;
                m313 = m293;
            }
            u64 v165 = self->mUnk128;
            f32 m325;
            u64 m326;
            if (v165 == 0) {
                m325 = m311;
                m326 = m313;
            } else {
                u64 v166 = At<u64>((void*)v165, 0x0);
                Floats4f r22 = Fn_NodeTreeNode_SetValue(v166, 0xE);
                u64 v167 = At<u64>(a2, 0x20);
                f64 t291 = (f64)f0;
                u64 v168 = self->mUnk128;
                u64 v169 = At<u64>((void*)v167, 0x90);
                u64 t292 = (u64)(v169 + 0x3ECFull);
                u32 v170 = (u32)At<u8>((void*)t292, 0x0);
                u32 v171 = (u32)At<u8>((void*)t292, 0x1);
                u32 v172 = (u32)At<u8>(a1, 0x6F0928);
                u32 t293 = (u32)(((v170 != 0x0u) ? v171 == 0x0u : 0) ? 1 : 0);
                u32 t294 = (u32)(t293 & v172);
                u64 r23 = Fn_Poster14F620_Post(v168, (u64)t294, t291);
                m325 = 0.0f;
                m326 = r23;
            }
            u64 v173 = At<u64>(frame, 0xCB8);
            f32 m345;
            u64 m346;
            if (v173 != 0) {
                u64 v174 = At<u64>(G_710182C348, 0x10);
                u64 v175 = At<u64>(G_710182C348, 0);
                u64 t295 = (u64)(v173 - v175);
                u64 t296 = (u64)(t295 >> 17);
                u64 t297 = (u64)(t296 & 0x7FFFFFFFFFF8ull);
                u64 t298 = (u64)((u8*)v174) + t297;
                u64 v176 = At<u64>((void*)t298, 0x0);
                u64 v177 = At<u64>(G_710182C368, 0);
                u64 t299 = (u64)((v176 == 0x0ull) ? v177 : v176);
                f32 m335;
                u64 m336;
                if (t299 == 0) {
                    m335 = m325;
                    m336 = t299;
                } else {
                    u64 v178 = At<u64>((void*)t299, 0x0);
                    u64 v179 = At<u64>((void*)v178, 0x30);
                    u64 r24 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v179)(t299, v173, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m325);
                    m335 = 0.0f;
                    m336 = r24;
                }
                m345 = m335;
                m346 = m336;
            } else {
                m345 = m325;
                m346 = m326;
            }
            u64 v180 = At<u64>(frame, 0xA50);
            f32 m365;
            u64 m366;
            if (v180 != 0) {
                u64 v181 = At<u64>(G_710182C348, 0x10);
                u64 v182 = At<u64>(G_710182C348, 0);
                u64 t300 = (u64)(v180 - v182);
                u64 t301 = (u64)(t300 >> 17);
                u64 t302 = (u64)(t301 & 0x7FFFFFFFFFF8ull);
                u64 t303 = (u64)((u8*)v181) + t302;
                u64 v183 = At<u64>((void*)t303, 0x0);
                u64 v184 = At<u64>(G_710182C368, 0);
                u64 t304 = (u64)((v183 == 0x0ull) ? v184 : v183);
                f32 m355;
                u64 m356;
                if (t304 == 0) {
                    m355 = m345;
                    m356 = t304;
                } else {
                    u64 v185 = At<u64>((void*)t304, 0x0);
                    u64 v186 = At<u64>((void*)v185, 0x30);
                    u64 r25 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v186)(t304, v180, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m345);
                    m355 = 0.0f;
                    m356 = r25;
                }
                m365 = m355;
                m366 = m356;
            } else {
                m365 = m345;
                m366 = m346;
            }
            u64 v187 = At<u64>(frame, 0x128);
            u64 m386;
            if (v187 == 0) {
                m386 = m366;
            } else {
                u64 v188 = At<u64>(G_710182C348, 0x10);
                u64 v189 = At<u64>(G_710182C348, 0);
                u64 t305 = (u64)(v187 - v189);
                u64 t306 = (u64)(t305 >> 17);
                u64 t307 = (u64)(t306 & 0x7FFFFFFFFFF8ull);
                u64 t308 = (u64)((u8*)v188) + t307;
                u64 v190 = At<u64>((void*)t308, 0x0);
                u64 v191 = At<u64>(G_710182C368, 0);
                u64 t309 = (u64)((v190 == 0x0ull) ? v191 : v190);
                u64 m376;
                if (t309 == 0) {
                    m376 = t309;
                } else {
                    u64 v192 = At<u64>((void*)t309, 0x0);
                    u64 v193 = At<u64>((void*)v192, 0x30);
                    u64 r26 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v193)(t309, v187, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m365);
                    m376 = r26;
                }
                m386 = m376;
            }
            m443 = m386;
            goto tail9;
        }
        tail4:;
        {
            u64 v194 = self->mUnk120;
            u64 m418;
            if (v194 == 0) {
                m418 = m399;
            } else {
                u64 v195 = At<u64>((void*)v194, 0x0);
                u64 v196 = At<u64>((void*)v195, 0x0);
                u64 v197 = At<u64>((void*)v196, 0x88);
                u64 r27 = ((u64 (*)(u64, u32))v197)(v195, 0x0);
                m418 = r27;
            }
            m443 = m418;
        }
        tail9:;
        m474 = m443;
    }
    tail3:;
    self->mUnk50 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk8C = 0x0;
    (void)m474;
}

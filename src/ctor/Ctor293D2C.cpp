// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern const u64 G_71013CB298 __asm__("g_71013CB298");
extern const u64 G_71013CB2A0 __asm__("g_71013CB2A0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D3764[] __asm__("g_71013D3764");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710005BED8(void*, u64, void*) __asm__("Fn_710005BED8");
u64 Fn_71002945D4(u64, void*, void*, f32) __asm__("Fn_71002945D4");
Result Fn_7100294720(void*, void*) __asm__("Fn_7100294720");
void Fn_71003D66FC(void*, void*, u64) __asm__("Fn_71003D66FC");
void Fn_71003D7FB4(void*, void*) __asm__("Fn_71003D7FB4");
Pair2 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj293D2C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x218];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x14];
    f32 mUnk268;  // 0x268
    u8 mPad26C[0xC];
    f32 mUnk278;  // 0x278
    u8 mPad27C[0xC];
    f32 mUnk288;  // 0x288
    u8 mPad28C[0x4];
    u32 mUnk290;  // 0x290
    u8 mPad294[0x3C];
    u64 mUnk2D0;  // 0x2D0
    u8 mPad2D8[0x20];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x4];
    u64 mUnk300;  // 0x300
    u32 mUnk308;  // 0x308
    u8 mPad30C[0x10];
    u32 mUnk31C;  // 0x31C
    u8 mUnk320;  // 0x320
};

void Init293D2C(Obj293D2C* self, u8* a1, f32 f0);

// 0x7100293D2C
void Init293D2C(Obj293D2C* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x9C];
    u32 v0 = self->mUnk2F8;
    if (v0 != 0) {
        u32 v1 = G_71013CB294;
        u64 v2 = G_71013CB298;
        u64 v3 = G_71013CB2A0;
        At<u64>(loc14, 0x14) = v2;
        At<u64>(loc14, 0x1C) = v3;
        u64 v4 = self->mUnk30;
        u32 v5 = At<u32>((void*)v4, 0xF4);
        if (v5 != 0) {
            if (!(v5 != 0x1u)) {
                u32 v6 = self->mUnk31C;
                u64 r0 = Fn_ResolveParamObject062890((u64)v6, a1);
                if (!(r0 == 0)) {
                    u64 v7 = At<u64>((void*)r0, 0xD0);
                    u64 v8 = (u64)(s32)At<u32>((void*)r0, 0xC8);
                    u64 m9;
                    if ((u32)v8 == 0) {
                        u64 t0 = (u64)&((f32*)(v7))[v8];
                        u64 m0;
                        if ((u8*)v7 != (u8*)t0) {
                            u64 v9 = At<u64>((void*)r0, 0xB0);
                            u64 t1 = (u64)(v7 - v7);
                            u64 t2 = (u64)(v9 + t1);
                            m0 = t2;
                        } else {
                            m0 = (u64)(u64)G_71013CE3C0;
                        }
                        m9 = m0;
                    } else {
                        u64 t3 = (u64)(v8 << 2);
                        u64 m3;
                        u64 l0 = v7;
                        u64 l1 = t3;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l0, 0x0);
                            if (v10 == 0xFBBDACDu) {
                                u64 t4 = (u64)(v7 + (v8 << 2));
                                if ((u8*)l0 != (u8*)t4) {
                                    u64 v11 = At<u64>((void*)r0, 0xB0);
                                    u64 t5 = (u64)(l0 - v7);
                                    u64 t6 = (u64)(v11 + t5);
                                    m3 = t6;
                                    break;
                                } else {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t7 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t7;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m9 = m3;
                    }
                    u32 v12 = At<u32>((void*)m9, 0x0);
                    if (!((u32)(v12 + 0x1u) == 0)) {
                        u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                        u64 v13 = At<u64>((void*)t10, 0x0);
                        if (!(v13 == 0)) {
                            u32 v14 = At<u32>((void*)v13, 0x18);
                            if (!(v14 != v12)) {
                                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                u32 t11 = (u32)(v15 & 0x6u);
                                if (!(t11 != 0x2u)) {
                                    u64 v16 = At<u64>((void*)v13, 0x0);
                                    u64 v17 = At<u64>((void*)v16, 0x80);
                                    u64 r1 = ((u64 (*)(u64, void*))v17)(v13, a1);
                                    if (!(r1 == 0)) {
                                        u32 v18 = At<u32>((void*)r1, 0x0);
                                        At<u32>(loc14, 0x54) = v18;
                                        new ((loc14 + 0x0)) Result(Fn_7100294720(a1, (loc14 + 0x54)));
                                        u64 v19 = self->mUnk300;
                                        u64 v20 = (u64)(s32)self->mUnk2F8;
                                        u64 t12 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x38u);
                                        u32 v21 = At<u32>(loc14, 0x4);
                                        u64 m20;
                                        if ((s32)(u32)v20 < (s32)0x1u) {
                                            m20 = v19;
                                        } else {
                                            u64 t13 = (u64)(v20 << 6);
                                            u64 t14 = (u64)(t13 - (v20 << 3));
                                            u64 t15 = (u64)(t14 >> 3);
                                            u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                                            u64 m18;
                                            u64 l2 = t16;
                                            u64 l3 = v19;
                                            for (;;) {
                                                u64 t17 = (u64)(l2 >> 1);
                                                u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                                                u64 t19 = (u64)(l2 + t18);
                                                u64 t20 = (u64)(l3 + t17 * 0x38ull);
                                                u32 v22 = At<u32>((void*)t20, 0x0);
                                                u64 t21 = (u64)((v22 < v21) ? t19 : t17);
                                                u64 t22 = (u64)((v22 < v21) ? (u64)((u64)t20 + 0x38) : l3);
                                                if ((s64)t21 > (s64)0x0ull) {
                                                    u64 nl2 = t21;
                                                    u64 nl3 = t22;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m18 = t22;
                                                    break;
                                                }
                                            }
                                            m20 = m18;
                                        }
                                        u32 m25;
                                        if ((u8*)m20 == (u8*)t12) {
                                            m25 = v1;
                                        } else {
                                            u32 v23 = At<u32>((void*)m20, 0x0);
                                            u32 m21;
                                            if (v21 >= v23) {
                                                u64 v24 = At<u64>((void*)m20, 0x4);
                                                u64 v25 = At<u64>((void*)m20, 0xC);
                                                At<u64>(loc14, 0x14) = v24;
                                                At<u64>(loc14, 0x1C) = v25;
                                                m21 = v23;
                                            } else {
                                                m21 = v1;
                                            }
                                            m25 = m21;
                                        }
                                        u32 v26 = self->mUnk308;
                                        if (!(v26 == m25)) {
                                            u64 v27 = At<u64>(loc14, 0x14);
                                            u64 v28 = At<u64>(loc14, 0x1C);
                                            self->mUnk308 = m25;
                                            At<u64>(self, 0x30C) = v27;
                                            At<u64>(self, 0x314) = v28;
                                            u32 v29 = self->mUnk250;
                                            if (!((u32)(v29 + 0x1u) == 0)) {
                                                u64 t23 = (u64)((u64)v29 & 0x7Full);
                                                u64 t24 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x3B8u);
                                                u32 v30 = At<u32>((void*)t24, 0x8);
                                                if (!(v30 != v29)) {
                                                    u64 t25 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x3B8u);
                                                    u32 v31 = (u32)At<u16>((void*)t25, 0x62);
                                                    if (!(((v31 >> 4) & 1) != 0)) {
                                                        u32 v32 = (u32)self->mUnk320;
                                                        if (!(((v32 >> 0) & 1) == 0)) {
                                                            u32 t26 = (u32)(v32 & 0xF5u);
                                                            self->mUnk320 = (u8)t26;
                                                            u32 v33 = At<u32>((void*)t24, 0x8);
                                                            if (!(v33 != v29)) {
                                                                u32 v34 = (u32)At<u16>((void*)t25, 0x62);
                                                                if (!(((v34 >> 4) & 1) != 0)) {
                                                                    Pair2 p3 = Fn_FinishAudioSlot((u8*)self + 0x250);
                                                                    u64 r3 = p3.x;
                                                                    u64 y3 = p3.y;
                                                                    u64 v35 = self->mUnk30;
                                                                    u32 v36 = self->mUnk18;
                                                                    f32 v37 = At<f32>((void*)v35, 0x54);
                                                                    f32 m40;
                                                                    f32 m41;
                                                                    f32 m42;
                                                                    if (v37 == 0.0f) {
                                                                        f32 v38 = At<f32>((void*)v35, 0x58);
                                                                        f32 m34;
                                                                        f32 m35;
                                                                        f32 m36;
                                                                        if (!(v38 == 0.0f)) {
                                                                            u64 v39 = self->mUnk20;
                                                                            u64 v40 = At<u64>((void*)v39, 0x38);
                                                                            f32 v41 = At<f32>((void*)v40, 0x0);
                                                                            f32 v42 = At<f32>((void*)v40, 0x4);
                                                                            f32 v43 = At<f32>((void*)v40, 0x2C);
                                                                            f32 v44 = At<f32>((void*)v40, 0x30);
                                                                            f32 t27 = v44 * v41;
                                                                            f32 v45 = At<f32>((void*)v40, 0x34);
                                                                            f32 v46 = At<f32>((void*)v40, 0x38);
                                                                            f32 t28 = v45 * v42;
                                                                            f32 v47 = At<f32>((void*)v40, 0x10);
                                                                            f32 v48 = At<f32>((void*)v40, 0x14);
                                                                            f32 t29 = v44 * v47;
                                                                            f32 v49 = At<f32>((void*)v40, 0x8);
                                                                            f32 v50 = At<f32>((void*)v40, 0xC);
                                                                            f32 v51 = At<f32>((void*)v40, 0x18);
                                                                            f32 v52 = At<f32>((void*)v40, 0x1C);
                                                                            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            f32 t31 = v45 * v48;
                                                                            f32 v53 = At<f32>((void*)v40, 0x20);
                                                                            f32 t32 = v44 * v53;
                                                                            f32 v54 = At<f32>((void*)v40, 0x24);
                                                                            f32 v55 = At<f32>((void*)v40, 0x28);
                                                                            f32 t33 = v45 * v54;
                                                                            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t30, 1);
                                                                            v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            f32 t36 = v46 * v49;
                                                                            f32 t37 = v46 * v51;
                                                                            f32 t38 = v46 * v55;
                                                                            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t35, 1);
                                                                            v4f t40 = vzip1q_f32(t34, t39);
                                                                            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t34, 2);
                                                                            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t39, 2);
                                                                            v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t44 = vzip2q_f32(t41, t42);
                                                                            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t43, 1);
                                                                            v4f t46 = vzip1q_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t45, 2);
                                                                            v4f t48 = vzip1q_f32(t40, t46);
                                                                            v4f t49 = vzip2q_f32(t40, t46);
                                                                            v4f t50 = vzip2q_f32(t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t51 = vzip1q_f32(t44, t50);
                                                                            f64 v56 = At<f64>((void*)v35, 0x54);
                                                                            u32 v57 = At<u32>((void*)v35, 0x5C);
                                                                            v4f t52 = vmulq_laneq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)), 0);
                                                                            v4f t53 = vfmaq_laneq_f32(t52, t49, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)), 1);
                                                                            f64 t54 = __builtin_bit_cast(f64, (u64)v57);
                                                                            u32 v58 = At<u32>((void*)v40, 0x8);
                                                                            At<u32>(loc14, 0x4C) = v58;
                                                                            u64 v59 = At<u64>((void*)v40, 0x0);
                                                                            v4f t55 = vfmaq_laneq_f32(t53, t51, vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)), 0);
                                                                            At<u64>(loc14, 0x44) = v59;
                                                                            u32 v60 = At<u32>((void*)v40, 0x18);
                                                                            At<u32>(loc14, 0x3C) = v60;
                                                                            u64 v61 = At<u64>((void*)v40, 0x10);
                                                                            v4f t56 = vaddq_f32(t55, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            At<u64>(loc14, 0x34) = v61;
                                                                            u32 v62 = At<u32>((void*)v40, 0x28);
                                                                            f32 t57 = vgetq_lane_f32(t56, 2);
                                                                            f32 t58 = vgetq_lane_f32(t56, 1);
                                                                            f32 t59 = v50 + vgetq_lane_f32(t56, 0);
                                                                            At<u32>(loc14, 0x2C) = v62;
                                                                            u64 v63 = At<u64>((void*)v40, 0x20);
                                                                            At<u64>(loc14, 0x24) = v63;
                                                                            f32 t60 = v52 + t58;
                                                                            f32 t61 = t57 + v43;
                                                                            m34 = t59;
                                                                            m35 = t60;
                                                                            m36 = t61;
                                                                        } else {
                                                                            f32 v64 = At<f32>((void*)v35, 0x5C);
                                                                            f32 m28;
                                                                            f32 m29;
                                                                            f32 m30;
                                                                            if (!(v64 == 0.0f)) {
                                                                                u64 v65 = self->mUnk20;
                                                                                u64 v66 = At<u64>((void*)v65, 0x38);
                                                                                f32 v67 = At<f32>((void*)v66, 0x0);
                                                                                f32 v68 = At<f32>((void*)v66, 0x4);
                                                                                f32 v69 = At<f32>((void*)v66, 0x2C);
                                                                                f32 v70 = At<f32>((void*)v66, 0x30);
                                                                                f32 t62 = v70 * v67;
                                                                                f32 v71 = At<f32>((void*)v66, 0x34);
                                                                                f32 v72 = At<f32>((void*)v66, 0x38);
                                                                                f32 t63 = v71 * v68;
                                                                                f32 v73 = At<f32>((void*)v66, 0x10);
                                                                                f32 v74 = At<f32>((void*)v66, 0x14);
                                                                                f32 t64 = v70 * v73;
                                                                                f32 v75 = At<f32>((void*)v66, 0x8);
                                                                                f32 v76 = At<f32>((void*)v66, 0xC);
                                                                                f32 v77 = At<f32>((void*)v66, 0x18);
                                                                                f32 v78 = At<f32>((void*)v66, 0x1C);
                                                                                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                f32 t66 = v71 * v74;
                                                                                f32 v79 = At<f32>((void*)v66, 0x20);
                                                                                f32 t67 = v70 * v79;
                                                                                f32 v80 = At<f32>((void*)v66, 0x24);
                                                                                f32 v81 = At<f32>((void*)v66, 0x28);
                                                                                f32 t68 = v71 * v80;
                                                                                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t65, 1);
                                                                                v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                f32 t71 = v72 * v75;
                                                                                f32 t72 = v72 * v77;
                                                                                f32 t73 = v72 * v81;
                                                                                v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t70, 1);
                                                                                v4f t75 = vzip1q_f32(t69, t74);
                                                                                v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t69, 2);
                                                                                v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t74, 2);
                                                                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t79 = vzip2q_f32(t76, t77);
                                                                                v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t78, 1);
                                                                                v4f t81 = vzip1q_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t80, 2);
                                                                                v4f t83 = vzip1q_f32(t75, t81);
                                                                                v4f t84 = vzip2q_f32(t75, t81);
                                                                                v4f t85 = vzip2q_f32(t82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                v4f t86 = vzip1q_f32(t79, t85);
                                                                                f64 v82 = At<f64>((void*)v35, 0x54);
                                                                                u32 v83 = At<u32>((void*)v35, 0x5C);
                                                                                v4f t87 = vmulq_laneq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v82, vdupq_n_f64(0), 0)), 0);
                                                                                v4f t88 = vfmaq_laneq_f32(t87, t84, vreinterpretq_f32_f64(vsetq_lane_f64(v82, vdupq_n_f64(0), 0)), 1);
                                                                                f64 t89 = __builtin_bit_cast(f64, (u64)v83);
                                                                                u32 v84 = At<u32>((void*)v66, 0x8);
                                                                                At<u32>(loc14, 0x4C) = v84;
                                                                                u64 v85 = At<u64>((void*)v66, 0x0);
                                                                                v4f t90 = vfmaq_laneq_f32(t88, t86, vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)), 0);
                                                                                At<u64>(loc14, 0x44) = v85;
                                                                                u32 v86 = At<u32>((void*)v66, 0x18);
                                                                                At<u32>(loc14, 0x3C) = v86;
                                                                                u64 v87 = At<u64>((void*)v66, 0x10);
                                                                                v4f t91 = vaddq_f32(t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                At<u64>(loc14, 0x34) = v87;
                                                                                u32 v88 = At<u32>((void*)v66, 0x28);
                                                                                f32 t92 = vgetq_lane_f32(t91, 2);
                                                                                f32 t93 = vgetq_lane_f32(t91, 1);
                                                                                f32 t94 = v76 + vgetq_lane_f32(t91, 0);
                                                                                At<u32>(loc14, 0x2C) = v88;
                                                                                u64 v89 = At<u64>((void*)v66, 0x20);
                                                                                At<u64>(loc14, 0x24) = v89;
                                                                                f32 t95 = v78 + t93;
                                                                                f32 t96 = t92 + v69;
                                                                                m28 = t94;
                                                                                m29 = t95;
                                                                                m30 = t96;
                                                                            } else {
                                                                                u64 v90 = self->mUnk20;
                                                                                u64 v91 = At<u64>((void*)v90, 0x38);
                                                                                u64 v92 = At<u64>((void*)v91, 0x0);
                                                                                f32 v93 = At<f32>((void*)v91, 0xC);
                                                                                f32 v94 = At<f32>((void*)v91, 0x1C);
                                                                                f32 v95 = At<f32>((void*)v91, 0x2C);
                                                                                At<u64>(loc14, 0x44) = v92;
                                                                                u32 v96 = At<u32>((void*)v91, 0x8);
                                                                                At<u32>(loc14, 0x4C) = v96;
                                                                                u64 v97 = At<u64>((void*)v91, 0x10);
                                                                                At<u64>(loc14, 0x34) = v97;
                                                                                u32 v98 = At<u32>((void*)v91, 0x18);
                                                                                At<u32>(loc14, 0x3C) = v98;
                                                                                u64 v99 = At<u64>((void*)v91, 0x20);
                                                                                At<u64>(loc14, 0x24) = v99;
                                                                                u32 v100 = At<u32>((void*)v91, 0x28);
                                                                                At<u32>(loc14, 0x2C) = v100;
                                                                                m28 = v93;
                                                                                m29 = v94;
                                                                                m30 = v95;
                                                                            }
                                                                            m34 = m28;
                                                                            m35 = m29;
                                                                            m36 = m30;
                                                                        }
                                                                        m40 = m34;
                                                                        m41 = m35;
                                                                        m42 = m36;
                                                                    } else {
                                                                        u64 v101 = self->mUnk20;
                                                                        u64 v102 = At<u64>((void*)v101, 0x38);
                                                                        f32 v103 = At<f32>((void*)v102, 0x0);
                                                                        f32 v104 = At<f32>((void*)v102, 0x4);
                                                                        f32 v105 = At<f32>((void*)v102, 0x2C);
                                                                        f32 v106 = At<f32>((void*)v102, 0x30);
                                                                        f32 t97 = v106 * v103;
                                                                        f32 v107 = At<f32>((void*)v102, 0x34);
                                                                        f32 v108 = At<f32>((void*)v102, 0x38);
                                                                        f32 t98 = v107 * v104;
                                                                        f32 v109 = At<f32>((void*)v102, 0x10);
                                                                        f32 v110 = At<f32>((void*)v102, 0x14);
                                                                        f32 t99 = v106 * v109;
                                                                        f32 v111 = At<f32>((void*)v102, 0x8);
                                                                        f32 v112 = At<f32>((void*)v102, 0xC);
                                                                        f32 v113 = At<f32>((void*)v102, 0x18);
                                                                        f32 v114 = At<f32>((void*)v102, 0x1C);
                                                                        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        f32 t101 = v107 * v110;
                                                                        f32 v115 = At<f32>((void*)v102, 0x20);
                                                                        f32 t102 = v106 * v115;
                                                                        f32 v116 = At<f32>((void*)v102, 0x24);
                                                                        f32 v117 = At<f32>((void*)v102, 0x28);
                                                                        f32 t103 = v107 * v116;
                                                                        v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t100, 1);
                                                                        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        f32 t106 = v108 * v111;
                                                                        f32 t107 = v108 * v113;
                                                                        f32 t108 = v108 * v117;
                                                                        v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t105, 1);
                                                                        v4f t110 = vzip1q_f32(t104, t109);
                                                                        v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t104, 2);
                                                                        v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), t109, 2);
                                                                        v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        v4f t114 = vzip2q_f32(t111, t112);
                                                                        v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t113, 1);
                                                                        v4f t116 = vzip1q_f32(t115, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t115, 2);
                                                                        v4f t118 = vzip1q_f32(t110, t116);
                                                                        v4f t119 = vzip2q_f32(t110, t116);
                                                                        v4f t120 = vzip2q_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        v4f t121 = vzip1q_f32(t114, t120);
                                                                        f64 v118 = At<f64>((void*)v35, 0x54);
                                                                        u32 v119 = At<u32>((void*)v35, 0x5C);
                                                                        v4f t122 = vmulq_laneq_f32(t118, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)), 0);
                                                                        v4f t123 = vfmaq_laneq_f32(t122, t119, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)), 1);
                                                                        f64 t124 = __builtin_bit_cast(f64, (u64)v119);
                                                                        u32 v120 = At<u32>((void*)v102, 0x8);
                                                                        At<u32>(loc14, 0x4C) = v120;
                                                                        u64 v121 = At<u64>((void*)v102, 0x0);
                                                                        v4f t125 = vfmaq_laneq_f32(t123, t121, vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0)), 0);
                                                                        At<u64>(loc14, 0x44) = v121;
                                                                        u32 v122 = At<u32>((void*)v102, 0x18);
                                                                        At<u32>(loc14, 0x3C) = v122;
                                                                        u64 v123 = At<u64>((void*)v102, 0x10);
                                                                        v4f t126 = vaddq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        At<u64>(loc14, 0x34) = v123;
                                                                        u32 v124 = At<u32>((void*)v102, 0x28);
                                                                        f32 t127 = vgetq_lane_f32(t126, 2);
                                                                        f32 t128 = vgetq_lane_f32(t126, 1);
                                                                        f32 t129 = v112 + vgetq_lane_f32(t126, 0);
                                                                        At<u32>(loc14, 0x2C) = v124;
                                                                        u64 v125 = At<u64>((void*)v102, 0x20);
                                                                        At<u64>(loc14, 0x24) = v125;
                                                                        f32 t130 = v114 + t128;
                                                                        f32 t131 = t127 + v105;
                                                                        m40 = t129;
                                                                        m41 = t130;
                                                                        m42 = t131;
                                                                    }
                                                                    At<u32>(loc14, 0x54) = v36;
                                                                    At<f32>(loc14, 0x64) = m40;
                                                                    At<u8>(loc14, 0x88) = 0x1;
                                                                    u64 v126 = At<u64>(loc14, 0x44);
                                                                    At<f32>(loc14, 0x74) = m41;
                                                                    At<u64>(loc14, 0x58) = v126;
                                                                    u32 v127 = At<u32>(loc14, 0x4C);
                                                                    At<u32>(loc14, 0x60) = v127;
                                                                    u64 v128 = At<u64>(loc14, 0x34);
                                                                    At<u64>(loc14, 0x68) = v128;
                                                                    u32 v129 = At<u32>(loc14, 0x3C);
                                                                    At<u32>(loc14, 0x70) = v129;
                                                                    u64 v130 = At<u64>(loc14, 0x24);
                                                                    At<u64>(loc14, 0x78) = v130;
                                                                    u32 v131 = At<u32>(loc14, 0x2C);
                                                                    At<u32>(loc14, 0x80) = v131;
                                                                    At<f32>(loc14, 0x84) = m42;
                                                                    At<u64>(loc14, 0x8C) = 0x0;
                                                                    At<void*>(loc14, 0x94) = G_7101825338;
                                                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v132 = self->mUnk10;
                                                                    u64 v133 = (u64)(s32)At<u32>((void*)v132, 0x30);
                                                                    if (!((u32)v133 == 0)) {
                                                                        u64 v134 = At<u64>((void*)v132, 0x38);
                                                                        u64 t136 = (u64)(v133 << 6);
                                                                        f32 l4 = m40;
                                                                        f32 l5 = m41;
                                                                        f32 l6 = m42;
                                                                        u64 l7 = y3;
                                                                        u64 l8 = t136;
                                                                        u64 l9 = v134;
                                                                        for (;;) {
                                                                            u32 v135 = At<u32>((void*)l9, 0x0);
                                                                            u64 m52;
                                                                            u64 m51;
                                                                            if (v135 == 0xA3652994u) {
                                                                                At<u64>(loc0, 0x0) = l9;
                                                                                Pair2 p4 = Fn_FireConnection(self, a1, l9, (loc14 + 0x8C), (loc14 + 0x54));
                                                                                u64 r4 = p4.x;
                                                                                u64 y4 = p4.y;
                                                                                u64 v136 = At<u64>(loc0, 0x0);
                                                                                m52 = v136;
                                                                                m51 = y4;
                                                                            } else {
                                                                                m52 = l9;
                                                                                m51 = l7;
                                                                            }
                                                                            u64 t137 = (u64)(l8 - 0x40ull);
                                                                            if (l8 != 0x40ull) {
                                                                                u64 nl7 = m51;
                                                                                u64 nl8 = t137;
                                                                                u64 nl9 = (u64)((u64)m52 + 0x40);
                                                                                l7 = nl7;
                                                                                l8 = nl8;
                                                                                l9 = nl9;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v137 = At<u64>(loc14, 0x94);
                                                                    u32 m66;
                                                                    u32 t139 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m66 = t139;
                                                                    if ((s32)m66 <= (s32)0x0u) {
                                                                        u64 v138 = At<u64>(loc14, 0x94);
                                                                        u64 v139 = At<u64>((void*)v138, 0x0);
                                                                        u64 v140 = At<u64>((void*)v139, 0x8);
                                                                        ((void (*)(u64))v140)(v138);
                                                                    }
                                                                    Fn_71003D7FB4(self, a1);
                                                                }
                                                            }
                                                            Fn_71003D66FC(self, a1, 0x0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 t142 = (u64)(a1) + 0x6F0268ull;
            u64 v141 = At<u64>((void*)t142, 0x0);
            u64 v142 = At<u64>((void*)v141, 0x20);
            if (!(v142 == 0)) {
                u64 v143 = At<u64>((void*)v142, 0xD0);
                u64 v144 = (u64)(s32)At<u32>((void*)v142, 0xC8);
                u64 m94;
                if ((u32)v144 == 0) {
                    u64 t143 = (u64)(v143 + (v144 << 2));
                    u64 m85;
                    if ((u8*)v143 != (u8*)t143) {
                        u64 v145 = At<u64>((void*)v142, 0xB0);
                        u64 t144 = (u64)(v143 - v143);
                        u64 t145 = (u64)(v145 + t144);
                        m85 = t145;
                    } else {
                        m85 = (u64)(u64)G_71013CE3C0;
                    }
                    m94 = m85;
                } else {
                    u64 t146 = (u64)(v144 << 2);
                    u64 m88;
                    u64 l10 = v143;
                    u64 l11 = t146;
                    for (;;) {
                        u32 v146 = At<u32>((void*)l10, 0x0);
                        if (v146 == 0xFBBDACDu) {
                            u64 t147 = (u64)(v143 + (v144 << 2));
                            if ((u8*)l10 != (u8*)t147) {
                                u64 v147 = At<u64>((void*)v142, 0xB0);
                                u64 t148 = (u64)(l10 - v143);
                                u64 t149 = (u64)(v147 + t148);
                                m88 = t149;
                                break;
                            } else {
                                m88 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t150 = (u64)(l11 - 0x4ull);
                            if (l11 != 0x4ull) {
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                u64 nl11 = t150;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m88 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m94 = m88;
                }
                u32 v148 = At<u32>((void*)m94, 0x0);
                if (!((u32)(v148 + 0x1u) == 0)) {
                    u64 t151 = (u64)((u64)v148 & 0x1FFFFull);
                    u64 t152 = (u64)((u64)(u64)a1 + (t151 << 4));
                    u64 t153 = (u64)((u8*)t152) + 0x570160ull;
                    u64 v149 = At<u64>((void*)t153, 0x0);
                    if (!(v149 == 0)) {
                        u32 v150 = At<u32>((void*)v149, 0x18);
                        if (!(v150 != v148)) {
                            u32 v151 = (u32)At<u8>((void*)v149, 0x1C);
                            u32 t154 = (u32)(v151 & 0x6u);
                            if (!(t154 != 0x2u)) {
                                u64 v152 = At<u64>((void*)v149, 0x0);
                                u64 v153 = At<u64>((void*)v152, 0x80);
                                u64 r8 = ((u64 (*)(u64, void*))v153)(v149, a1);
                                if (!(r8 == 0)) {
                                    u32 v154 = At<u32>((void*)r8, 0x0);
                                    At<u32>(loc14, 0x54) = v154;
                                    new ((loc14 + 0x0)) Result(Fn_7100294720(a1, (loc14 + 0x54)));
                                    u64 v155 = self->mUnk300;
                                    u64 v156 = (u64)(s32)self->mUnk2F8;
                                    u64 t155 = (u64)(v155 + (u64)(s64)(s32)(u32)v156 * (u64)(s64)(s32)0x38u);
                                    u32 v157 = At<u32>(loc14, 0x4);
                                    u64 m105;
                                    if ((s32)(u32)v156 < (s32)0x1u) {
                                        m105 = v155;
                                    } else {
                                        u64 t156 = (u64)(v156 << 6);
                                        u64 t157 = (u64)(t156 - (v156 << 3));
                                        u64 t158 = (u64)(t157 >> 3);
                                        u64 t159 = (u64)(((unsigned __int128)(u64)t158 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                                        u64 m103;
                                        u64 l12 = t159;
                                        u64 l13 = v155;
                                        for (;;) {
                                            u64 t160 = (u64)(l12 >> 1);
                                            u64 t161 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                            u64 t162 = (u64)(l12 + t161);
                                            u64 t163 = (u64)(l13 + t160 * 0x38ull);
                                            u32 v158 = At<u32>((void*)t163, 0x0);
                                            u64 t164 = (u64)((v158 < v157) ? t162 : t160);
                                            u64 t165 = (u64)((v158 < v157) ? (u64)((u64)t163 + 0x38) : l13);
                                            if ((s64)t164 > (s64)0x0ull) {
                                                u64 nl12 = t164;
                                                u64 nl13 = t165;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m103 = t165;
                                                break;
                                            }
                                        }
                                        m105 = m103;
                                    }
                                    u32 m110;
                                    if ((u8*)m105 == (u8*)t155) {
                                        m110 = v1;
                                    } else {
                                        u32 v159 = At<u32>((void*)m105, 0x0);
                                        u32 m106;
                                        if (v157 >= v159) {
                                            u64 v160 = At<u64>((void*)m105, 0x4);
                                            u64 v161 = At<u64>((void*)m105, 0xC);
                                            At<u64>(loc14, 0x14) = v160;
                                            At<u64>(loc14, 0x1C) = v161;
                                            m106 = v159;
                                        } else {
                                            m106 = v1;
                                        }
                                        m110 = m106;
                                    }
                                    u32 v162 = self->mUnk308;
                                    if (!(v162 == m110)) {
                                        u64 v163 = At<u64>(loc14, 0x14);
                                        u64 v164 = At<u64>(loc14, 0x1C);
                                        self->mUnk308 = m110;
                                        At<u64>(self, 0x30C) = v163;
                                        At<u64>(self, 0x314) = v164;
                                        u32 v165 = self->mUnk250;
                                        if (!((u32)(v165 + 0x1u) == 0)) {
                                            u64 t166 = (u64)((u64)v165 & 0x7Full);
                                            u64 t167 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t166 * (u64)(u64)(u32)0x3B8u);
                                            u32 v166 = At<u32>((void*)t167, 0x8);
                                            if (!(v166 != v165)) {
                                                u64 t168 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t166 * (u64)(u64)(u32)0x3B8u);
                                                u32 v167 = (u32)At<u16>((void*)t168, 0x62);
                                                if (!(((v167 >> 4) & 1) != 0)) {
                                                    u32 v168 = (u32)self->mUnk320;
                                                    if (!(((v168 >> 0) & 1) == 0)) {
                                                        u32 t169 = (u32)(v168 & 0xF5u);
                                                        self->mUnk320 = (u8)t169;
                                                        u32 v169 = At<u32>((void*)t167, 0x8);
                                                        if (!(v169 != v165)) {
                                                            u32 v170 = (u32)At<u16>((void*)t168, 0x62);
                                                            if (!(((v170 >> 4) & 1) != 0)) {
                                                                Pair2 p10 = Fn_FinishAudioSlot((u8*)self + 0x250);
                                                                u64 r10 = p10.x;
                                                                u64 y10 = p10.y;
                                                                u64 v171 = self->mUnk30;
                                                                u32 v172 = self->mUnk18;
                                                                f32 v173 = At<f32>((void*)v171, 0x54);
                                                                f32 m125;
                                                                f32 m126;
                                                                f32 m127;
                                                                if (v173 == 0.0f) {
                                                                    f32 v174 = At<f32>((void*)v171, 0x58);
                                                                    f32 m119;
                                                                    f32 m120;
                                                                    f32 m121;
                                                                    if (!(v174 == 0.0f)) {
                                                                        u64 v175 = self->mUnk20;
                                                                        u64 v176 = At<u64>((void*)v175, 0x38);
                                                                        f32 v177 = At<f32>((void*)v176, 0x0);
                                                                        f32 v178 = At<f32>((void*)v176, 0x4);
                                                                        f32 v179 = At<f32>((void*)v176, 0x2C);
                                                                        f32 v180 = At<f32>((void*)v176, 0x30);
                                                                        f32 t170 = v180 * v177;
                                                                        f32 v181 = At<f32>((void*)v176, 0x34);
                                                                        f32 v182 = At<f32>((void*)v176, 0x38);
                                                                        f32 t171 = v181 * v178;
                                                                        f32 v183 = At<f32>((void*)v176, 0x10);
                                                                        f32 v184 = At<f32>((void*)v176, 0x14);
                                                                        f32 t172 = v180 * v183;
                                                                        f32 v185 = At<f32>((void*)v176, 0x8);
                                                                        f32 v186 = At<f32>((void*)v176, 0xC);
                                                                        f32 v187 = At<f32>((void*)v176, 0x18);
                                                                        f32 v188 = At<f32>((void*)v176, 0x1C);
                                                                        v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        f32 t174 = v181 * v184;
                                                                        f32 v189 = At<f32>((void*)v176, 0x20);
                                                                        f32 t175 = v180 * v189;
                                                                        f32 v190 = At<f32>((void*)v176, 0x24);
                                                                        f32 v191 = At<f32>((void*)v176, 0x28);
                                                                        f32 t176 = v181 * v190;
                                                                        v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), t173, 1);
                                                                        v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        f32 t179 = v182 * v185;
                                                                        f32 t180 = v182 * v187;
                                                                        f32 t181 = v182 * v191;
                                                                        v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), t178, 1);
                                                                        v4f t183 = vzip1q_f32(t177, t182);
                                                                        v4f t184 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), t177, 2);
                                                                        v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), t182, 2);
                                                                        v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        v4f t187 = vzip2q_f32(t184, t185);
                                                                        v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), t186, 1);
                                                                        v4f t189 = vzip1q_f32(t188, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t180, vdupq_n_f32(0), 0), 0), t188, 2);
                                                                        v4f t191 = vzip1q_f32(t183, t189);
                                                                        v4f t192 = vzip2q_f32(t183, t189);
                                                                        v4f t193 = vzip2q_f32(t190, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        v4f t194 = vzip1q_f32(t187, t193);
                                                                        f64 v192 = At<f64>((void*)v171, 0x54);
                                                                        u32 v193 = At<u32>((void*)v171, 0x5C);
                                                                        v4f t195 = vmulq_laneq_f32(t191, vreinterpretq_f32_f64(vsetq_lane_f64(v192, vdupq_n_f64(0), 0)), 0);
                                                                        v4f t196 = vfmaq_laneq_f32(t195, t192, vreinterpretq_f32_f64(vsetq_lane_f64(v192, vdupq_n_f64(0), 0)), 1);
                                                                        f64 t197 = __builtin_bit_cast(f64, (u64)v193);
                                                                        u32 v194 = At<u32>((void*)v176, 0x8);
                                                                        At<u32>(loc14, 0x4C) = v194;
                                                                        u64 v195 = At<u64>((void*)v176, 0x0);
                                                                        v4f t198 = vfmaq_laneq_f32(t196, t194, vreinterpretq_f32_f64(vsetq_lane_f64(t197, vdupq_n_f64(0), 0)), 0);
                                                                        At<u64>(loc14, 0x44) = v195;
                                                                        u32 v196 = At<u32>((void*)v176, 0x18);
                                                                        At<u32>(loc14, 0x3C) = v196;
                                                                        u64 v197 = At<u64>((void*)v176, 0x10);
                                                                        v4f t199 = vaddq_f32(t198, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                        At<u64>(loc14, 0x34) = v197;
                                                                        u32 v198 = At<u32>((void*)v176, 0x28);
                                                                        f32 t200 = vgetq_lane_f32(t199, 2);
                                                                        f32 t201 = vgetq_lane_f32(t199, 1);
                                                                        f32 t202 = v186 + vgetq_lane_f32(t199, 0);
                                                                        At<u32>(loc14, 0x2C) = v198;
                                                                        u64 v199 = At<u64>((void*)v176, 0x20);
                                                                        At<u64>(loc14, 0x24) = v199;
                                                                        f32 t203 = v188 + t201;
                                                                        f32 t204 = t200 + v179;
                                                                        m119 = t202;
                                                                        m120 = t203;
                                                                        m121 = t204;
                                                                    } else {
                                                                        f32 v200 = At<f32>((void*)v171, 0x5C);
                                                                        f32 m113;
                                                                        f32 m114;
                                                                        f32 m115;
                                                                        if (!(v200 == 0.0f)) {
                                                                            u64 v201 = self->mUnk20;
                                                                            u64 v202 = At<u64>((void*)v201, 0x38);
                                                                            f32 v203 = At<f32>((void*)v202, 0x0);
                                                                            f32 v204 = At<f32>((void*)v202, 0x4);
                                                                            f32 v205 = At<f32>((void*)v202, 0x2C);
                                                                            f32 v206 = At<f32>((void*)v202, 0x30);
                                                                            f32 t205 = v206 * v203;
                                                                            f32 v207 = At<f32>((void*)v202, 0x34);
                                                                            f32 v208 = At<f32>((void*)v202, 0x38);
                                                                            f32 t206 = v207 * v204;
                                                                            f32 v209 = At<f32>((void*)v202, 0x10);
                                                                            f32 v210 = At<f32>((void*)v202, 0x14);
                                                                            f32 t207 = v206 * v209;
                                                                            f32 v211 = At<f32>((void*)v202, 0x8);
                                                                            f32 v212 = At<f32>((void*)v202, 0xC);
                                                                            f32 v213 = At<f32>((void*)v202, 0x18);
                                                                            f32 v214 = At<f32>((void*)v202, 0x1C);
                                                                            v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            f32 t209 = v207 * v210;
                                                                            f32 v215 = At<f32>((void*)v202, 0x20);
                                                                            f32 t210 = v206 * v215;
                                                                            f32 v216 = At<f32>((void*)v202, 0x24);
                                                                            f32 v217 = At<f32>((void*)v202, 0x28);
                                                                            f32 t211 = v207 * v216;
                                                                            v4f t212 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), t208, 1);
                                                                            v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t210, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            f32 t214 = v208 * v211;
                                                                            f32 t215 = v208 * v213;
                                                                            f32 t216 = v208 * v217;
                                                                            v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t211, vdupq_n_f32(0), 0), 0), t213, 1);
                                                                            v4f t218 = vzip1q_f32(t212, t217);
                                                                            v4f t219 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), t212, 2);
                                                                            v4f t220 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 0), t217, 2);
                                                                            v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t222 = vzip2q_f32(t219, t220);
                                                                            v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 0), t221, 1);
                                                                            v4f t224 = vzip1q_f32(t223, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), t223, 2);
                                                                            v4f t226 = vzip1q_f32(t218, t224);
                                                                            v4f t227 = vzip2q_f32(t218, t224);
                                                                            v4f t228 = vzip2q_f32(t225, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t229 = vzip1q_f32(t222, t228);
                                                                            f64 v218 = At<f64>((void*)v171, 0x54);
                                                                            u32 v219 = At<u32>((void*)v171, 0x5C);
                                                                            v4f t230 = vmulq_laneq_f32(t226, vreinterpretq_f32_f64(vsetq_lane_f64(v218, vdupq_n_f64(0), 0)), 0);
                                                                            v4f t231 = vfmaq_laneq_f32(t230, t227, vreinterpretq_f32_f64(vsetq_lane_f64(v218, vdupq_n_f64(0), 0)), 1);
                                                                            f64 t232 = __builtin_bit_cast(f64, (u64)v219);
                                                                            u32 v220 = At<u32>((void*)v202, 0x8);
                                                                            At<u32>(loc14, 0x4C) = v220;
                                                                            u64 v221 = At<u64>((void*)v202, 0x0);
                                                                            v4f t233 = vfmaq_laneq_f32(t231, t229, vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0)), 0);
                                                                            At<u64>(loc14, 0x44) = v221;
                                                                            u32 v222 = At<u32>((void*)v202, 0x18);
                                                                            At<u32>(loc14, 0x3C) = v222;
                                                                            u64 v223 = At<u64>((void*)v202, 0x10);
                                                                            v4f t234 = vaddq_f32(t233, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            At<u64>(loc14, 0x34) = v223;
                                                                            u32 v224 = At<u32>((void*)v202, 0x28);
                                                                            f32 t235 = vgetq_lane_f32(t234, 2);
                                                                            f32 t236 = vgetq_lane_f32(t234, 1);
                                                                            f32 t237 = v212 + vgetq_lane_f32(t234, 0);
                                                                            At<u32>(loc14, 0x2C) = v224;
                                                                            u64 v225 = At<u64>((void*)v202, 0x20);
                                                                            At<u64>(loc14, 0x24) = v225;
                                                                            f32 t238 = v214 + t236;
                                                                            f32 t239 = t235 + v205;
                                                                            m113 = t237;
                                                                            m114 = t238;
                                                                            m115 = t239;
                                                                        } else {
                                                                            u64 v226 = self->mUnk20;
                                                                            u64 v227 = At<u64>((void*)v226, 0x38);
                                                                            u64 v228 = At<u64>((void*)v227, 0x0);
                                                                            f32 v229 = At<f32>((void*)v227, 0xC);
                                                                            f32 v230 = At<f32>((void*)v227, 0x1C);
                                                                            f32 v231 = At<f32>((void*)v227, 0x2C);
                                                                            At<u64>(loc14, 0x44) = v228;
                                                                            u32 v232 = At<u32>((void*)v227, 0x8);
                                                                            At<u32>(loc14, 0x4C) = v232;
                                                                            u64 v233 = At<u64>((void*)v227, 0x10);
                                                                            At<u64>(loc14, 0x34) = v233;
                                                                            u32 v234 = At<u32>((void*)v227, 0x18);
                                                                            At<u32>(loc14, 0x3C) = v234;
                                                                            u64 v235 = At<u64>((void*)v227, 0x20);
                                                                            At<u64>(loc14, 0x24) = v235;
                                                                            u32 v236 = At<u32>((void*)v227, 0x28);
                                                                            At<u32>(loc14, 0x2C) = v236;
                                                                            m113 = v229;
                                                                            m114 = v230;
                                                                            m115 = v231;
                                                                        }
                                                                        m119 = m113;
                                                                        m120 = m114;
                                                                        m121 = m115;
                                                                    }
                                                                    m125 = m119;
                                                                    m126 = m120;
                                                                    m127 = m121;
                                                                } else {
                                                                    u64 v237 = self->mUnk20;
                                                                    u64 v238 = At<u64>((void*)v237, 0x38);
                                                                    f32 v239 = At<f32>((void*)v238, 0x0);
                                                                    f32 v240 = At<f32>((void*)v238, 0x4);
                                                                    f32 v241 = At<f32>((void*)v238, 0x2C);
                                                                    f32 v242 = At<f32>((void*)v238, 0x30);
                                                                    f32 t240 = v242 * v239;
                                                                    f32 v243 = At<f32>((void*)v238, 0x34);
                                                                    f32 v244 = At<f32>((void*)v238, 0x38);
                                                                    f32 t241 = v243 * v240;
                                                                    f32 v245 = At<f32>((void*)v238, 0x10);
                                                                    f32 v246 = At<f32>((void*)v238, 0x14);
                                                                    f32 t242 = v242 * v245;
                                                                    f32 v247 = At<f32>((void*)v238, 0x8);
                                                                    f32 v248 = At<f32>((void*)v238, 0xC);
                                                                    f32 v249 = At<f32>((void*)v238, 0x18);
                                                                    f32 v250 = At<f32>((void*)v238, 0x1C);
                                                                    v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t244 = v243 * v246;
                                                                    f32 v251 = At<f32>((void*)v238, 0x20);
                                                                    f32 t245 = v242 * v251;
                                                                    f32 v252 = At<f32>((void*)v238, 0x24);
                                                                    f32 v253 = At<f32>((void*)v238, 0x28);
                                                                    f32 t246 = v243 * v252;
                                                                    v4f t247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t241, vdupq_n_f32(0), 0), 0), t243, 1);
                                                                    v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t249 = v244 * v247;
                                                                    f32 t250 = v244 * v249;
                                                                    f32 t251 = v244 * v253;
                                                                    v4f t252 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), t248, 1);
                                                                    v4f t253 = vzip1q_f32(t247, t252);
                                                                    v4f t254 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 0), t247, 2);
                                                                    v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t251, vdupq_n_f32(0), 0), 0), t252, 2);
                                                                    v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t242, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    v4f t257 = vzip2q_f32(t254, t255);
                                                                    v4f t258 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t244, vdupq_n_f32(0), 0), 0), t256, 1);
                                                                    v4f t259 = vzip1q_f32(t258, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    v4f t260 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t250, vdupq_n_f32(0), 0), 0), t258, 2);
                                                                    v4f t261 = vzip1q_f32(t253, t259);
                                                                    v4f t262 = vzip2q_f32(t253, t259);
                                                                    v4f t263 = vzip2q_f32(t260, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    v4f t264 = vzip1q_f32(t257, t263);
                                                                    f64 v254 = At<f64>((void*)v171, 0x54);
                                                                    u32 v255 = At<u32>((void*)v171, 0x5C);
                                                                    v4f t265 = vmulq_laneq_f32(t261, vreinterpretq_f32_f64(vsetq_lane_f64(v254, vdupq_n_f64(0), 0)), 0);
                                                                    v4f t266 = vfmaq_laneq_f32(t265, t262, vreinterpretq_f32_f64(vsetq_lane_f64(v254, vdupq_n_f64(0), 0)), 1);
                                                                    f64 t267 = __builtin_bit_cast(f64, (u64)v255);
                                                                    u32 v256 = At<u32>((void*)v238, 0x8);
                                                                    At<u32>(loc14, 0x4C) = v256;
                                                                    u64 v257 = At<u64>((void*)v238, 0x0);
                                                                    v4f t268 = vfmaq_laneq_f32(t266, t264, vreinterpretq_f32_f64(vsetq_lane_f64(t267, vdupq_n_f64(0), 0)), 0);
                                                                    At<u64>(loc14, 0x44) = v257;
                                                                    u32 v258 = At<u32>((void*)v238, 0x18);
                                                                    At<u32>(loc14, 0x3C) = v258;
                                                                    u64 v259 = At<u64>((void*)v238, 0x10);
                                                                    v4f t269 = vaddq_f32(t268, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    At<u64>(loc14, 0x34) = v259;
                                                                    u32 v260 = At<u32>((void*)v238, 0x28);
                                                                    f32 t270 = vgetq_lane_f32(t269, 2);
                                                                    f32 t271 = vgetq_lane_f32(t269, 1);
                                                                    f32 t272 = v248 + vgetq_lane_f32(t269, 0);
                                                                    At<u32>(loc14, 0x2C) = v260;
                                                                    u64 v261 = At<u64>((void*)v238, 0x20);
                                                                    At<u64>(loc14, 0x24) = v261;
                                                                    f32 t273 = v250 + t271;
                                                                    f32 t274 = t270 + v241;
                                                                    m125 = t272;
                                                                    m126 = t273;
                                                                    m127 = t274;
                                                                }
                                                                At<u32>(loc14, 0x54) = v172;
                                                                At<f32>(loc14, 0x64) = m125;
                                                                At<u8>(loc14, 0x88) = 0x1;
                                                                u64 v262 = At<u64>(loc14, 0x44);
                                                                At<f32>(loc14, 0x74) = m126;
                                                                At<u64>(loc14, 0x58) = v262;
                                                                u32 v263 = At<u32>(loc14, 0x4C);
                                                                At<u32>(loc14, 0x60) = v263;
                                                                u64 v264 = At<u64>(loc14, 0x34);
                                                                At<u64>(loc14, 0x68) = v264;
                                                                u32 v265 = At<u32>(loc14, 0x3C);
                                                                At<u32>(loc14, 0x70) = v265;
                                                                u64 v266 = At<u64>(loc14, 0x24);
                                                                At<u64>(loc14, 0x78) = v266;
                                                                u32 v267 = At<u32>(loc14, 0x2C);
                                                                At<u32>(loc14, 0x80) = v267;
                                                                At<f32>(loc14, 0x84) = m127;
                                                                At<u64>(loc14, 0x8C) = 0x0;
                                                                At<void*>(loc14, 0x94) = G_7101825338;
                                                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v268 = self->mUnk10;
                                                                u64 v269 = (u64)(s32)At<u32>((void*)v268, 0x30);
                                                                if (!((u32)v269 == 0)) {
                                                                    u64 v270 = At<u64>((void*)v268, 0x38);
                                                                    u64 t279 = (u64)(v269 << 6);
                                                                    f32 l14 = m125;
                                                                    f32 l15 = m126;
                                                                    f32 l16 = m127;
                                                                    u64 l17 = y10;
                                                                    u64 l18 = t279;
                                                                    u64 l19 = v270;
                                                                    for (;;) {
                                                                        u32 v271 = At<u32>((void*)l19, 0x0);
                                                                        u64 m137;
                                                                        u64 m136;
                                                                        if (v271 == 0xA3652994u) {
                                                                            At<u64>(loc0, 0x0) = l19;
                                                                            Pair2 p11 = Fn_FireConnection(self, a1, l19, (loc14 + 0x8C), (loc14 + 0x54));
                                                                            u64 r11 = p11.x;
                                                                            u64 y11 = p11.y;
                                                                            u64 v272 = At<u64>(loc0, 0x0);
                                                                            m137 = v272;
                                                                            m136 = y11;
                                                                        } else {
                                                                            m137 = l19;
                                                                            m136 = l17;
                                                                        }
                                                                        u64 t280 = (u64)(l18 - 0x40ull);
                                                                        if (l18 != 0x40ull) {
                                                                            u64 nl17 = m136;
                                                                            u64 nl18 = t280;
                                                                            u64 nl19 = (u64)((u64)m137 + 0x40);
                                                                            l17 = nl17;
                                                                            l18 = nl18;
                                                                            l19 = nl19;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                u64 v273 = At<u64>(loc14, 0x94);
                                                                u32 m151;
                                                                u32 t282 = __atomic_sub_fetch((u32*)((u8*)v273 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m151 = t282;
                                                                if ((s32)m151 <= (s32)0x0u) {
                                                                    u64 v274 = At<u64>(loc14, 0x94);
                                                                    u64 v275 = At<u64>((void*)v274, 0x0);
                                                                    u64 v276 = At<u64>((void*)v275, 0x8);
                                                                    ((void (*)(u64))v276)(v274);
                                                                }
                                                                Fn_71003D7FB4(self, a1);
                                                            }
                                                        }
                                                        Fn_71003D66FC(self, a1, 0x0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v277 = self->mUnk30;
    f32 v278 = At<f32>((void*)v277, 0x54);
    u64 m184;
    if (v278 == 0.0f) {
        f32 v279 = At<f32>((void*)v277, 0x58);
        u64 m179;
        if (!(v279 == 0.0f)) {
            u64 v280 = self->mUnk20;
            u64 v281 = At<u64>((void*)v280, 0x38);
            u32 v282 = At<u32>((void*)v277, 0x5C);
            f32 v283 = At<f32>((void*)v281, 0x38);
            f32 v284 = At<f32>((void*)v281, 0x30);
            f32 v285 = At<f32>((void*)v281, 0x34);
            f32 v286 = At<f32>((void*)v281, 0x8);
            f32 v287 = At<f32>((void*)v281, 0x0);
            f32 v288 = At<f32>((void*)v281, 0x4);
            f32 t285 = v285 * v288;
            f32 v289 = At<f32>((void*)v281, 0x10);
            f32 v290 = At<f32>((void*)v281, 0x14);
            f32 t286 = v285 * v290;
            f32 v291 = At<f32>((void*)v281, 0x20);
            f32 v292 = At<f32>((void*)v281, 0x24);
            f32 t287 = v284 * v287;
            f32 t288 = v284 * v289;
            f32 t289 = v284 * v291;
            f32 t290 = v283 * v286;
            v4f t291 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t287, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 v293 = At<f32>((void*)v281, 0x18);
            f32 t292 = v283 * v293;
            v4f t293 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t285, vdupq_n_f32(0), 0), 0), t291, 1);
            v4f t294 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t289, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t295 = v285 * v292;
            v4f t296 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t288, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t297 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t295, vdupq_n_f32(0), 0), 0), t294, 1);
            v4f t298 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t286, vdupq_n_f32(0), 0), 0), t296, 1);
            v4f t299 = vzip1q_f32(t293, t297);
            v4f t300 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t290, vdupq_n_f32(0), 0), 0), t293, 2);
            f32 v294 = At<f32>((void*)v281, 0x28);
            v4f t301 = vzip1q_f32(t298, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t292, vdupq_n_f32(0), 0), 0), t298, 2);
            f32 t303 = v283 * v294;
            v4f t304 = vzip1q_f32(t299, t301);
            v4f t305 = vzip2q_f32(t299, t301);
            v4f t306 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 0), t297, 2);
            v4f t307 = vzip2q_f32(t302, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t308 = vzip2q_f32(t300, t306);
            v4f t309 = vzip1q_f32(t308, t307);
            f64 v295 = At<f64>((void*)v277, 0x54);
            v4f t310 = vmulq_laneq_f32(t304, vreinterpretq_f32_f64(vsetq_lane_f64(v295, vdupq_n_f64(0), 0)), 0);
            v4f t311 = vfmaq_laneq_f32(t310, t305, vreinterpretq_f32_f64(vsetq_lane_f64(v295, vdupq_n_f64(0), 0)), 1);
            f64 t312 = __builtin_bit_cast(f64, (u64)v282);
            v4f t313 = vfmaq_laneq_f32(t311, t309, vreinterpretq_f32_f64(vsetq_lane_f64(t312, vdupq_n_f64(0), 0)), 0);
            v4f t314 = vaddq_f32(t313, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t314), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t314), 1);
            f32 t315 = vgetq_lane_f32(t314, 2);
            f32 t316 = vgetq_lane_f32(t314, 1);
            u64 r15 = Fn_memcpy((u64)(u64)(loc14 + 0x54), v281, 0x30);
            f32 v296 = At<f32>(loc14, 0x60);
            u64 v297 = At<u64>(loc0, 0x0);
            u64 v298 = At<u64>(loc0, 0x8);
            f32 t317 = v296 + __builtin_bit_cast(f32, (u32)v297);
            f32 v299 = At<f32>(loc14, 0x70);
            f32 t318 = v299 + t316;
            At<f32>(loc14, 0x60) = t317;
            f32 v300 = At<f32>(loc14, 0x80);
            At<f32>(loc14, 0x70) = t318;
            f32 t319 = t315 + v300;
            At<f32>(loc14, 0x80) = t319;
            m179 = r15;
        } else {
            f32 v301 = At<f32>((void*)v277, 0x5C);
            u64 m174;
            if (!(v301 == 0.0f)) {
                u64 v302 = self->mUnk20;
                u64 v303 = At<u64>((void*)v302, 0x38);
                u32 v304 = At<u32>((void*)v277, 0x5C);
                f32 v305 = At<f32>((void*)v303, 0x38);
                f32 v306 = At<f32>((void*)v303, 0x30);
                f32 v307 = At<f32>((void*)v303, 0x34);
                f32 v308 = At<f32>((void*)v303, 0x8);
                f32 v309 = At<f32>((void*)v303, 0x0);
                f32 v310 = At<f32>((void*)v303, 0x4);
                f32 t320 = v307 * v310;
                f32 v311 = At<f32>((void*)v303, 0x10);
                f32 v312 = At<f32>((void*)v303, 0x14);
                f32 t321 = v307 * v312;
                f32 v313 = At<f32>((void*)v303, 0x20);
                f32 v314 = At<f32>((void*)v303, 0x24);
                f32 t322 = v306 * v309;
                f32 t323 = v306 * v311;
                f32 t324 = v306 * v313;
                f32 t325 = v305 * v308;
                v4f t326 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 v315 = At<f32>((void*)v303, 0x18);
                f32 t327 = v305 * v315;
                v4f t328 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 0), t326, 1);
                v4f t329 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t324, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t330 = v307 * v314;
                v4f t331 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t332 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t330, vdupq_n_f32(0), 0), 0), t329, 1);
                v4f t333 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), t331, 1);
                v4f t334 = vzip1q_f32(t328, t332);
                v4f t335 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t325, vdupq_n_f32(0), 0), 0), t328, 2);
                f32 v316 = At<f32>((void*)v303, 0x28);
                v4f t336 = vzip1q_f32(t333, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t337 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t327, vdupq_n_f32(0), 0), 0), t333, 2);
                f32 t338 = v305 * v316;
                v4f t339 = vzip1q_f32(t334, t336);
                v4f t340 = vzip2q_f32(t334, t336);
                v4f t341 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t338, vdupq_n_f32(0), 0), 0), t332, 2);
                v4f t342 = vzip2q_f32(t337, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t343 = vzip2q_f32(t335, t341);
                v4f t344 = vzip1q_f32(t343, t342);
                f64 v317 = At<f64>((void*)v277, 0x54);
                v4f t345 = vmulq_laneq_f32(t339, vreinterpretq_f32_f64(vsetq_lane_f64(v317, vdupq_n_f64(0), 0)), 0);
                v4f t346 = vfmaq_laneq_f32(t345, t340, vreinterpretq_f32_f64(vsetq_lane_f64(v317, vdupq_n_f64(0), 0)), 1);
                f64 t347 = __builtin_bit_cast(f64, (u64)v304);
                v4f t348 = vfmaq_laneq_f32(t346, t344, vreinterpretq_f32_f64(vsetq_lane_f64(t347, vdupq_n_f64(0), 0)), 0);
                v4f t349 = vaddq_f32(t348, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t349), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t349), 1);
                f32 t350 = vgetq_lane_f32(t349, 2);
                f32 t351 = vgetq_lane_f32(t349, 1);
                u64 r16 = Fn_memcpy((u64)(u64)(loc14 + 0x54), v303, 0x30);
                f32 v318 = At<f32>(loc14, 0x60);
                u64 v319 = At<u64>(loc0, 0x0);
                u64 v320 = At<u64>(loc0, 0x8);
                f32 t352 = v318 + __builtin_bit_cast(f32, (u32)v319);
                f32 v321 = At<f32>(loc14, 0x70);
                f32 t353 = v321 + t351;
                At<f32>(loc14, 0x60) = t352;
                f32 v322 = At<f32>(loc14, 0x80);
                At<f32>(loc14, 0x70) = t353;
                f32 t354 = t350 + v322;
                At<f32>(loc14, 0x80) = t354;
                m174 = r16;
            } else {
                u64 v323 = self->mUnk20;
                u64 v324 = At<u64>((void*)v323, 0x38);
                u64 r17 = Fn_memcpy((u64)(u64)(loc14 + 0x54), v324, 0x30);
                m174 = r17;
            }
            m179 = m174;
        }
        m184 = m179;
    } else {
        u64 v325 = self->mUnk20;
        u64 v326 = At<u64>((void*)v325, 0x38);
        u32 v327 = At<u32>((void*)v277, 0x5C);
        f32 v328 = At<f32>((void*)v326, 0x38);
        f32 v329 = At<f32>((void*)v326, 0x30);
        f32 v330 = At<f32>((void*)v326, 0x34);
        f32 v331 = At<f32>((void*)v326, 0x8);
        f32 v332 = At<f32>((void*)v326, 0x0);
        f32 v333 = At<f32>((void*)v326, 0x4);
        f32 t355 = v330 * v333;
        f32 v334 = At<f32>((void*)v326, 0x10);
        f32 v335 = At<f32>((void*)v326, 0x14);
        f32 t356 = v330 * v335;
        f32 v336 = At<f32>((void*)v326, 0x20);
        f32 v337 = At<f32>((void*)v326, 0x24);
        f32 t357 = v329 * v332;
        f32 t358 = v329 * v334;
        f32 t359 = v329 * v336;
        f32 t360 = v328 * v331;
        v4f t361 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t357, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v338 = At<f32>((void*)v326, 0x18);
        f32 t362 = v328 * v338;
        v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t355, vdupq_n_f32(0), 0), 0), t361, 1);
        v4f t364 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t359, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t365 = v330 * v337;
        v4f t366 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t358, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t365, vdupq_n_f32(0), 0), 0), t364, 1);
        v4f t368 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t356, vdupq_n_f32(0), 0), 0), t366, 1);
        v4f t369 = vzip1q_f32(t363, t367);
        v4f t370 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t360, vdupq_n_f32(0), 0), 0), t363, 2);
        f32 v339 = At<f32>((void*)v326, 0x28);
        v4f t371 = vzip1q_f32(t368, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t372 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), t368, 2);
        f32 t373 = v328 * v339;
        v4f t374 = vzip1q_f32(t369, t371);
        v4f t375 = vzip2q_f32(t369, t371);
        v4f t376 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t373, vdupq_n_f32(0), 0), 0), t367, 2);
        v4f t377 = vzip2q_f32(t372, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t378 = vzip2q_f32(t370, t376);
        v4f t379 = vzip1q_f32(t378, t377);
        f64 v340 = At<f64>((void*)v277, 0x54);
        v4f t380 = vmulq_laneq_f32(t374, vreinterpretq_f32_f64(vsetq_lane_f64(v340, vdupq_n_f64(0), 0)), 0);
        v4f t381 = vfmaq_laneq_f32(t380, t375, vreinterpretq_f32_f64(vsetq_lane_f64(v340, vdupq_n_f64(0), 0)), 1);
        f64 t382 = __builtin_bit_cast(f64, (u64)v327);
        v4f t383 = vfmaq_laneq_f32(t381, t379, vreinterpretq_f32_f64(vsetq_lane_f64(t382, vdupq_n_f64(0), 0)), 0);
        v4f t384 = vaddq_f32(t383, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t384), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t384), 1);
        f32 t385 = vgetq_lane_f32(t384, 2);
        f32 t386 = vgetq_lane_f32(t384, 1);
        u64 r18 = Fn_memcpy((u64)(u64)(loc14 + 0x54), v326, 0x30);
        f32 v341 = At<f32>(loc14, 0x60);
        u64 v342 = At<u64>(loc0, 0x0);
        u64 v343 = At<u64>(loc0, 0x8);
        f32 t387 = v341 + __builtin_bit_cast(f32, (u32)v342);
        f32 v344 = At<f32>(loc14, 0x70);
        f32 t388 = v344 + t386;
        At<f32>(loc14, 0x60) = t387;
        f32 v345 = At<f32>(loc14, 0x80);
        At<f32>(loc14, 0x70) = t388;
        f32 t389 = t385 + v345;
        At<f32>(loc14, 0x80) = t389;
        m184 = r18;
    }
    u32 v346 = (u32)At<u8>((void*)v277, 0xF8);
    if (v346 != 0) {
        u64 v347 = (u64)(s32)At<u32>((void*)v277, 0x28);
        u32 m186;
        if ((u32)v347 != 0x5u) {
            u64 t390 = (u64)(G_71013D3764) + (v347 << 1);
            u32 v348 = (u32)At<u16>((void*)t390, 0x0);
            m186 = v348;
        } else {
            u32 v349 = (u32)At<u8>((void*)v277, 0x42);
            u32 v350 = (u32)At<u8>((void*)v277, 0x43);
            u32 t391 = (u32)(v349 | (v350 << 1));
            u32 v351 = (u32)At<u8>((void*)v277, 0x44);
            u32 t392 = (u32)(t391 | (v351 << 2));
            u32 t393 = (u32)((0x100u & ~(u32)0xFF) | ((t392 >> 0) & 0xFF));
            m186 = t393;
        }
        u32 t394 = (u32)(m186 & 0x3u);
        if (!((u32)(m186 & 0x3u) == 0)) {
            if (t394 == 0x3u) {
                f32 v352 = self->mUnk268;
                f32 v353 = At<f32>(loc14, 0x60);
                f32 t395 = v353 - v352;
                f32 v354 = At<f32>(loc14, 0x70);
                f32 v355 = self->mUnk278;
                f32 v356 = At<f32>(loc14, 0x80);
                f32 v357 = self->mUnk288;
                f32 t396 = v354 - v355;
                f32 t397 = v356 - v357;
                At<f32>(loc14, 0x0) = t395;
                At<f32>(loc14, 0x4) = t396;
                u32 v358 = self->mUnk250;
                At<f32>(loc14, 0x8) = t397;
                u64 m304;
                if ((u32)(v358 + 0x1u) == 0) {
                    m304 = m184;
                } else {
                    u64 t398 = (u64)((u64)v358 & 0x7Full);
                    u64 t399 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t398 * (u64)(u64)(u32)0x3B8u);
                    u32 v359 = At<u32>((void*)t399, 0x8);
                    u64 m297;
                    if (v359 != v358) {
                        m297 = m184;
                    } else {
                        u32 v360 = At<u32>(loc14, 0x54);
                        u64 m290;
                        if ((u32)(0x7F800000u & (u32)~v360) == 0) {
                            m290 = m184;
                        } else {
                            u32 v361 = At<u32>(loc14, 0x58);
                            u64 m283;
                            if ((u32)(0x7F800000u & (u32)~v361) == 0) {
                                m283 = m184;
                            } else {
                                u32 v362 = At<u32>(loc14, 0x5C);
                                u64 m276;
                                if ((u32)(0x7F800000u & (u32)~v362) == 0) {
                                    m276 = m184;
                                } else {
                                    u32 t400 = __builtin_bit_cast(u32, v353);
                                    u32 t401 = (u32)(t400 & 0x7F800000u);
                                    u64 m269;
                                    if (t401 == 0x7F800000u) {
                                        m269 = m184;
                                    } else {
                                        u32 v363 = At<u32>(loc14, 0x64);
                                        u64 m262;
                                        if ((u32)(0x7F800000u & (u32)~v363) == 0) {
                                            m262 = m184;
                                        } else {
                                            u32 v364 = At<u32>(loc14, 0x68);
                                            u64 m255;
                                            if ((u32)(0x7F800000u & (u32)~v364) == 0) {
                                                m255 = m184;
                                            } else {
                                                u32 v365 = At<u32>(loc14, 0x6C);
                                                u64 m248;
                                                if ((u32)(0x7F800000u & (u32)~v365) == 0) {
                                                    m248 = m184;
                                                } else {
                                                    u32 t402 = __builtin_bit_cast(u32, v354);
                                                    u32 t403 = (u32)(t402 & 0x7F800000u);
                                                    u64 m241;
                                                    if (t403 == 0x7F800000u) {
                                                        m241 = m184;
                                                    } else {
                                                        u32 v366 = At<u32>(loc14, 0x74);
                                                        u64 m234;
                                                        if ((u32)(0x7F800000u & (u32)~v366) == 0) {
                                                            m234 = m184;
                                                        } else {
                                                            u32 v367 = At<u32>(loc14, 0x78);
                                                            u64 m227;
                                                            if ((u32)(0x7F800000u & (u32)~v367) == 0) {
                                                                m227 = m184;
                                                            } else {
                                                                u32 v368 = At<u32>(loc14, 0x7C);
                                                                u64 m220;
                                                                if ((u32)(0x7F800000u & (u32)~v368) == 0) {
                                                                    m220 = m184;
                                                                } else {
                                                                    u32 t404 = __builtin_bit_cast(u32, v356);
                                                                    u32 t405 = (u32)(t404 & 0x7F800000u);
                                                                    u64 m213;
                                                                    if (t405 == 0x7F800000u) {
                                                                        m213 = m184;
                                                                    } else {
                                                                        f32 t406 = 1.0f / f0;
                                                                        f32 t407 = t406 * t395;
                                                                        u32 t408 = __builtin_bit_cast(u32, t407);
                                                                        u64 m206;
                                                                        if ((u32)(0x7F800000u & (u32)~t408) == 0) {
                                                                            m206 = m184;
                                                                        } else {
                                                                            f32 t409 = t406 * t396;
                                                                            u32 t410 = __builtin_bit_cast(u32, t409);
                                                                            u64 m199;
                                                                            if ((u32)(0x7F800000u & (u32)~t410) == 0) {
                                                                                m199 = m184;
                                                                            } else {
                                                                                f32 t411 = t406 * t397;
                                                                                u32 t412 = __builtin_bit_cast(u32, t411);
                                                                                u64 m192;
                                                                                if ((u32)(0x7F800000u & (u32)~t412) == 0) {
                                                                                    m192 = m184;
                                                                                } else {
                                                                                    u64 t413 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t398 * (u64)(u64)(u32)0x3B8u);
                                                                                    u64 t414 = (u64)(t413 + 0xD8ull);
                                                                                    u64 r19 = Fn_memcpy(t414, (u64)(u64)(loc14 + 0x54), 0x30);
                                                                                    At<f32>((void*)t413, 0xCC) = t407;
                                                                                    At<f32>((void*)t413, 0xD0) = t409;
                                                                                    At<f32>((void*)t413, 0xD4) = t411;
                                                                                    m192 = r19;
                                                                                }
                                                                                m199 = m192;
                                                                            }
                                                                            m206 = m199;
                                                                        }
                                                                        m213 = m206;
                                                                    }
                                                                    m220 = m213;
                                                                }
                                                                m227 = m220;
                                                            }
                                                            m234 = m227;
                                                        }
                                                        m241 = m234;
                                                    }
                                                    m248 = m241;
                                                }
                                                m255 = m248;
                                            }
                                            m262 = m255;
                                        }
                                        m269 = m262;
                                    }
                                    m276 = m269;
                                }
                                m283 = m276;
                            }
                            m290 = m283;
                        }
                        m297 = m290;
                    }
                    m304 = m297;
                }
                u64 v369 = (u64)(s32)self->mUnk290;
                if ((u32)v369 != 0) {
                    u64 v370 = self->mUnk2D0;
                    u64 t415 = (u64)(v369 << 2);
                    u64 l20 = m304;
                    u64 l21 = v370;
                    u64 l22 = t415;
                    for (;;) {
                        u64 r20 = Fn_71002945D4(l21, (loc14 + 0x54), (loc14 + 0x0), f0);
                        u64 t416 = (u64)(l22 - 0x4ull);
                        if (l22 == 0x4ull) {
                            break;
                        } else {
                            u64 nl20 = r20;
                            u64 nl21 = (u64)((u64)l21 + 0x4);
                            u64 nl22 = t416;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        }
                    }
                }
            } else {
                u32 v371 = self->mUnk250;
                u64 m324;
                if ((u32)(v371 + 0x1u) == 0) {
                    m324 = m184;
                } else {
                    At<u32>(loc14, 0x0) = v371;
                    u64 r21 = Fn_710005BED8((loc14 + 0x0), 0x3, (loc14 + 0x54));
                    m324 = r21;
                }
                u64 v372 = (u64)(s32)self->mUnk290;
                if (!((u32)v372 == 0)) {
                    u64 v373 = self->mUnk2D0;
                    u64 t417 = (u64)(v372 << 2);
                    u64 l23 = m324;
                    u64 l24 = v373;
                    u64 l25 = t417;
                    for (;;) {
                        u32 v374 = At<u32>((void*)l24, 0x0);
                        At<u32>(loc14, 0x0) = v374;
                        u64 r22 = Fn_710005BED8((loc14 + 0x0), 0x3, (loc14 + 0x54));
                        u64 t418 = (u64)(l25 - 0x4ull);
                        if (l25 == 0x4ull) {
                            break;
                        } else {
                            u64 nl23 = r22;
                            u64 nl24 = (u64)((u64)l24 + 0x4);
                            u64 nl25 = t418;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        }
                    }
                }
            }
        }
    } else {
        u32 v375 = (u32)At<u8>((void*)v277, 0xFF);
        if (v375 != 0) {
            u32 v376 = self->mUnk250;
            u64 m354;
            if ((u32)(v376 + 0x1u) == 0) {
                m354 = m184;
            } else {
                At<u32>(loc14, 0x0) = v376;
                u64 r23 = Fn_710005BED8((loc14 + 0x0), 0x3, (loc14 + 0x54));
                m354 = r23;
            }
            u64 v377 = (u64)(s32)self->mUnk290;
            if (!((u32)v377 == 0)) {
                u64 v378 = self->mUnk2D0;
                u64 t419 = (u64)(v377 << 2);
                u64 l26 = m354;
                u64 l27 = v378;
                u64 l28 = t419;
                for (;;) {
                    u32 v379 = At<u32>((void*)l27, 0x0);
                    At<u32>(loc14, 0x0) = v379;
                    u64 r24 = Fn_710005BED8((loc14 + 0x0), 0x3, (loc14 + 0x54));
                    u64 t420 = (u64)(l28 - 0x4ull);
                    if (l28 == 0x4ull) {
                        break;
                    } else {
                        u64 nl26 = r24;
                        u64 nl27 = (u64)((u64)l27 + 0x4);
                        u64 nl28 = t420;
                        l26 = nl26;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    }
                }
            }
        } else {
            u32 v380 = (u32)At<u8>((void*)v277, 0xF9);
            if (!(v380 != 0)) {
                f32 v381 = self->mUnk268;
                f32 v382 = At<f32>(loc14, 0x60);
                f32 t421 = v382 - v381;
                f32 v383 = At<f32>(loc14, 0x70);
                f32 v384 = self->mUnk278;
                f32 v385 = At<f32>(loc14, 0x80);
                f32 v386 = self->mUnk288;
                f32 t422 = v383 - v384;
                f32 t423 = v385 - v386;
                At<f32>(loc14, 0x0) = t421;
                At<f32>(loc14, 0x4) = t422;
                u32 v387 = self->mUnk250;
                At<f32>(loc14, 0x8) = t423;
                u64 m485;
                if ((u32)(v387 + 0x1u) == 0) {
                    m485 = m184;
                } else {
                    u64 t424 = (u64)((u64)v387 & 0x7Full);
                    u64 t425 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t424 * (u64)(u64)(u32)0x3B8u);
                    u32 v388 = At<u32>((void*)t425, 0x8);
                    u64 m478;
                    if (v388 != v387) {
                        m478 = m184;
                    } else {
                        u32 v389 = At<u32>(loc14, 0x54);
                        u64 m471;
                        if ((u32)(0x7F800000u & (u32)~v389) == 0) {
                            m471 = m184;
                        } else {
                            u32 v390 = At<u32>(loc14, 0x58);
                            u64 m464;
                            if ((u32)(0x7F800000u & (u32)~v390) == 0) {
                                m464 = m184;
                            } else {
                                u32 v391 = At<u32>(loc14, 0x5C);
                                u64 m457;
                                if ((u32)(0x7F800000u & (u32)~v391) == 0) {
                                    m457 = m184;
                                } else {
                                    u32 t426 = __builtin_bit_cast(u32, v382);
                                    u32 t427 = (u32)(t426 & 0x7F800000u);
                                    u64 m450;
                                    if (t427 == 0x7F800000u) {
                                        m450 = m184;
                                    } else {
                                        u32 v392 = At<u32>(loc14, 0x64);
                                        u64 m443;
                                        if ((u32)(0x7F800000u & (u32)~v392) == 0) {
                                            m443 = m184;
                                        } else {
                                            u32 v393 = At<u32>(loc14, 0x68);
                                            u64 m436;
                                            if ((u32)(0x7F800000u & (u32)~v393) == 0) {
                                                m436 = m184;
                                            } else {
                                                u32 v394 = At<u32>(loc14, 0x6C);
                                                u64 m429;
                                                if ((u32)(0x7F800000u & (u32)~v394) == 0) {
                                                    m429 = m184;
                                                } else {
                                                    u32 t428 = __builtin_bit_cast(u32, v383);
                                                    u32 t429 = (u32)(t428 & 0x7F800000u);
                                                    u64 m422;
                                                    if (t429 == 0x7F800000u) {
                                                        m422 = m184;
                                                    } else {
                                                        u32 v395 = At<u32>(loc14, 0x74);
                                                        u64 m415;
                                                        if ((u32)(0x7F800000u & (u32)~v395) == 0) {
                                                            m415 = m184;
                                                        } else {
                                                            u32 v396 = At<u32>(loc14, 0x78);
                                                            u64 m408;
                                                            if ((u32)(0x7F800000u & (u32)~v396) == 0) {
                                                                m408 = m184;
                                                            } else {
                                                                u32 v397 = At<u32>(loc14, 0x7C);
                                                                u64 m401;
                                                                if ((u32)(0x7F800000u & (u32)~v397) == 0) {
                                                                    m401 = m184;
                                                                } else {
                                                                    u32 t430 = __builtin_bit_cast(u32, v385);
                                                                    u32 t431 = (u32)(t430 & 0x7F800000u);
                                                                    u64 m394;
                                                                    if (t431 == 0x7F800000u) {
                                                                        m394 = m184;
                                                                    } else {
                                                                        f32 t432 = 1.0f / f0;
                                                                        f32 t433 = t432 * t421;
                                                                        u32 t434 = __builtin_bit_cast(u32, t433);
                                                                        u64 m387;
                                                                        if ((u32)(0x7F800000u & (u32)~t434) == 0) {
                                                                            m387 = m184;
                                                                        } else {
                                                                            f32 t435 = t432 * t422;
                                                                            u32 t436 = __builtin_bit_cast(u32, t435);
                                                                            u64 m380;
                                                                            if ((u32)(0x7F800000u & (u32)~t436) == 0) {
                                                                                m380 = m184;
                                                                            } else {
                                                                                f32 t437 = t432 * t423;
                                                                                u32 t438 = __builtin_bit_cast(u32, t437);
                                                                                u64 m373;
                                                                                if ((u32)(0x7F800000u & (u32)~t438) == 0) {
                                                                                    m373 = m184;
                                                                                } else {
                                                                                    u64 t439 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t424 * (u64)(u64)(u32)0x3B8u);
                                                                                    u64 t440 = (u64)(t439 + 0xD8ull);
                                                                                    u64 r25 = Fn_memcpy(t440, (u64)(u64)(loc14 + 0x54), 0x30);
                                                                                    At<f32>((void*)t439, 0xCC) = t433;
                                                                                    At<f32>((void*)t439, 0xD0) = t435;
                                                                                    At<f32>((void*)t439, 0xD4) = t437;
                                                                                    m373 = r25;
                                                                                }
                                                                                m380 = m373;
                                                                            }
                                                                            m387 = m380;
                                                                        }
                                                                        m394 = m387;
                                                                    }
                                                                    m401 = m394;
                                                                }
                                                                m408 = m401;
                                                            }
                                                            m415 = m408;
                                                        }
                                                        m422 = m415;
                                                    }
                                                    m429 = m422;
                                                }
                                                m436 = m429;
                                            }
                                            m443 = m436;
                                        }
                                        m450 = m443;
                                    }
                                    m457 = m450;
                                }
                                m464 = m457;
                            }
                            m471 = m464;
                        }
                        m478 = m471;
                    }
                    m485 = m478;
                }
                u64 v398 = (u64)(s32)self->mUnk290;
                if ((u32)v398 != 0) {
                    u64 v399 = self->mUnk2D0;
                    u64 t441 = (u64)(v398 << 2);
                    u64 l29 = m485;
                    u64 l30 = v399;
                    u64 l31 = t441;
                    for (;;) {
                        u64 r26 = Fn_71002945D4(l30, (loc14 + 0x54), (loc14 + 0x0), f0);
                        u64 t442 = (u64)(l31 - 0x4ull);
                        if (l31 == 0x4ull) {
                            break;
                        } else {
                            u64 nl29 = r26;
                            u64 nl30 = (u64)((u64)l30 + 0x4);
                            u64 nl31 = t442;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            continue;
                        }
                    }
                }
            }
        }
    }
    Fn_memcpy((u64)((u64)self + 0x25C), (u64)(u64)(loc14 + 0x54), 0x30);
}

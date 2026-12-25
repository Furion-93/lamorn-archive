// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_71002C1614(u64, u64) __asm__("Fn_71002C1614");
Pair2 Fn_71003C5DFC(u64, void*, void*, u64, u64, u64, void*, void*, u64, u64) __asm__("Fn_71003C5DFC");
u64 Fn_710051AE34(u64, void*) __asm__("Fn_710051AE34");
Floats3f Fn_FrameRef83DE30_ToWorld(u64, u64, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");
void Fn_Free(u64, u64, u64) __asm__("_Z4FreePv");
u64 Fn_Get22B478(u64, u64, u64, u32, void*) __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");
Pair2 Fn_IdRegistry_Find(u64, u64, u64) __asm__("_ZN10IdRegistry4FindEi");
u64 Fn_PairOwner51AE58_Linked(u64, s32, s32) __asm__("_ZNK15PairOwner51AE586LinkedEii");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj51AA10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xBCC];
    u32 mUnkBE0;  // 0xBE0
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x1C];
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x107];
    u8 mUnkD13;  // 0xD13
};

u32 Init51AA10(Obj51AA10* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2);

// 0x710051AA10
u32 Init51AA10(Obj51AA10* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x380];
    u64 v0 = self->mUnk08;
    At<f32>(frame, 0x2C0) = f0;
    At<f32>(frame, 0x2C4) = f1;
    At<f32>(frame, 0x2C8) = f2;
    u32 m375;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u32 v1 = At<u32>(a1, 0x34);
        if (v1 == 0x3u) {
            goto tail0;
        }
        u32 v2 = self->mUnk10;
        if ((u32)(v2 + 0x1u) == 0) {
            goto tail0;
        }
        u64 v3 = self->mUnk00;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
        if ((u32)v4 == 0) {
            goto tail0;
        }
        u64 v5 = At<u64>((void*)v3, 0x8);
        u64 t0 = (u64)(v4 << 3);
        u64 l0 = t0;
        u64 l1 = v5;
        for (;;) {
            u64 v6 = At<u64>((void*)l1, 0x0);
            u64 t1 = (u64)(v6 + 0x23624ull);
            u32 v7 = At<u32>((void*)t1, 0x0);
            if (v7 == v2) {
                u64 r0 = Fn_710051AE34(v6, a1);
                u32 v8 = At<u32>(a1, 0x34);
                if (v8 == 0x3u) {
                    At<u32>(a2, 0x0) = (u32)r0;
                    goto tail1;
                } else {
                    u32 v9 = self->mUnkBE0;
                    u32 v10 = self->mUnkBE4;
                    u32 v11 = (u32)self->mUnkD13;
                    At<void*>(frame, 0x2B8) = (frame + 0xA8);
                    u32 v12 = self->mUnkC08;
                    At<u32>(frame, 0x98) = 0x0;
                    At<u8>(frame, 0x9C) = 0x0;
                    At<u32>(frame, 0xA0) = 0x0;
                    At<u64>(frame, 0x2A8) = 0x0;
                    At<u64>(frame, 0x2B0) = 0x0;
                    Pair2 p1 = Fn_71003C5DFC(v6, (frame + 0x98), (frame + 0x2C0), (u64)v9, (u64)v10, (u64)v11, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (u64)v12, 0x1);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m276;
                    u64 m278;
                    if ((u32)r1 != 0) {
                        u64 v13 = (u64)(s32)At<u32>(frame, 0x98);
                        if ((u32)v13 == 0) {
                            m276 = y1;
                            m278 = 0x0;
                            goto tail2;
                        } else {
                            u64 v14 = At<u64>(frame, 0x2B8);
                            v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            At<u32>(frame, 0x60) = (u32)r0;
                            At<void*>(frame, 0x18) = a2;
                            u64 t3 = (u64)(v14 + (v13 << 3));
                            At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
                            At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
                            At<u64>(frame, 0x78) = (u64)(u32)r0;
                            At<u64>(frame, 0x20) = t3;
                            f64 v15 = G_71013BF2E0;
                            At<f64>(frame, 0x28) = v15;
                            f64 l2 = v15;
                            u64 l3 = v14;
                            u64 l4 = (u64)(u32)r0;
                            for (;;) {
                                u64 v16 = At<u64>((void*)l3, 0x0);
                                At<u64>(frame, 0x68) = v16;
                                f32 v17 = self->mUnkC04;
                                u64 v18 = self->mUnk08;
                                u64 v19 = At<u64>(self, 0xBB4);
                                At<f32>(frame, 0x94) = v17;
                                At<u64>(frame, 0x8C) = v19;
                                Floats3f r2 = Fn_FrameRef83DE30_ToWorld(v18, (u64)(u64)a1, 0x0);
                                u32 v20 = At<u32>((void*)t1, 0x64);
                                At<f32>(frame, 0x58) = r2.f1;
                                At<f32>(frame, 0x5C) = r2.f0;
                                At<f32>(frame, 0x54) = r2.f2;
                                u64 v21 = At<u64>(frame, 0x78);
                                u64 m259;
                                u64 m262;
                                u64 m256;
                                u64 m258;
                                if ((s32)v20 < (s32)0x1u) {
                                    m259 = l3;
                                    m262 = l4;
                                    m256 = 0x0;
                                    m258 = v21;
                                    goto tail4;
                                } else {
                                    At<u64>(frame, 0x48) = l3;
                                    At<u32>(frame, 0x64) = 0xFFFFFFFF;
                                    At<u64>(frame, 0x70) = (u64)v20;
                                    u64 m238;
                                    u64 m240;
                                    u64 m242;
                                    f32 l5 = 3.4028234663852886e+38f;
                                    u64 l6 = v21;
                                    u64 l7 = 0x1C;
                                    u64 l8 = 0x0;
                                    u64 l9 = l4;
                                    u64 l10 = (u64)v20;
                                    for (;;) {
                                        u64 m227;
                                        f32 m215;
                                        u64 m223;
                                        u64 m225;
                                        u64 m221;
                                        if ((u8*)l6 == (u8*)l8) {
                                            m227 = l10;
                                            m215 = l5;
                                            m223 = l6;
                                            m225 = l9;
                                            m221 = 0x0;
                                        } else {
                                            u64 v22 = At<u64>((void*)t1, 0x6C);
                                            u64 t4 = (u64)(v22 + l7);
                                            u32 v23 = At<u32>((void*)t4, 0x18);
                                            u64 m210;
                                            f32 m200;
                                            u64 m207;
                                            u64 m208;
                                            u64 m206;
                                            if (v23 != 0x3u) {
                                                m210 = l10;
                                                m200 = l5;
                                                m207 = l6;
                                                m208 = l9;
                                                m206 = 0x0;
                                            } else {
                                                u64 m67;
                                                u64 m195;
                                                f32 m184;
                                                u64 m192;
                                                u64 m193;
                                                u64 m191;
                                                if ((((u32)a3 >> 0) & 1) == 0) {
                                                    m67 = l6;
                                                    goto tail5;
                                                }
                                                {
                                                    u64 r3 = Fn_PairOwner51AE58_Linked(v6, (u64)(u32)l9, (u64)(u32)l8);
                                                    u64 v24 = At<u64>(frame, 0x78);
                                                    u64 m9;
                                                    u64 m60;
                                                    f32 m49;
                                                    u64 m57;
                                                    u32 m58;
                                                    u64 m56;
                                                    if ((((u32)r3 >> 0) & 1) == 0) {
                                                        m67 = v24;
                                                        goto tail5;
                                                    }
                                                    {
                                                        u32 v25 = At<u32>((void*)t4, 0x14);
                                                        Pair2 p4 = Fn_IdRegistry_Find(v6, (u64)v25, v24);
                                                        u64 r4 = p4.x;
                                                        u64 y4 = p4.y;
                                                        u64 m2;
                                                        u64 m0;
                                                        u32 m1;
                                                        if (r4 == 0) {
                                                            goto tail7;
                                                        } else {
                                                            m9 = r4;
                                                            goto tail6;
                                                        }
                                                        tail7:;
                                                        {
                                                            u32 v26 = At<u32>(frame, 0x60);
                                                            u64 v27 = At<u64>(frame, 0x70);
                                                            u64 v28 = At<u64>(frame, 0x78);
                                                            m2 = v27;
                                                            m0 = v28;
                                                            m1 = v26;
                                                        }
                                                        m60 = m2;
                                                        m49 = l5;
                                                        m57 = m0;
                                                        m58 = m1;
                                                        m56 = y4;
                                                        goto tail9;
                                                    }
                                                    tail6:;
                                                    {
                                                        u32 v29 = self->mUnkBE0;
                                                        u64 v30 = At<u64>(frame, 0x68);
                                                        u64 r5 = Fn_Get22B478(v6, m9, v30, (u64)v29, (frame + 0x8C));
                                                        u64 m44;
                                                        f32 m33;
                                                        u64 m41;
                                                        u32 m42;
                                                        u64 m40;
                                                        if (!((u32)r5 != 0)) {
                                                            goto tail10;
                                                        }
                                                        {
                                                            u32 v31 = self->mUnkBE0;
                                                            u64 v32 = At<u64>(frame, 0x68);
                                                            Pair2 p6 = ((Pair2 (*)(u64, u64, u64, u64, void*))Fn_Get22B478)(v6, v32, m9, (u64)v31, (frame + 0x8C));
                                                            u64 r6 = p6.x;
                                                            u64 y6 = p6.y;
                                                            if ((u32)r6 == 0) {
                                                                goto tail10;
                                                            }
                                                            u32 v33 = At<u32>(frame, 0x60);
                                                            u64 v34 = At<u64>(frame, 0x70);
                                                            u64 v35 = At<u64>(frame, 0x78);
                                                            m44 = v34;
                                                            m33 = l5;
                                                            m41 = v35;
                                                            m42 = v33;
                                                            m40 = y6;
                                                            goto tail11;
                                                        }
                                                        tail10:;
                                                        {
                                                            u64 v36 = self->mUnk08;
                                                            u64 t5 = (u64)(t4 - 0x1Cull);
                                                            Floats3f r7 = Fn_FrameRef83DE30_ToWorld(v36, t5, 0x0);
                                                            f32 t6 = r7.f0 - f0;
                                                            f32 t7 = r7.f1 - f1;
                                                            At<f32>(frame, 0x80) = t6;
                                                            At<f32>(frame, 0x84) = t7;
                                                            f32 t8 = r7.f2 - f2;
                                                            At<f32>(frame, 0x88) = t8;
                                                            f32 r8 = Fn_SafeNormalize73A394((frame + 0x80));
                                                            u64 t9 = (u64)((u8*)v22) + l7;
                                                            u32 v37 = At<u32>((void*)t9, 0x0);
                                                            f32 m16;
                                                            u64 m23;
                                                            if ((s32)v37 < (s32)0x1u) {
                                                                m16 = -1.0f;
                                                                m23 = 0x0;
                                                            } else {
                                                                u64 v38 = At<u64>((void*)t4, 0x4);
                                                                u64 v39 = self->mUnk08;
                                                                u32 v40 = At<u32>((void*)v38, 0x0);
                                                                Floats3f r9 = Fn_71002C1614(v39, (u64)v40);
                                                                f32 t10 = r9.f0 - r7.f0;
                                                                At<u32>(frame, 0x2D0) = 0x0;
                                                                At<f32>(frame, 0x2CC) = t10;
                                                                f32 t11 = r9.f2 - r7.f2;
                                                                At<f32>(frame, 0x2D4) = t11;
                                                                Floats3f r10 = Fn_SafeNormalized((frame + 0x2CC));
                                                                f32 v41 = At<f32>(frame, 0x80);
                                                                f32 v42 = At<f32>(frame, 0x84);
                                                                f32 t12 = r10.f1 * v42;
                                                                f32 v43 = At<f32>(frame, 0x88);
                                                                f32 t13 = __builtin_elementwise_fma(r10.f0, v41, t12);
                                                                f32 t14 = __builtin_elementwise_fma(r10.f2, v43, t13);
                                                                m16 = t14;
                                                                m23 = 0x0;
                                                            }
                                                            f32 v44 = At<f32>(frame, 0x58);
                                                            f32 v45 = At<f32>(frame, 0x5C);
                                                            f32 t15 = v45 - r7.f0;
                                                            f32 v46 = At<f32>(frame, 0x54);
                                                            u32 v47 = At<u32>(frame, 0x60);
                                                            f32 t16 = v44 - r7.f1;
                                                            f32 t17 = v46 - r7.f2;
                                                            f32 t18 = t15 * t15;
                                                            f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
                                                            f32 t20 = __builtin_elementwise_fma(t17, t17, t19);
                                                            f32 m25;
                                                            if (!(t20 > 0.0f)) {
                                                                m25 = 0.0f;
                                                            } else {
                                                                u64 v48 = At<u64>(frame, 0x30);
                                                                u64 v49 = At<u64>(frame, 0x38);
                                                                f64 v50 = At<f64>(frame, 0x28);
                                                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
                                                                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t23 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t22)), vdup_n_f32(0));
                                                                v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                                                                v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t24)), vdup_n_f32(0));
                                                                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
                                                                v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                                                v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t22, t27)), vdup_n_f32(0));
                                                                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
                                                                f32 t30 = t20 * vgetq_lane_f32(t29, 0);
                                                                m25 = t30;
                                                            }
                                                            f32 t31 = r8 + m25;
                                                            u32 v51 = At<u32>(frame, 0x64);
                                                            u64 v52 = At<u64>(frame, 0x70);
                                                            u64 v53 = At<u64>(frame, 0x78);
                                                            f32 t32 = 2.0f - m16;
                                                            f32 t33 = t32 * t31;
                                                            f32 t34 = (t33 < l5) ? t33 : l5;
                                                            u32 t35 = (u32)((t33 < l5) ? (u32)l8 : v51);
                                                            At<u32>(frame, 0x64) = t35;
                                                            m44 = v52;
                                                            m33 = t34;
                                                            m41 = v53;
                                                            m42 = v47;
                                                            m40 = m23;
                                                        }
                                                        tail11:;
                                                        m60 = m44;
                                                        m49 = m33;
                                                        m57 = m41;
                                                        m58 = m42;
                                                        m56 = m40;
                                                    }
                                                    tail9:;
                                                    m195 = m60;
                                                    m184 = m49;
                                                    m192 = m57;
                                                    m193 = (u64)m58;
                                                    m191 = m56;
                                                    goto tail12;
                                                }
                                                tail5:;
                                                {
                                                    Pair2 p11 = ((Pair2 (*)(u64, u64, u64))Fn_PairOwner51AE58_Linked)(v6, (u64)(u32)l8, m67);
                                                    u64 r11 = p11.x;
                                                    u64 y11 = p11.y;
                                                    u64 m179;
                                                    f32 m168;
                                                    u64 m176;
                                                    u64 m163;
                                                    u64 m177;
                                                    u64 m162;
                                                    u64 m175;
                                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                                        m163 = l9;
                                                        m162 = y11;
                                                        goto tail13;
                                                    }
                                                    {
                                                        u32 v54 = At<u32>((void*)t4, 0x14);
                                                        Pair2 p12 = Fn_IdRegistry_Find(v6, (u64)v54, 0x0);
                                                        u64 r12 = p12.x;
                                                        u64 y12 = p12.y;
                                                        u64 m156;
                                                        f32 m145;
                                                        u64 m153;
                                                        u32 m154;
                                                        u64 m152;
                                                        u64 m139;
                                                        if (r12 == 0) {
                                                            m139 = y12;
                                                            goto tail14;
                                                        }
                                                        {
                                                            u64 m133;
                                                            f32 m122;
                                                            u64 m130;
                                                            u32 m131;
                                                            u64 m129;
                                                            if (!((((u32)a3 >> 0) & 1) != 0)) {
                                                                goto tail15;
                                                            }
                                                            {
                                                                u32 v55 = self->mUnkBE0;
                                                                u64 v56 = At<u64>(frame, 0x68);
                                                                u64 r13 = Fn_Get22B478(v6, r12, v56, (u64)v55, (frame + 0x8C));
                                                                u64 m98;
                                                                f32 m87;
                                                                u64 m95;
                                                                u32 m96;
                                                                u64 m94;
                                                                if ((u32)r13 != 0) {
                                                                    goto tail15;
                                                                } else {
                                                                    goto tail16;
                                                                }
                                                                tail16:;
                                                                {
                                                                    u64 v57 = self->mUnk08;
                                                                    u64 t36 = (u64)(t4 - 0x1Cull);
                                                                    Floats3f r14 = Fn_FrameRef83DE30_ToWorld(v57, t36, 0x0);
                                                                    f32 t37 = r14.f0 - f0;
                                                                    f32 t38 = r14.f1 - f1;
                                                                    At<f32>(frame, 0x80) = t37;
                                                                    At<f32>(frame, 0x84) = t38;
                                                                    f32 t39 = r14.f2 - f2;
                                                                    At<f32>(frame, 0x88) = t39;
                                                                    f32 r15 = Fn_SafeNormalize73A394((frame + 0x80));
                                                                    u64 t40 = (u64)((u8*)v22) + l7;
                                                                    u32 v58 = At<u32>((void*)t40, 0x0);
                                                                    f32 m70;
                                                                    u64 m77;
                                                                    if ((s32)v58 < (s32)0x1u) {
                                                                        m70 = -1.0f;
                                                                        m77 = 0x0;
                                                                    } else {
                                                                        u64 v59 = At<u64>((void*)t4, 0x4);
                                                                        u64 v60 = self->mUnk08;
                                                                        u32 v61 = At<u32>((void*)v59, 0x0);
                                                                        Floats3f r16 = Fn_71002C1614(v60, (u64)v61);
                                                                        f32 t41 = r16.f0 - r14.f0;
                                                                        At<u32>(frame, 0x2D0) = 0x0;
                                                                        At<f32>(frame, 0x2CC) = t41;
                                                                        f32 t42 = r16.f2 - r14.f2;
                                                                        At<f32>(frame, 0x2D4) = t42;
                                                                        Floats3f r17 = Fn_SafeNormalized((frame + 0x2CC));
                                                                        f32 v62 = At<f32>(frame, 0x80);
                                                                        f32 v63 = At<f32>(frame, 0x84);
                                                                        f32 t43 = r17.f1 * v63;
                                                                        f32 v64 = At<f32>(frame, 0x88);
                                                                        f32 t44 = __builtin_elementwise_fma(r17.f0, v62, t43);
                                                                        f32 t45 = __builtin_elementwise_fma(r17.f2, v64, t44);
                                                                        m70 = t45;
                                                                        m77 = 0x0;
                                                                    }
                                                                    f32 v65 = At<f32>(frame, 0x58);
                                                                    f32 v66 = At<f32>(frame, 0x5C);
                                                                    f32 t46 = v66 - r14.f0;
                                                                    f32 v67 = At<f32>(frame, 0x54);
                                                                    u32 v68 = At<u32>(frame, 0x60);
                                                                    f32 t47 = v65 - r14.f1;
                                                                    f32 t48 = v67 - r14.f2;
                                                                    f32 t49 = t46 * t46;
                                                                    f32 t50 = __builtin_elementwise_fma(t47, t47, t49);
                                                                    f32 t51 = __builtin_elementwise_fma(t48, t48, t50);
                                                                    f32 m79;
                                                                    if (!(t51 > 0.0f)) {
                                                                        m79 = 0.0f;
                                                                    } else {
                                                                        u64 v69 = At<u64>(frame, 0x30);
                                                                        u64 v70 = At<u64>(frame, 0x38);
                                                                        f64 v71 = At<f64>(frame, 0x28);
                                                                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
                                                                        v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t54 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t53)), vdup_n_f32(0));
                                                                        v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                                                                        v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t55)), vdup_n_f32(0));
                                                                        v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                                                                        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                                                                        v4f t59 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t53, t58)), vdup_n_f32(0));
                                                                        v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t59)), vdup_n_f32(0));
                                                                        f32 t61 = t51 * vgetq_lane_f32(t60, 0);
                                                                        m79 = t61;
                                                                    }
                                                                    f32 t62 = r15 + m79;
                                                                    u32 v72 = At<u32>(frame, 0x64);
                                                                    u64 v73 = At<u64>(frame, 0x70);
                                                                    u64 v74 = At<u64>(frame, 0x78);
                                                                    f32 t63 = 2.0f - m70;
                                                                    f32 t64 = t63 * t62;
                                                                    f32 t65 = (t64 < l5) ? t64 : l5;
                                                                    u32 t66 = (u32)((t64 < l5) ? (u32)l8 : v72);
                                                                    At<u32>(frame, 0x64) = t66;
                                                                    m98 = v73;
                                                                    m87 = t65;
                                                                    m95 = v74;
                                                                    m96 = v68;
                                                                    m94 = m77;
                                                                }
                                                                m133 = m98;
                                                                m122 = m87;
                                                                m130 = m95;
                                                                m131 = m96;
                                                                m129 = m94;
                                                                goto tail18;
                                                            }
                                                            tail15:;
                                                            {
                                                                u32 v75 = self->mUnkBE0;
                                                                u64 v76 = At<u64>(frame, 0x68);
                                                                Pair2 p18 = ((Pair2 (*)(u64, u64, u64, u64, void*))Fn_Get22B478)(v6, v76, r12, (u64)v75, (frame + 0x8C));
                                                                u64 r18 = p18.x;
                                                                u64 y18 = p18.y;
                                                                if (!((u32)r18 == 0)) {
                                                                    m139 = y18;
                                                                    goto tail14;
                                                                }
                                                                u64 v77 = self->mUnk08;
                                                                u64 t67 = (u64)(t4 - 0x1Cull);
                                                                Floats3f r19 = Fn_FrameRef83DE30_ToWorld(v77, t67, 0x0);
                                                                f32 t68 = r19.f0 - f0;
                                                                f32 t69 = r19.f1 - f1;
                                                                At<f32>(frame, 0x80) = t68;
                                                                At<f32>(frame, 0x84) = t69;
                                                                f32 t70 = r19.f2 - f2;
                                                                At<f32>(frame, 0x88) = t70;
                                                                f32 r20 = Fn_SafeNormalize73A394((frame + 0x80));
                                                                u64 t71 = (u64)((u8*)v22) + l7;
                                                                u32 v78 = At<u32>((void*)t71, 0x0);
                                                                f32 m105;
                                                                u64 m112;
                                                                if ((s32)v78 < (s32)0x1u) {
                                                                    m105 = -1.0f;
                                                                    m112 = 0x0;
                                                                } else {
                                                                    u64 v79 = At<u64>((void*)t4, 0x4);
                                                                    u64 v80 = self->mUnk08;
                                                                    u32 v81 = At<u32>((void*)v79, 0x0);
                                                                    Floats3f r21 = Fn_71002C1614(v80, (u64)v81);
                                                                    f32 t72 = r21.f0 - r19.f0;
                                                                    At<u32>(frame, 0x2D0) = 0x0;
                                                                    At<f32>(frame, 0x2CC) = t72;
                                                                    f32 t73 = r21.f2 - r19.f2;
                                                                    At<f32>(frame, 0x2D4) = t73;
                                                                    Floats3f r22 = Fn_SafeNormalized((frame + 0x2CC));
                                                                    f32 v82 = At<f32>(frame, 0x80);
                                                                    f32 v83 = At<f32>(frame, 0x84);
                                                                    f32 t74 = r22.f1 * v83;
                                                                    f32 v84 = At<f32>(frame, 0x88);
                                                                    f32 t75 = __builtin_elementwise_fma(r22.f0, v82, t74);
                                                                    f32 t76 = __builtin_elementwise_fma(r22.f2, v84, t75);
                                                                    m105 = t76;
                                                                    m112 = 0x0;
                                                                }
                                                                f32 v85 = At<f32>(frame, 0x58);
                                                                f32 v86 = At<f32>(frame, 0x5C);
                                                                f32 t77 = v86 - r19.f0;
                                                                f32 v87 = At<f32>(frame, 0x54);
                                                                u32 v88 = At<u32>(frame, 0x60);
                                                                f32 t78 = v85 - r19.f1;
                                                                f32 t79 = v87 - r19.f2;
                                                                f32 t80 = t77 * t77;
                                                                f32 t81 = __builtin_elementwise_fma(t78, t78, t80);
                                                                f32 t82 = __builtin_elementwise_fma(t79, t79, t81);
                                                                f32 m114;
                                                                if (!(t82 > 0.0f)) {
                                                                    m114 = 0.0f;
                                                                } else {
                                                                    u64 v89 = At<u64>(frame, 0x30);
                                                                    u64 v90 = At<u64>(frame, 0x38);
                                                                    f64 v91 = At<f64>(frame, 0x28);
                                                                    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
                                                                    v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t85 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t84)), vdup_n_f32(0));
                                                                    v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));
                                                                    v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t86)), vdup_n_f32(0));
                                                                    v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t87)), vdup_n_f32(0));
                                                                    v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));
                                                                    v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t84, t89)), vdup_n_f32(0));
                                                                    v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));
                                                                    f32 t92 = t82 * vgetq_lane_f32(t91, 0);
                                                                    m114 = t92;
                                                                }
                                                                f32 t93 = r20 + m114;
                                                                u32 v92 = At<u32>(frame, 0x64);
                                                                u64 v93 = At<u64>(frame, 0x70);
                                                                u64 v94 = At<u64>(frame, 0x78);
                                                                f32 t94 = 2.0f - m105;
                                                                f32 t95 = t94 * t93;
                                                                f32 t96 = (t95 < l5) ? t95 : l5;
                                                                u32 t97 = (u32)((t95 < l5) ? (u32)l8 : v92);
                                                                At<u32>(frame, 0x64) = t97;
                                                                m133 = v93;
                                                                m122 = t96;
                                                                m130 = v94;
                                                                m131 = v88;
                                                                m129 = m112;
                                                            }
                                                            tail18:;
                                                            m156 = m133;
                                                            m145 = m122;
                                                            m153 = m130;
                                                            m154 = m131;
                                                            m152 = m129;
                                                            goto tail19;
                                                        }
                                                        tail14:;
                                                        {
                                                            u32 v95 = At<u32>(frame, 0x60);
                                                            m163 = (u64)v95;
                                                            m162 = m139;
                                                            goto tail13;
                                                        }
                                                        tail19:;
                                                        m179 = m156;
                                                        m168 = m145;
                                                        m176 = m153;
                                                        m177 = (u64)m154;
                                                        m175 = m152;
                                                        goto tail20;
                                                    }
                                                    tail13:;
                                                    {
                                                        u64 v96 = At<u64>(frame, 0x70);
                                                        u64 v97 = At<u64>(frame, 0x78);
                                                        m179 = v96;
                                                        m168 = l5;
                                                        m176 = v97;
                                                        m177 = m163;
                                                        m175 = m162;
                                                    }
                                                    tail20:;
                                                    m195 = m179;
                                                    m184 = m168;
                                                    m192 = m176;
                                                    m193 = m177;
                                                    m191 = m175;
                                                }
                                                tail12:;
                                                m210 = m195;
                                                m200 = m184;
                                                m207 = m192;
                                                m208 = m193;
                                                m206 = m191;
                                            }
                                            m227 = m210;
                                            m215 = m200;
                                            m223 = m207;
                                            m225 = m208;
                                            m221 = m206;
                                        }
                                        if (m227 != (u64)(u64)((u8*)l8 + 0x1)) {
                                            f32 nl5 = m215;
                                            u64 nl6 = m223;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x38;
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                            u64 nl9 = m225;
                                            u64 nl10 = m227;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m238 = m221;
                                            m240 = m223;
                                            m242 = m225;
                                            break;
                                        }
                                    }
                                    u32 v98 = At<u32>(frame, 0x64);
                                    u64 v99 = At<u64>(frame, 0x18);
                                    u64 v100 = At<u64>(frame, 0x48);
                                    if ((u32)(v98 + 0x1u) != 0) {
                                        u64 v101 = At<u64>(frame, 0x2B0);
                                        At<u32>((void*)v99, 0x0) = v98;
                                        Fn_Free(v101, m238, m240);
                                        goto tail1;
                                    } else {
                                        m259 = v100;
                                        m262 = m242;
                                        m256 = m238;
                                        m258 = m240;
                                        goto tail4;
                                    }
                                }
                                tail4:;
                                {
                                    u64 v102 = At<u64>(frame, 0x20);
                                    if ((u8*)((u8*)m259 + 0x8) != (u8*)v102) {
                                        u64 nl3 = (u64)(u64)(u8*)m259 + 0x8;
                                        u64 nl4 = m262;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m276 = m256;
                                        m278 = m258;
                                        goto tail2;
                                    }
                                }
                            }
                        }
                    } else {
                        m276 = y1;
                        m278 = 0x0;
                        goto tail2;
                    }
                    tail2:;
                    {
                        u64 v103 = At<u64>(frame, 0x2B0);
                        Fn_Free(v103, m276, m278);
                        goto tail0;
                    }
                }
                tail1:;
                {
                    break;
                }
            } else {
                u64 t98 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t98;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m375 = 0x1;
        goto tail24;
    }
    tail0:;
    {
        m375 = 0x0;
    }
    tail24:;
    return m375;
}
